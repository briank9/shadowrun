# Matching progress

_Updated 2026-12-31 00:31 by `tools/match/progress.py`. Every number here is re-verified: each function was recompiled with its original compiler (VS2005, or VS .NET 2003 for Wwise) and compared byte for byte with the original Shadowrun.exe._

| | done | total | |
|---|---:|---:|---|
| **Functions** | 71,282 | 71,431 | `████████████████████` 99.79% |
| **Code bytes** | 7,889,540 | 8,335,656 | `███████████████████░` 94.65% |
| Close (90-99.9%) | 19 | | |
| Matched with [approved assembly](INLINE_ASM.md), not counted above | 106 | | |
| **Still open** | 43 | | |

## Code base

[game/](../game/README.md) puts the matched functions together into real source files with shared classes: **24,617 functions in 742 source files** so far, every one still byte-exact.

## Still open

| part | functions | |
|---|---:|---|
| Game and engine | 29 | `004c1a00` 99.7%, `00405aa0` 98.6%, `0054d0f0` 98.4%, `008befb0` 98.0%, `0096c5f0` 97.9%, `008f7160` 97.7%, `0096ba50` 96.9%, `0095bc00` 94.6%, `0090f600` 93.9%, `0075cf20` 92.2%, `007b97d0` 87.4%, `00987d80` 87.4%, `0070f0c0` 85.3%, `00514380` 80.8%, `00969950` 70.7%, `00671ab0` 59.1%, `007b6a20` 48.7%, `004b5ca0` 43.8%, `006ae9b0` 25.7%, `00671b90` 25.0%, `0098b1b0` 23.7%, `00671c50` 16.8%, `00671dc0` 16.8%, `00671ea0` 11.9%, `00671bd0` 5.3%, `00671f90` 2.6%, `005f006e` 0.0%, `00671a60` 0.0%, `00671a80` 0.0% |
| Wwise (sound) | 7 | `009e99e0` 99.9%, `009fa290` 99.9%, `00a014d0` 99.9%, `009ab6a0` 96.9%, `009fd1f0` 89.8%, `009ec730` 78.2%, `009f07d0` 29.0% |
| Havok (physics, animation) | 7 | `00c1f810` 99.8%, `00bed6f0` 99.7%, `00a9e7f0` 99.3%, `00b09ac0` 99.1%, `00be6010` 92.3%, `00a6ecb0` 57.9%, `00b13700` 41.7% |

## Over time

![history](history.svg?v=71282)

Last 7 days: **1,563 more functions**.

## By function size

![by function size](sizes.svg?v=71282)

| size (bytes) | done | total | |
|---|---:|---:|---|
| 0-15 | 21,380 | 21,383 | `███████████████` 100.0% |
| 16-63 | 28,131 | 28,139 | `███████████████` 100.0% |
| 64-127 | 9,969 | 9,981 | `███████████████` 99.9% |
| 128-511 | 9,034 | 9,060 | `███████████████` 99.7% |
| 512-2047 | 2,418 | 2,479 | `███████████████` 97.5% |
| 2048+ | 350 | 389 | `█████████████░░` 90.0% |

## Top contributors

![top contributors](top_contributors.svg?v=71282)


## By game area (largest 25, by name prefix)

