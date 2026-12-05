#include "frameshift.h"

#define HC182 0x309E48ULL
#define PEEK_SIG 0xE9630018E96B0000ULL

static int buzz_send(u64 nbits, u64 pat, u64 b1, u64 b3) {
    const u64 SC = 0x24000080000ULL;
    const u64 CTR = SC + 0xDFF0ULL, SCTR = SC + 0xCFF0ULL;
    const u64 BELL = SC + 0xE100ULL, PKT = SC + 0xD000ULL;
    const u64 q0 = 0x160116200000804DULL;
    const u64 q1 = 0x0000000100080008ULL;
    const u64 q2 = 0x2000000000000000ULL | ((b1 & 0xFF) << 48) | ((nbits & 0xFF) << 40) | ((b3 & 0xFF) << 32) | (pat & 0xFFFF);

    u64 sum = 0;

    for (int i = 0; i < 8; i++) {
        sum += (q0 >> (56 - 8 * i)) & 0xFF;
        sum += (q1 >> (56 - 8 * i)) & 0xFF;
        sum += (q2 >> (56 - 8 * i)) & 0xFF;
    }

    const u64 cks = (0ULL - sum) & 0xFFFFULL;

    u64 c = hc(182, CTR, 0, 0, 0, 0, 0, 0);
    const u64 ctx = (c >> 48) & 0xFFFF;

    hc(183, PKT + 0x00, q0, 0, 0, 0, 0, 0);
    hc(183, PKT + 0x08, q1, 0, 0, 0, 0, 0);
    hc(183, PKT + 0x10, q2, 0, 0, 0, 0, 0);
    hc(183, PKT + 0x18, cks << 32, 0, 0, 0, 0, 0);

    const u64 ntx = (ctx + 1) & 0xFFFF;
    hc(183, CTR, (ntx << 48) | (ntx << 32) | (c & 0xFFFFFFFFULL), 0, 0, 0, 0, 0);

    u64 b = hc(182, BELL, 0, 0, 0, 0, 0, 0);
    hc(183, BELL, (1ULL << 48) | (1ULL << 32) | (b & 0xFFFFFFFFULL), 0, 0, 0, 0, 0);

    u64 t0 = mftb();

    while (mftb() - t0 < 79800ULL * 25ULL) {
        if (((hc(182, SCTR, 0, 0, 0, 0, 0, 0) >> 16) & 0xFFFF) == ntx) {
            hc(182, SC + 0xC000ULL, 0, 0, 0, 0, 0, 0);
            hc(182, SC + 0xC008ULL, 0, 0, 0, 0, 0, 0);
            return 1;
        }
    }

    return 0;
}

static void buzz_win(void) {
    static const u64 fig[6] = { 42, 52, 62, 84, 62, 52 };

    for (int n = 0; n < 16; n++) {
        u64 t0 = mftb();
        buzz_send(1, 0x1, fig[n % 6], 0);
        while (mftb() - t0 < 79800ULL * 50ULL) { }
    }

    buzz_send(4, 0x0, 0x29, 0);
}

int main(void) {
    int rc = frameshift_install();

    if (rc != 0) return rc;

    if (route_install() != 0) return 7;

    if (hc(182, HC182, 0, 0, 0, 0, 0, 0) != PEEK_SIG) {
        route_restore();
        return 8;
    }

    buzz_win();
    route_restore();

    return 0;
}
