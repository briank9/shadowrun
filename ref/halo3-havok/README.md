# Havok 4.5 as decompiled for Halo 3 (reference only)

The folder `third_party/havok/` of the Halo 3 decompilation, copied unchanged from
https://github.com/briank9/halo-3 (commit a5dc245d5729, a fork of https://github.com/summers-aaron/halo-3).
Copyright (c) 2026 Aaron Summers; the license is in `LICENSE` and stays with these files.

It is the code of the physics engine Havok 4.5 as rebuilt from the Xbox 360 game. Shadowrun.exe has the same version, so the
**structure** of a function is usually the same as in ours.

## How to find a function
- Files are named after Havok's own source files: `hkconstraintsolver/hkSolver.cpp`, `hkcollide/hkSphereTriangleAgent.cpp`, and so on.
- Classes are called `phys_*` here: our `hkVector4` is `phys_vec4`, `hkTransform` is `phys_transform`, `hkCdBody` is
  `phys_collision_proxy`. Headers are in `phys/`. Many names of members and helpers are this project's own, not Havok's.
- `@address` comments are addresses in the Xbox 360 game, not in Shadowrun.exe.

## What it helps with
- The order of statements and declarations, scopes, one shared local or several, the order of switch cases, gotos, what a helper
  returns, and which helper is inlined where. 00b2ca40 became an exact match because a direction vector is worked out before four counters.
- Take out filler first (for example an `if` and `else` with the same content): it often stands where the original has a real test.

## What it does not settle
- The math uses the vector unit of the Xbox 360 (`__vmaddfp` and so on). It says nothing about the order of x87 operands in our exe.
- Layouts can differ from the PC version: check every offset with `info.py`.
- The vehicle code, the animation code and the loader for old file formats were not found here.

## Rules
- Learn the structure, then write our own code with our own types and names. Do not `#include` these files and do not paste their text.
- When it helped, add a `// SOURCE:` line to the matched file, as in `matched/00b2ca40_*.cpp`.
