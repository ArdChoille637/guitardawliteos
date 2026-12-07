# Licensing

Copyright (C) 2026 Michael Ray Gregory

GuitarDAWLiteOS is open source and open hardware. It uses three licenses, one
for each kind of work.

| What | Where | License |
| --- | --- | --- |
| Firmware and software | `src/`, `tests/`, `esp32-mclk/`, `scripts/`, `debug/`, `sdcard/` | [GPL-3.0-or-later](LICENSE) |
| Hardware design | `kicad/`, the drawings `docs/*.svg`, the simulation files `docs/sim/` | [CERN-OHL-S-2.0](LICENSES/CERN-OHL-S-2.0.txt) |
| Documentation | every `*.md` file, in any folder | [CC-BY-SA-4.0](LICENSES/CC-BY-SA-4.0.txt) |

A `*.md` file counts as documentation even when it sits in a software or
hardware folder. All other files in `kicad/`, including the Python scripts that
generate and check the design, are hardware source. Anything not listed above is
under GPL-3.0-or-later. Exceptions are noted under Third-party material.

## Hardware notice

    Copyright (C) 2026 Michael Ray Gregory

    This source describes Open Hardware and is licensed under the CERN-OHL-S v2.

    You may redistribute and modify this source and make products using it
    under the terms of the CERN-OHL-S v2 (https://ohwr.org/cern_ohl_s_v2.txt).

    This source is distributed WITHOUT ANY EXPRESS OR IMPLIED WARRANTY,
    INCLUDING OF MERCHANTABILITY, SATISFACTORY QUALITY AND FITNESS FOR A
    PARTICULAR PURPOSE. Please see the CERN-OHL-S v2 for applicable conditions.

    Source location: https://github.com/ArdChoille637/guitardawliteos

## Software notice

This program is free software: you can redistribute it and/or modify it under
the terms of the GNU General Public License as published by the Free Software
Foundation, either version 3 of the License, or (at your option) any later
version. It is distributed WITHOUT ANY WARRANTY. See [LICENSE](LICENSE).

## Third-party material

- [Circle](https://github.com/rsta2/circle) by R. Stange (GPL-3.0-or-later) is
  the bare-metal framework the firmware links against. The library itself is
  not included in this repository; see [docs/build-setup.md](docs/build-setup.md).
- `src/main.cpp`, `src/kernel.h` and `src/kernel.cpp` are adapted from Circle's
  sample programs, Copyright (C) 2014-2018 R. Stange, GPL-3.0-or-later.
- `debug/rpi5.cfg` comes from Circle's tools and keeps its own
  GPL-2.0-or-later notice.
- `sdcard/config.txt` and `sdcard/config.txt.swd` are derived from Circle's
  `boot/config64.txt`.
- `debug/wait-stub_2712.img` is a renamed copy of Circle's
  `tools/template/kernel_2712.bin`.
- Footprints in `kicad/guitardawliteos.kicad_pcb` come from the official KiCad
  libraries, which are CC-BY-SA-4.0 with an exception that lets designs use
  them without taking on that license.