| area | done | total | |
|---|---:|---:|---|
| `unnamed (FUN_...)` | 26,715 | 26,721 | `███████████████` 100.0% |
| `Havok` | 7,284 | 7,341 | `███████████████` 99.2% |
| `StaticInit` | 7,289 | 7,289 | `███████████████` 100.0% |
| `Wwise` | 4,234 | 4,262 | `███████████████` 99.3% |
| `Obj` | 1,510 | 1,510 | `███████████████` 100.0% |
| `std::bad_alloc` | 1,378 | 1,380 | `███████████████` 99.9% |
| `Wrap` | 971 | 971 | `███████████████` 100.0% |
| `Class` | 617 | 617 | `███████████████` 100.0% |
| `Vec` | 495 | 495 | `███████████████` 100.0% |
| `List` | 490 | 490 | `███████████████` 100.0% |
| `Global` | 455 | 455 | `███████████████` 100.0% |
| `Tree` | 448 | 448 | `███████████████` 100.0% |
| `w` | 410 | 411 | `███████████████` 99.8% |
| `Array` | 328 | 328 | `███████████████` 100.0% |
| `Xui` | 295 | 295 | `███████████████` 100.0% |
| `Table` | 277 | 277 | `███████████████` 100.0% |
| `std::length_error` | 227 | 227 | `███████████████` 100.0% |
| `Stub` | 216 | 216 | `███████████████` 100.0% |
| `Net` | 199 | 199 | `███████████████` 100.0% |
| `Vector` | 198 | 198 | `███████████████` 100.0% |
| `Map` | 198 | 198 | `███████████████` 100.0% |
| `Init` | 181 | 181 | `███████████████` 100.0% |
| `Thunk` | 164 | 164 | `███████████████` 100.0% |
| `Handle` | 159 | 159 | `███████████████` 100.0% |
| `sr::Biped` | 152 | 154 | `███████████████` 98.7% |

## Who is working on what

_As of 2026-12-31 06:30 UTC (updated with every claim, renew and batch commit; a claim expires 48 h after its last renew)._

| who | working on now | batches finished |
|---|---|---:|
| jar311 | 15: hard_2206, hard_2212, hard_2215, hard_2253, hard_2258, hard_2292, hard_2317, hard_2321, hard_2322, hard_2323, hard_2324, hard_2325 ... | 24 |
| burkewm | - | 9 |
| briank9 | 1: hard_2246 | 3 |
| BumJamas2 | 1: hard_2275 | 1 |
| FiveDollarBagel | 2: hard_2310, hard_2311 | 0 |
| Bryman360 | 2: hard_2247, hard_2316 | 0 |

## Latest matches

| address | function | bytes |
|---|---|---:|
| [00c18080](../matched/00c18080_Havok_FUN_00c18080.cpp) | `Havok::FUN_00c18080` | 7080 |
| [004c4340](../matched/004c4340_Mat4_MultiplyTransforms.cpp) | `Mat4_MultiplyTransforms` | 6271 |
| [00bfc200](../matched/00bfc200_Havok_Img_BlendPixelRows.cpp) | `Havok::Img_BlendPixelRows` | 25180 |
| [00bf6bb0](../matched/00bf6bb0_Havok_hk_00bf6bb0.cpp) | `Havok::hk_00bf6bb0` | 22092 |
| [00c11850](../matched/00c11850_Havok_FUN_00c11850.cpp) | `Havok_FUN_00c11850` | 25232 |
| [00c02460](../matched/00c02460_Havok_Physics_BuildJacobianRow.cpp) | `Havok::Physics_BuildJacobianRow` | 22068 |
| [00bf5d30](../matched/00bf5d30_Havok_Physics_StepSolverPass.cpp) | `Havok::Physics_StepSolverPass` | 3706 |
| [00b0eb80](../matched/00b0eb80_FUN_00b0eb80.cpp) | `Havok::FUN_00b0eb80` | 5854 |
| [00a3d7a0](../matched/00a3d7a0_Havok_FUN_00a3d7a0.cpp) | `Havok::FUN_00a3d7a0` | 4500 |
| [00c0c220](../matched/00c0c220_Anim_EvaluateChannelSet.cpp) | `Havok::Anim_EvaluateChannelSet` | 22064 |
| [00b26bb0](../matched/00b26bb0_FUN_00b26bb0.cpp) | `Havok::FUN_00b26bb0` | 1823 |
| [00bf3cb0](../matched/00bf3cb0_Solver_SolveBallSocketChain.cpp) | `Havok::Solver_ComputeRowJacobian` | 5482 |
| [00afb2e0](../matched/00afb2e0_Havok_FUN_00afb2e0.cpp) | `Havok::FUN_00afb2e0` | 4900 |
| [00ad43a0](../matched/00ad43a0_FUN_00ad43a0.cpp) | `Havok::FUN_00ad43a0` | 1721 |
| [00a424a0](../matched/00a424a0_hkDefaultAnimatedReferenceFrame_vf03.cpp) | `hkDefaultAnimatedReferenceFrame::vf03` | 2397 |
