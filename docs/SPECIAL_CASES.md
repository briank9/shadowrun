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
| `NodePool::m_firstFree`, `m_lastFree`, `m_nextSerial` (list of free places in the handle table) | `NodePool.h` | every thread that creates or destroys an object |
| `s_position` and `s_randoms` (0x01100ce4, 0x019421d0), the random numbers of the effects | `EffectRandom.cpp` | every thread that takes a random number for an effect (seen from the `InterlockedCompareExchange` loop in 0x006e6090; the threads were not traced) |
| log source pointer of the network library | `NetLog.h` | every thread that writes the same log line first |
| log source pointer of the game log | `GameLog.h` | the same |
| `WatchdogThread::m_isActive` (+0x1c) | `Watchdog.h` | the application, when its state changes |

The rule, all four must hold:

1. The variable really is shared between threads.
2. The function does not match without it.
3. It is written once, where the variable is declared.
4. A comment says who else changes it.

### Left out because of this rule

Decided by the maintainer on 2026-12-27: the rule stays as it is. These functions match in `matched/`, but so far only with `volatile` on something that is not shared, so they are missing in `game/`. All but the last need it on a temporary copy of an entry of the handle table that only the function itself sees. That may be what the original did, or only a trick that gives the same bytes. If nobody finds a more natural way to write them, this is decided again before `game/` is finished.

| Function | What it does | Needs `volatile` on |
|---|---|---|
| 0x00574800 `ChunkyPrimitive::Load` | loads a 3D shape made of pieces | a temporary copy of a table entry |
| 0x00568af0 `TextPrimitive::DrawNow` | draws text on the screen | a temporary copy of a table entry |
| 0x00576b20 `IndexedPrimitive::Draw` | draws an indexed 3D shape | a temporary copy of a table entry |
| 0x005617c0 destructor of `Mode` | destroys a drawing mode (a set of shader choices) | a temporary copy of a table entry |
| 0x006e26f0, 0x006e3750, 0x006e0f20: `StartParticle` of `HighCapacityEmitter::PointList`, `Bone` and `RibbonBone` | start a particle at a point of a list or a bone | a temporary copy of a table entry (the first two also need `__restrict`) |
| 0x005750d0 `ProgressiveIndexedPrimitive::DrawStep` | draws one level of detail of a shape | an argument |

## Bugs of the original

They are kept and marked in the source with `ORIGINAL BUG`. To list them: `grep -rn "ORIGINAL BUG" game/`

## Assembly

There is no assembly in `game/`. For the files in `matched/` see [INLINE_ASM.md](INLINE_ASM.md).
