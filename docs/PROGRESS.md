# Matching progress

_Updated 2026-12-08 07:03 by `tools/match/progress.py`. Every number here is re-verified: each function was recompiled with VS2005 and compared byte for byte with the original Shadowrun.exe._

| | done | total | |
|---|---:|---:|---|
| **Functions** | 16,751 | 25,918 | `█████████████░░░░░░░` 64.63% |
| **Code bytes** | 1,421,593 | 5,695,086 | `█████░░░░░░░░░░░░░░░` 24.96% |
| Close (90-99.9%) | 150 | | |

## Over time

![history](history.svg)

Recent pace: **216 functions/hour** (at this pace the remaining 9,167 would take ~2 days).

## By function size

![by function size](sizes.svg)

| size (bytes) | done | total | |
|---|---:|---:|---|
| 0-15 | 2,423 | 2,493 | `███████████████` 97.2% |
| 16-63 | 7,875 | 8,811 | `█████████████░░` 89.4% |
| 64-127 | 2,207 | 5,339 | `██████░░░░░░░░░` 41.3% |
| 128-511 | 4,130 | 6,924 | `█████████░░░░░░` 59.6% |
| 512-2047 | 116 | 2,043 | `█░░░░░░░░░░░░░░` 5.7% |
| 2048+ | 0 | 308 | `░░░░░░░░░░░░░░░` 0.0% |

## Top contributors

![top contributors](contributors.svg)


## By game area (largest 25, by name prefix)

| area | done | total | |
|---|---:|---:|---|
| `Obj` | 1,066 | 1,596 | `██████████░░░░░` 66.8% |
| `std::bad_alloc` | 1,033 | 1,381 | `███████████░░░░` 74.8% |
| `Wrap` | 873 | 983 | `█████████████░░` 88.8% |
| `unnamed (FUN_...)` | 499 | 954 | `████████░░░░░░░` 52.3% |
| `Class` | 427 | 646 | `██████████░░░░░` 66.1% |
| `Vec` | 439 | 590 | `███████████░░░░` 74.4% |
| `List` | 399 | 506 | `████████████░░░` 78.9% |
| `Global` | 421 | 455 | `██████████████░` 92.5% |
| `Tree` | 415 | 452 | `██████████████░` 91.8% |
| `w` | 397 | 435 | `██████████████░` 91.3% |
| `Array` | 288 | 373 | `████████████░░░` 77.2% |
| `Table` | 172 | 297 | `█████████░░░░░░` 57.9% |
| `Xui` | 207 | 295 | `███████████░░░░` 70.2% |
| `std::length_error` | 225 | 227 | `███████████████` 99.1% |
| `Stub` | 218 | 220 | `███████████████` 99.1% |
| `Vector` | 176 | 215 | `████████████░░░` 81.9% |
| `Thunk` | 190 | 212 | `█████████████░░` 89.6% |
| `Net` | 66 | 202 | `█████░░░░░░░░░░` 32.7% |
| `Map` | 147 | 201 | `███████████░░░░` 73.1% |
| `Init` | 152 | 182 | `█████████████░░` 83.5% |
| `Handle` | 132 | 161 | `████████████░░░` 82.0% |
| `sr::Biped` | 75 | 154 | `███████░░░░░░░░` 48.7% |
| `Singleton` | 137 | 150 | `██████████████░` 91.3% |
| `Pool` | 57 | 133 | `██████░░░░░░░░░` 42.9% |
| `Anim` | 24 | 123 | `███░░░░░░░░░░░░` 19.5% |

## Who is working on what

| who | working on now | batches finished |
|---|---|---:|
| briank9 | 3: big_1017, big_1021, big_1025 | 900 |
| Bryman360 | 12: big_936, big_937, big_938, big_940, big_941, big_942, big_943, big_944, big_945, big_946, big_947, big_948 | 297 |

## Latest matches

| address | function | bytes |
|---|---|---:|
| [00c22700](../matched/00c22700_Mat_AccumulateBlock2x2.cpp) | `Mat_AccumulateBlock2x2` | 241 |
| [00ba3c75](../matched/00ba3c75_Render_SetOrthoProjection.cpp) | `Render_SetOrthoProjection` | 241 |
| [008c1740](../matched/008c1740_Obj_SetOwnerAndRefreshSubs.cpp) | `Obj_SetOwnerAndRefreshSubs` | 243 |
| [008c0fc0](../matched/008c0fc0_Class_SetActiveStateSlot.cpp) | `Class_SetActiveStateSlot` | 243 |
| [008315e0](../matched/008315e0_Obj_ApplyPendingState.cpp) | `Obj_ApplyPendingState` | 243 |
| [007689f0](../matched/007689f0_sr_srGameTypeCTF_vf9A.cpp) | `sr::srGameTypeCTF::vf9A` | 243 |
| [00767b50](../matched/00767b50_sr_srGameTypeCTF_ctor_dtor.cpp) | `sr::srGameTypeCTF::ctor_dtor` | 243 |
| [006bb680](../matched/006bb680_PixelStorm_Feedback_ctor_dtor.cpp) | `PixelStorm::Feedback::ctor_dtor` | 243 |
| [0041b6a0](../matched/0041b6a0_Queue_PopAndDispatchItem.cpp) | `Queue_PopAndDispatchItem` | 242 |
| [007cd330](../matched/007cd330_App_UnloadShellState.cpp) | `App_UnloadShellState` | 242 |
| [00755b40](../matched/00755b40_Adept_PlayerIdentifier_ctor_dtor.cpp) | `Adept::PlayerIdentifier::ctor_dtor` | 242 |
| [00ac9df0](../matched/00ac9df0_Vec_InsertRangeStride20.cpp) | `Vec_InsertRangeStride20` | 240 |
| [00aa9c30](../matched/00aa9c30_Node_ProcessChildState.cpp) | `Node_ProcessChildState` | 240 |
| [005cceb0](../matched/005cceb0_gaia_UserConstants_ctor_dtor.cpp) | `gaia::UserConstants::ctor_dtor` | 241 |
| [005cc490](../matched/005cc490_gaia_Difficulty_vf01.cpp) | `gaia::Difficulty::vf01` | 242 |
