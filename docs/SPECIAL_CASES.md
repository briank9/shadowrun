# Special cases in game/

`game/` is meant to be a faithful copy of the original source. This page lists the places where a normal reader would ask "why is this here?", so that a fork can clean them up without searching.

## Code without optimization: `#pragma optimize("", off)`

Allowed by the maintainer on 2026-12-27. The original was built with optimization, but a few animation functions in the exe are not optimized. The likely reason is a switch in the source that was never turned back on. The pragma only appears where the exe shows this, never to make a single difficult function match. A fork can delete it: the code does the same, only faster.

| File | Range in the exe | State |
|---|---|---|
| `AnimState.cpp` | from about 0x004a3930 to 0x004a8bf0 (AnimHolderState, AnimTransition, AnimAction) | being built |
| `AnimLimitedSpeedBlender.cpp` | parts of 0x004ab400 to 0x004ad4a0 | being built |

## `volatile`

Allowed by the maintainer on 2026-12-27 for variables that another thread changes. A fork can replace them by atomics or locks.

| Variable | File | Who else changes it |
|---|---|---|
| stop flag of `Generic::Thread` (+0x14) | `Thread.h` | the thread that wants another one to stop |
| handle table 0x011e8cf0 | `HandleTable.h` | every thread that creates or destroys an object |
| log source pointer of the network library | `NetLog.h` | every thread that writes the same log line first |
| log source pointer of the game log | `GameLog.h` | the same |
| `WatchdogThread::m_isActive` (+0x1c) | `Watchdog.h` | the application, when its state changes |

## Bugs of the original

They are kept and marked in the source with `ORIGINAL BUG`. To list them: `grep -rn "ORIGINAL BUG" game/`

## Assembly

There is no assembly in `game/`. For the files in `matched/` see [INLINE_ASM.md](INLINE_ASM.md).
