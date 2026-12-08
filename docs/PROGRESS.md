# Matching progress

_Updated 2026-12-08 07:44 by `tools/match/progress.py`. Every number here is re-verified: each function was recompiled with VS2005 and compared byte for byte with the original Shadowrun.exe._

| | done | total | |
|---|---:|---:|---|
| **Functions** | 16,852 | 25,918 | `█████████████░░░░░░░` 65.02% |
| **Code bytes** | 1,446,484 | 5,695,086 | `█████░░░░░░░░░░░░░░░` 25.40% |
| Close (90-99.9%) | 159 | | |

## Over time

![history](history.svg)

Recent pace: **211 functions/hour** (at this pace the remaining 9,066 would take ~2 days).

## By function size

![by function size](sizes.svg)

| size (bytes) | done | total | |
|---|---:|---:|---|
| 0-15 | 2,423 | 2,493 | `███████████████` 97.2% |
| 16-63 | 7,875 | 8,811 | `█████████████░░` 89.4% |
| 64-127 | 2,207 | 5,339 | `██████░░░░░░░░░` 41.3% |
| 128-511 | 4,231 | 6,924 | `█████████░░░░░░` 61.1% |
| 512-2047 | 116 | 2,043 | `█░░░░░░░░░░░░░░` 5.7% |
| 2048+ | 0 | 308 | `░░░░░░░░░░░░░░░` 0.0% |

## Top contributors

![top contributors](contributors.svg)


## By game area (largest 25, by name prefix)

| area | done | total | |
|---|---:|---:|---|
| `Obj` | 1,071 | 1,596 | `██████████░░░░░` 67.1% |
| `std::bad_alloc` | 1,044 | 1,381 | `███████████░░░░` 75.6% |
| `Wrap` | 873 | 983 | `█████████████░░` 88.8% |
| `unnamed (FUN_...)` | 499 | 954 | `████████░░░░░░░` 52.3% |
| `Class` | 428 | 646 | `██████████░░░░░` 66.3% |
| `Vec` | 441 | 590 | `███████████░░░░` 74.7% |
| `List` | 399 | 506 | `████████████░░░` 78.9% |
| `Global` | 421 | 455 | `██████████████░` 92.5% |
| `Tree` | 417 | 452 | `██████████████░` 92.3% |
| `w` | 397 | 435 | `██████████████░` 91.3% |
| `Array` | 288 | 373 | `████████████░░░` 77.2% |
| `Table` | 174 | 297 | `█████████░░░░░░` 58.6% |
| `Xui` | 207 | 295 | `███████████░░░░` 70.2% |
| `std::length_error` | 225 | 227 | `███████████████` 99.1% |
| `Stub` | 218 | 220 | `███████████████` 99.1% |
| `Vector` | 176 | 215 | `████████████░░░` 81.9% |
| `Thunk` | 190 | 212 | `█████████████░░` 89.6% |
| `Net` | 69 | 202 | `█████░░░░░░░░░░` 34.2% |
| `Map` | 148 | 201 | `███████████░░░░` 73.6% |
| `Init` | 152 | 182 | `█████████████░░` 83.5% |
| `Handle` | 132 | 161 | `████████████░░░` 82.0% |
| `sr::Biped` | 76 | 154 | `███████░░░░░░░░` 49.4% |
| `Singleton` | 137 | 150 | `██████████████░` 91.3% |
| `Pool` | 58 | 133 | `███████░░░░░░░░` 43.6% |
| `Anim` | 24 | 123 | `███░░░░░░░░░░░░` 19.5% |

## Who is working on what

| who | working on now | batches finished |
|---|---|---:|
| briank9 | - | 1,056 |
| Bryman360 | 12: big_936, big_937, big_938, big_940, big_941, big_942, big_943, big_944, big_945, big_946, big_947, big_948 | 297 |

## Latest matches

| address | function | bytes |
|---|---|---:|
| [00b9f439](../matched/00b9f439_Input_SendInput.cpp) | `Input_SendInput` | 250 |
| [00acff90](../matched/00acff90_Phys_PropagateFlagsToChildren.cpp) | `Phys_PropagateFlagsToChildren` | 250 |
| [004510e0](../matched/004510e0_CSettings_Control_Xbox_Advanced_vf02.cpp) | `CSettings_Control_Xbox_Advanced::vf02` | 251 |
| [00ace730](../matched/00ace730_Pool_SortAndReleaseEntries.cpp) | `Pool_SortAndReleaseEntries` | 250 |
| [00bdbd80](../matched/00bdbd80_Phys_RayCastSetup.cpp) | `Phys_RayCastSetup` | 250 |
| [008b4700](../matched/008b4700_Obj_ClearMatchingSlots.cpp) | `Obj_ClearMatchingSlots` | 250 |
| [00975270](../matched/00975270_Vec_ResizeAndInitRecords.cpp) | `Vec_ResizeAndInitRecords` | 250 |
| [00bcce90](../matched/00bcce90_std_bad_alloc_ctor_dtor.cpp) | `std::bad_alloc::ctor_dtor` | 250 |
| [00947190](../matched/00947190_sr_EntityAlignmentChange_vf04.cpp) | `sr::EntityAlignmentChange::vf04` | 250 |
| [0087db50](../matched/0087db50_sr_Gust_vf39.cpp) | `sr::Gust::vf39` | 250 |
| [00817470](../matched/00817470_sr_Bot_Resurrection_ctor_dtor.cpp) | `sr::Bot_Resurrection::ctor_dtor` | 250 |
| [007c2c00](../matched/007c2c00_sr_humanPlayer_vf26.cpp) | `sr::humanPlayer::vf26` | 250 |
| [00770660](../matched/00770660_Ray_SetFromPoints.cpp) | `Ray_SetFromPoints` | 250 |
| [00761f30](../matched/00761f30_sr_srGameTypeDeathMatch_vf02.cpp) | `sr::srGameTypeDeathMatch::vf02` | 250 |
| [00752b30](../matched/00752b30_sr_srGameType_vf96.cpp) | `sr::srGameType::vf96` | 250 |
