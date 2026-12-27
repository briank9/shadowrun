# Real source files

`matched/` holds one small file per function, each with its own copy of the classes. This folder puts them together again: normal source files with shared headers, the way the game was written.

| File | Functions | State |
|---|---|---|
| `source/Havok.cpp` | 17 (class `CustomMemory`) | all match; more functions of this file still to come |

**Rules**
- Every function has a `// FUNCTION: <address> <symbol>` line and still has to match the exe byte for byte.
- One class, one definition, in one header. One name, one address.
- Names say what a thing does. Members start with `m_`; what nobody understands yet is `m_unknownXX` with its offset, or `VfXX` for a virtual function.
- An original file name is used when the exe gives it away (here: the warnings name `.\Havok.cpp`).
- No filler and no code of the Havok SDK: the headers here are written from the exe and hold only what the game uses.
- The files in `matched/` stay. They are what the progress number counts.

**Check:** `python3 -I tools/match/check_game.py` compiles every file here and compares each function with the exe.
