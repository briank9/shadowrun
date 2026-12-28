# Special cases in game/

`game/` is meant to be a faithful copy of the original source. This page lists the places where a normal reader would ask "why is this here?", so that a fork can clean them up without searching.

## Code without optimization: `#pragma optimize("", off)`

Allowed by the maintainer on 2026-12-27. The original was built with optimization, but a few animation functions in the exe are not optimized. The likely reason is a switch in the source that was never turned back on. The pragma only appears where the exe shows this, never to make a single difficult function match. A fork can delete it: the code does the same, only faster.

| File | Range in the exe | State |
|---|---|---|
| `AnimState.cpp` | 0x004a3a00-0x004a48b4 (without 0x004a3f10, an inline function of a header), 0x004a4a40-0x004a6e15, 0x004a7130-0x004a8aee | all functions match |
| `AnimLimitedSpeedBlender.cpp` | 0x004ab530-0x004ab617, 0x004ab730-0x004ac517, 0x004ac9b0-0x004acadf | all functions match |

## `volatile`

Allowed by the maintainer on 2026-12-27 for variables that another thread changes. A fork can replace them by atomics or locks.

| Variable | File | Who else changes it |
|---|---|---|
| stop flag of `Generic::Thread` (+0x14) | `Thread.h` | the thread that wants another one to stop |
| handle table 0x011e8cf0 | `HandleTable.h` | every thread that creates or destroys an object |
| `NodePool::m_firstFree`, `m_lastFree`, `m_nextSerial` (list of free places in the handle table) | `NodePool.h` | every thread that creates or destroys an object |
| `s_position` and `s_randoms` (0x01100ce4, 0x019421d0), the random numbers of the effects | `EffectRandom.cpp` | every thread that takes a random number for an effect (seen from the `InterlockedCompareExchange` loop in 0x006e6090; the threads were not traced) |
| `ReadCommand::m_state`, the state of an order to read a file | `ReadThread.h` | the reading thread; the threads that ask for files change it too and wait for it |
| `g_cursorState` (0x0193da84), whether the mouse pointer is hidden | `PCWindow.cpp` | the game thread and the thread that loads |
| `LiveRequest::m_result`, the result of a request to LIVE | `LiveApi.h` | the LIVE library (xlive.dll) when a request ends in the background; the writer is not in the exe |
| log source pointer of the network library | `NetLog.h` | every thread that writes the same log line first |
| log source pointer of the game log | `GameLog.h` | the same |
| `WatchdogThread::m_isActive` (+0x1c) | `Watchdog.h` | the application, when its state changes |

The rule, all four must hold:

1. The variable really is shared between threads.
2. The function does not match without it.
3. It is written once, where the variable is declared.
4. A comment says who else changes it.

### Left out because of this rule

Decided by the maintainer on 2026-12-27: the rule stays as it is. These functions match in `matched/`, but so far only with `volatile` on something that is not shared, so they are missing in `game/`. Most of them need it on a temporary copy of an entry of the handle table that only the function itself sees. That may be what the original did, or only a trick that gives the same bytes. If nobody finds a more natural way to write them, this is decided again before `game/` is finished.

| Function | What it does | Needs `volatile` on |
|---|---|---|
| 0x00574800 `ChunkyPrimitive::Load` | loads a 3D shape made of pieces | a temporary copy of a table entry |
| 0x00568af0 `TextPrimitive::DrawNow` | draws text on the screen | a temporary copy of a table entry |
| 0x00576b20 `IndexedPrimitive::Draw` | draws an indexed 3D shape | a temporary copy of a table entry |
| 0x005617c0 destructor of `Mode` | destroys a drawing mode (a set of shader choices) | a temporary copy of a table entry |
| 0x006e26f0, 0x006e3750, 0x006e0f20: `StartParticle` of `HighCapacityEmitter::PointList`, `Bone` and `RibbonBone` | start a particle at a point of a list or a bone | a temporary copy of a table entry (the first two also need `__restrict`) |
| 0x005c3480 `MoverAI::Update`, 0x005c4a50 `MoverAI::RebuildAreas`, 0x00599c00 `State_Migrate::Update` | step of the AI of a character, its areas, walking to another area | `AIMovement::m_state`, which only the AI step changes |
| 0x005f0440, 0x005f0480, 0x005f0500, 0x005f0530, 0x005f05f0, 0x005f0700, 0x005f0760, 0x005f07b0, 0x005f0830 (constructor), 0x005f09c0, 0x005f14c0, 0x005f16e0, 0x005f1740, 0x005f19a0, 0x005f1b70 of `AIMovement`; 0x008040d0 `State_MoveTo::Update`, 0x008011f0 `State_Hologram::Update`, 0x00800950 `State_Minion::Update`, 0x00842080 `State_Pursuit::Update`, 0x0081aeb0 `Bot_Fire::Update`, 0x00842a90 `State_Wander::Update`, 0x0083e6a0 `State_Search::Update`, 0x0080dd80 `Bot_MoveToFire::Update`, 0x00836a70 `State_Guard::Update` | walking of the AI characters, and the states that wait for it | `AIMovement::m_state`, the same member. So many functions need it that the original probably had it; no other thread that changes it was found |
| 0x005a4160 `Squad::SpawnFirstMembers` | creates the first members of a squad | a cast |
| 0x0089b630 `Condition_Effect::RegisterClass`, 0x0082c230 `Action_Sound::RegisterClass` | register a class of the scripts | a cast at the last store |
| 0x004a49c0 | an animation function | a variable that is not shared |
| 0x0066a0a0 `RollingAverage::Update` | sums over the last seconds | a local copy |
| 0x005750d0 `ProgressiveIndexedPrimitive::DrawStep` | draws one level of detail of a shape | an argument |

## Bugs of the original

They are kept and marked in the source with `ORIGINAL BUG`. To list them: `grep -rn "ORIGINAL BUG" game/`

## Assembly

There is no assembly in `game/`. For the files in `matched/` see [INLINE_ASM.md](INLINE_ASM.md).
