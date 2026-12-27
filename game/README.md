# Real source files

`matched/` holds one small file per function, each with its own copy of the classes. This folder puts them together again: normal source files with shared headers, the way the game was written.

| File | Functions | State |
|---|---|---|
| `source/Havok.cpp` | 41 (start and end of the physics engine, class `CustomMemory`, translation between game and Havok types) | all match |
| headers of `Havok.cpp` | 40 more, inline functions (`// INLINE:` lines) | all match |
| `source/RayCaster.cpp` | 45 (the rays of the game: classes `RayCaster`, `RayCasterAllHits`, `GroupRayCaster`; what a ray can hit) | all match; left out: 0x0060c2c0, 0x0060cc00, 0x0060cd10 |
| headers of `RayCaster.cpp` | 88 more inline functions | all match |

**Rules**
- Every function has a `// FUNCTION: <address> <symbol>` line and still has to match the exe byte for byte.
- `// INLINE: <address> <symbol>` marks an inline function of a header that the exe also holds as a copy of its own. cl writes no code for it here, because it is inlined everywhere. `check_game.py` checks these in a second compile; a template also needs a line `// INSTANTIATE: template class X<int>;`.
- Headers only use `// INLINE:`, never `// FUNCTION:`: a `FUNCTION` line in a header fails in every .cpp for which cl writes no code for that function. The `INSTANTIATE` line of a template stands next to its `INLINE` lines, or in the .cpp that uses the type.
- One class, one definition, in one header. One name, one address.
- Names say what a thing does. Members start with `m_`; what nobody understands yet is `m_unknownXX` with its offset, or `VfXX` for a virtual function.
- An original file name is used when the exe gives it away (here: the warnings name `.\Havok.cpp`).
- No filler and no code of the Havok SDK: the headers here are written from the exe and hold only what the game uses.
- The files in `matched/` stay. They are what the progress number counts.

**Check:** `python3 -I tools/match/check_game.py` compiles every file here and compares each function with the exe.

**Finding out what belongs in a file**
- Start with the globals: a block of data that only neighbouring functions use shows where a file begins and ends.
- The exception cleanup code (`Unwind@...`) names the class behind small destructors and `operator delete`.
- Small functions that nobody calls are often inline functions of a header, and they show how a class is built.
- A 100% match does not notice a wrong call target or a wrong text: check the address behind each name as well (`tools/match/refcheck.py`).
