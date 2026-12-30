<h1 align="center">Shadowrun (2007 PC) decompilation</h1>

<p align="center"><i>Rebuilding the 2007 PC game as C++ that the original compilers (Visual Studio 2005, and VS .NET 2003 for Wwise) turn back into the <b>exact same bytes</b>, one function at a time.</i></p>

<!-- PROGRESS:START -->
<p align="center"><a href="docs/PROGRESS.md"><img src="docs/progress.svg?v=71279" width="880" alt="99.79% of functions and 94.48% of code bytes matched"></a></p>

<p align="center"><img alt="functions: 99.79%" src="https://img.shields.io/badge/functions-99.79%25-8eb5de?style=for-the-badge&labelColor=0f0f1e"> <img alt="code bytes: 94.48%" src="https://img.shields.io/badge/code%20bytes-94.48%25-e0662a?style=for-the-badge&labelColor=0f0f1e"> <img alt="near: 21 at 90-99.9%" src="https://img.shields.io/badge/near-21%20at%2090--99.9%25-f0a83a?style=for-the-badge&labelColor=0f0f1e"> <img alt="compilers: VS2005 + VS.NET 2003" src="https://img.shields.io/badge/compilers-VS2005%20%2B%20VS.NET%202003-828cb4?style=for-the-badge&labelColor=0f0f1e"> <img alt="match: 100% or nothing" src="https://img.shields.io/badge/match-100%25%20or%20nothing-5cc24a?style=for-the-badge&labelColor=0f0f1e"></p>

<p align="center"><code>███████████████████░</code> <b>94.48%</b> of code bytes (71,279 / 71,431 functions = 99.79%) byte-identical with the original compilers. 21 more within 90-99.9%.<br>
<b>+106</b> more functions (217,532 bytes) match using Havok's or Wwise's own small timer and rounding assembly; they are <a href="docs/havok_timer_matches.tsv">listed separately</a> and not counted here.<br>
<sub>Code = all functions of the exe, including the Havok and Wwise libraries (Wwise was built with VS .NET 2003), except compiler-generated exception funclets and linker stubs. Updated by <code>python3 -I tools/match/progress.py</code> on every commit.</sub></p>
<!-- PROGRESS:END -->

<p align="center">
  <a href="docs/PROGRESS.md"><b>Live dashboard</b></a> &nbsp;·&nbsp;
  <a href="CONTRIBUTING.md"><b>Contribute with your Claude agent</b></a> &nbsp;·&nbsp;
  <a href="#how-it-works"><b>How it works</b></a> &nbsp;·&nbsp;
  <a href="NOTES.md"><b>Notes</b></a>
</p>

---

## How it works

```text
  your own Shadowrun.exe ──► Ghidra: names, types, call graph
                                   │
                                   ▼
  agent writes C++ for one function ──► cl.exe 14.00 (VS2005) or 13.10 (VS .NET 2003)
                                         in a Windows VM
                                   │
                                   ▼
  check.py: compile, then compare every byte with the original ──► 100%?  MATCH  ✓
```

- **Original compilers.** Each function is compiled with the real Visual Studio 2005 `cl.exe` (14.00.50727), running in
  a Windows VM (or natively on Windows), with the game's flags (mostly `/O2 /Gy`; some code needs `/O1`, `/EHsc` or
  `/arch:SSE2`). The exe's Rich header shows that the Wwise sound engine was built with **VS .NET 2003** (cl 13.10.3077):
  those files carry a `// COMPILER: 1310` line and are compiled with that exact build.
- **Byte for byte.** `tools/match/check.py` compares the object code with the same function in *your own* copy of
  `Shadowrun.exe`, masking only relocations. **Only a 100% match counts**; 99.9% is still "near".
- **Real decompilation.** No inline assembly and no `__declspec(naked)`: a file that uses them scores 0.
  The few allowed exceptions, small pieces that the original very probably had as assembly too, are listed separately and
  never added to the numbers ([every use](docs/INLINE_ASM.md)).
- **Middleware included.** The statically linked Havok 4.5 physics/animation and Wwise sound code count like game code.
  Only compiler-generated exception funclets and linker thunks are left out of the totals. The Havok 4.5 code of the Halo 3
  decompilation in `ref/halo3-havok/` (its own license) helps with the structure.
- **Always re-verified.** Every commit runs `tools/match/progress.py`, which recompiles the changed files and
  regenerates the numbers and the charts on this page. Nothing here is typed by hand.

## What the functions do

[docs/FUNCTIONS.md](docs/FUNCTIONS.md) lists what individual functions do in the game, by area. It grows as functions are worked out.

## Progress over time

<p align="center"><img src="docs/history.svg?v=71279" width="880" alt="Functions matched over time"></p>
<p align="center"><img src="docs/sizes.svg?v=71279" width="880" alt="Functions matched by function size"></p>
<p align="center"><img src="docs/top_contributors.svg?v=71279" width="880" alt="Top contributors"></p>

More in the **[full dashboard](docs/PROGRESS.md)**: progress by game area, who is working on what, latest matches.

## Help out with your Claude agent

> [!TIP]
> **Got Claude Code and your own copy of the game? Your agent can do the work.** Open
> [CONTRIBUTING.md](CONTRIBUTING.md), paste *Prompt A* into Claude Code and it sets everything up, claims a batch with
> `tools/match/claim.py` (no two people ever get the same batch) and starts matching functions. You only click "allow"
> now and then. No reverse-engineering experience needed.

## Legal

A fan preservation and research project, not affiliated with or endorsed by the game's publishers or rights holders.
This repository contains **no game files**: no executables, no assets. To build or verify anything you need your own
legally obtained copy of Shadowrun (2007, PC).
