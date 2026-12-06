# Shadowrun (2007 PC) decompilation

<!-- PROGRESS:START -->
## Matching progress

![progress](docs/progress.svg)

`░░░░░░░░░░░░░░░░░░░░` **0.20%** of game code bytes (1,414 / 26,305 functions = 5.38%) byte-identical with VS2005. 9 more within 90-99.9%.  
Game code = all functions except the Havok and Wwise libraries and compiler-generated exception funclets. Updated by `python3 -I tools/match/progress.py`.
<!-- PROGRESS:END -->

Personal project: decompile Shadowrun.exe (own copy, Games for Windows Live version)
to fix the dead GFWL dependency, and later port (Linux/Vulkan) and add maps.

- `bin/`    game files copied from own install (NOT in git)
- `ghidra/` Ghidra project (NOT in git)
- `src/`    exported decompiled C (Ghidra output)
- `tools/`  scripts used to produce the output

Keep this repo PRIVATE: decompiled output is still Microsoft's copyrighted code.
