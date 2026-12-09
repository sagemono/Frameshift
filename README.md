# Frameshift

An lv1 write primitive on the PlayStation 3, from an unprivileged application, through a bug in the hypervisor's periodic tracer.

How it works and what it measures at: https://sage.derg.lol/2026/frameshift/

## Read this first

A miss is not free. Some launches hang the console: lv1 faults and the power button is the only way out. Nothing is damaged and nothing is written to storage, but while it is happening this behaves exactly like a YLOD. Syscon will register a checkstop and livelock error then shut off the console. This is not a YLOD in the sense of a hardware failure.
 
Nothing it installs survives a reboot.

This build won 30 of 30 launches on the one console it has been measured on. Counting two instrumented builds of the same groom that are not in this repository, 41 of 41, none of them hanging. One console and 41 launches is not a guarantee, and the paragraph above still stands.

The reason it wins that often is arithmetic rather than luck. Of the arenas it aims at, every third one has the object it needs sitting at the start, so arming three in a row covers every phase of that period and it arms up to seven. What varies between launches is which of the three phases comes first, and that is not predictable, which is why it aims at more than three.

A miss leaves lv1 holding arenas whose first chunk header has been zeroed, and its leak check walks an arena by those headers when the partition stops, so on a zero it would never finish. The header writes a terminator into each arena it touched to end that walk. Without it a miss makes the console hang on shutdown rather than during the launch.

## What it needs

- A PS3 on 4.93 with HEN, or DEX. syscalls 6 and 7 have to be open: that is what installs the hypercall route.
- Retail CEX. The console type is baked into the header rather than passed to the compiler, so a DEX or DECR build means generating the header again with `REAL=0x08000000`.

The addresses are hardcoded for 4.93 and hold unchanged from 4.55 up, since every retail lv1 in that range is the same binary. Below 4.55 the aim will need to be recomputed.


## Build

```
./build.sh
```

You need the Cell SDK PPU toolchain or modern gcc PPC cross compiler, a built `scetool` with its keyset directory, and the win32 SDK's `ps3ppuld.exe`, which the script runs under wine. Paths come from the top of `build.sh` and the environment overrides them.

`build.sh` stops at a signed APP self. Installing from the XMB needs an NPDRM signed `EBOOT.BIN` in a `.pkg`, which this repository does not automate.

[ps3py](https://github.com/HACKERCHANNEL/PS3Py) is the reference for that part.

`main.c` is the program that gets built: it includes the header, installs, and on a win plays a figure on the syscon piezo through the hypercalls it just installed, which is the only way to hear a result on a console with no output channel. A miss is silent, since the tune needs the hypercalls a miss does not get. Write your own `main.c` and the header does not care what you do with lv1 instead.

The process exits with a status and nothing else: no prints, no files. 0 through 6 come from `frameshift_install()`, 7 and 8 from `main.c` after it.

| | |
|---|---|
| 0 | lv1 peek and poke are live at 182 and 183 until the next reboot, and at 34 and 35 as well if those table slots were still stock |
| 1 | setup failed before anything was planted: no hypercall route, no pair of zero-filled lv2 pages, or no solution for the aim |
| 2 | the straddle missed: nothing was corrupted, reboot and retry |
| 3 | the stub ran but did not see both payloads |
| 4 | 182 and 183 do not read back as peek and poke |
| 5 | lv1's timer pointer did not read as a plausible address |
| 6 | peek and poke are installed but the read/write proof failed |
| 7 | installed, then the hypercall route could not be put back to play the tune |
| 8 | installed, but 182 did not read back as peek when the tune asked again |

1 and 2 are the two safe outcomes: nothing was written to lv1. 3 through 6 mean the straddle landed and something downstream of it did not, which leaves lv1 holding a stub it will keep until the console is rebooted.

## Credits

psdevwiki, for twenty (or so) years of other people's notes on lv1.
[scetool](https://github.com/naehrwert/scetool) by naehrwert

## License

GPL-3.0. See `LICENSE`.
