# `volatile` in the code base (`game/`)

`volatile` tells the compiler to read a variable from memory again each time. This page lists every variable in `game/` that has it and why, so nothing is hidden. Each new one is reported to the maintainer.

**Rule:** a variable gets it once, where it is declared, with a comment, and only when both are true: the exact bytes need it, and it can be shown that several threads share the variable. An exception needs the maintainer's decision and is listed as one below. `volatile` on a local copy, only to get the bytes, is not allowed; such a function stays out of `game/`.

The original source is not known, so "shared" means that the exe shows it. It is not proof of what the original developers wrote.

## Shared between threads

| Variable | File | Who shares it |
|---|---|---|
| `HandleEntry::m_object`, `m_handle`, `m_shared` | `HandleTable.h` | the table of all objects; every thread that creates, destroys or looks up an object |
| `NodePool::m_firstFree`, `m_lastFree`, `m_nextSerial` | `NodePool.h` | every thread that creates or destroys an object |
| `Thread::m_mustStop` | `Thread.h` | set by another thread to end the thread's loop |
| `Watchdog::m_isActive` | `Watchdog.h` | cleared by the application's thread while the watchdog looks at it |
| `ReadCommand::m_state` | `ReadThread.h` (also used in `ReadThread.cpp`) | the thread that reads files and the ones that wait for it |
| `g_cursorState` 0x0193da84 | `PCWindow.cpp` | the thread of the window and the one of the game |
| `HudRenderer::m_currentItems` | `HudRenderer.h` | the game collects, the drawing thread swaps |
| `g_numObjectSteps` 0x0126b688 | `ApplicationFrame.h`, `Application.cpp`, `SrApplication.cpp`, `GaiaWorld.cpp`, `AIThread.cpp` | other threads count it down while the game waits for it |
| `srApplication::m_areGraphicsReleased` | `SrApplication.h` | the thread of the loading window and the one of the game |
| `srApplication::m_loadStage` (+0x238) | `SrApplication.h` | the thread that loads a level counts it up while the loading screen looks at it |
| `g_numRequests` 0x012764a8 | `LoadingState.cpp` | the files still to be read; the reading thread counts them down while the loading screen waits |
| `gaia::PathManager::m_isBusy` (+0x61) | `PathManager.h` | the thread that looks for paths; the game waits until it is done |
| `AIMap::PathFinder::m_lockCount` (+0xab0) | `AISearch.h` | the thread that looks for paths and the one of the game both take the lock. Allowed by the maintainer on 2026-12-29 |
| `AIUtil_AStar::m_isCancelled` (+0x04) | `AISearch.h` | the game sets it while the thread that looks for paths is searching. Allowed by the maintainer on 2026-12-29 |
| `DecalQueue::m_mustStop` (+0x38) | `DecalQueue.h` | Clear sets it in the thread of the game, the loop of Run reads it in the thread of the decals; without it 0x004d9f30 drops to 10.9 % |
| `Netlib::MessageReceipt::m_userCount` (+0x04) | `Fragments.h` | the threads of the game and of the network count in it with InterlockedIncrement and InterlockedDecrement; without it cl drops a store in 0x0071e4f0 |
| `gaia::Search::m_lockCount` (+0x550) | `AISearch.h` | the thread that looks for paths (Lock) and the game (TryLock) both count in it; Unlock 0x005d1f20 matches only with it |
| `gaia::Search::m_state` (+0x1a0) | `AISearch.h` | the thread that looks for paths writes it (0x005d27d0, 0x005d3a57), the game reads and writes it (0x005d1aa0, 0x005efec0) |
| `gaia::PathManager::m_isCanceled` (+0x60) | `PathManager.h` | the game sets it when a match is closed (0x0074de10), the thread of the AI (0x005829a0) asks for it in 0x00584ab0 and 0x005849a0 |
| `Adept::RenderThread::m_mustReleaseAll` (+0x28) | `AdeptRenderThread.h` | the game sets it when a level is closed (0x0070fc20, 0x0074e7e0), the thread that draws reads and clears it; without it 0x004d31e0 drops to 30.6 % |
| `Adept::RenderThread::m_mustHandOver` (+0x29) | `AdeptRenderThread.h` | the main thread sets it before it uses the graphics card itself (0x00406397, 0x00406e08), the thread that draws reads and clears it; without it 0x004d32b0 drops to 75.7 % |
| `LiveRequest::m_result` | `LiveApi.h` | LIVE writes it in the background while the game asks for it |
| `s_source` in the log macros | `GameLog.h`, `NetLog.h` | the first thread that reaches a log line sets it |
| `s_position`, `s_randoms` 0x01100ce4, 0x019421d0 | `EffectRandom.cpp` | several threads take random numbers without a lock |

## Exceptions

| Variable | File | Decision |
|---|---|---|
| `AIMovement::m_state` (+0x00) | `AIMovement.h` | Allowed by the maintainer on 2026-12-28. Many functions of the bots' movement have the exact bytes only with it. **No second thread that uses it was found**, so this one is a guess about the original. |

## Not variables of the game

Windows declares the functions `InterlockedIncrement`, `InterlockedDecrement` and `InterlockedCompareExchange` with `volatile` in their arguments. The declarations are in `AIThread.cpp`, `AdeptBipedElement.cpp`, `ShapeRenderer.cpp`, `ReadThread.h`, `SharedWString.h`, `Fragments.h`, `ApplicationFrame.h`, `SegmentSet.cpp`, `OutboundFragmentQueue.cpp`, `EffectRandom.cpp`, `Application.cpp` and `PCSystem.cpp`.

## Still left out

The constructor of `LookupMap` 0x0057d6a0 and the functions 0x00534900 and 0x00535130 match only with `volatile` on two members of `LookupMap`. This is not decided, so they are not in `game/`.
