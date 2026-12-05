#!/bin/sh
# usage: ./build.sh
#
# frameshift.h is built for retail cex 4.93
# the console type is baked into it, not passed on the command line
set -eu

TOOL="${TOOL:-$HOME/ps3-toolchains/sdk420/host-linux/ppu/bin}"
SDK="${SDK:-$HOME/ps3-toolchains/sdk420/target.sdk475-only/ppu}"
SCETOOL="${SCETOOL:-$HOME/ps3-toolchains/scetool/src/scetool}"
SCETOOL_DATA="${SCETOOL_DATA:-$HOME/ps3-toolchains/scetool/PS3/data}"
PS3PPULD="${PS3PPULD:-$HOME/ps3-toolchains/dl/sdk475/cell/host-win32/sn/bin/ps3ppuld.exe}"

TMP="${TMP:-/tmp/frameshift-build-$(id -u)}"
NAME=frameshift

cd "$(dirname "$0")"
mkdir -p "$TMP/bin" "$TMP/stublib"

printf '#!/bin/sh\nexec wine "%s" "$@"\n' "$PS3PPULD" > "$TMP/bin/ps3ppuld"
chmod +x "$TMP/bin/ps3ppuld"

[ -f "$TMP/stublib/libsupc++.a" ] || "$TOOL/ppu-lv2-ar" rcs "$TMP/stublib/libsupc++.a"

"$TOOL/ppu-lv2-gcc" -m64 -std=gnu99 -Os -Wall -Wextra \
    -ffunction-sections -fdata-sections -Wl,--gc-sections \
    -B"$TMP/bin/" -I"$SDK/include" -L"$SDK/lib" -L"$TMP/stublib" \
    -nostartfiles frameshift-crt.S -o "$NAME.elf" main.c \
    -lfs_stub -llv2_stub 2>&1 | grep -vE 'fixme:|^ps3ppuld|^Command line' >&2 || true

"$TOOL/ppu-lv2-strip" "$NAME.elf" -o "$NAME.stripped.elf"

"$SCETOOL" -p "$SCETOOL_DATA" -0 SELF -5 APP -1 FALSE -2 00 \
    -3 1010000001000003 -4 01000002 -A 0001000000000000 \
    -6 0004006000000000 \
    -e "$NAME.stripped.elf" "$NAME.self" > /dev/null

pg=$("$TOOL/ppu-lv2-readelf" -lW "$NAME.elf" | awk '
    /^  LOAD/ && strtonum($6) { v = strtonum($3); h = v + strtonum($6)
                                if (!lo || v < lo) lo = v
                                if (h > hi) hi = h }
    END { print int((hi - lo + 4095) / 4096) }')

echo "$NAME.self  $(stat -c %s "$NAME.self") bytes  $pg pages"
[ "$pg" = 17 ] || echo "note: $pg pages, the measured build was 17" >&2
