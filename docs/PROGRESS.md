# Matching progress

_Updated 2026-12-08 07:48 by `tools/match/progress.py`. Every number here is re-verified: each function was recompiled with VS2005 and compared byte for byte with the original Shadowrun.exe._

| | done | total | |
|---|---:|---:|---|
| **Functions** | 16,858 | 25,918 | `█████████████░░░░░░░` 65.04% |
| **Code bytes** | 1,447,990 | 5,695,086 | `█████░░░░░░░░░░░░░░░` 25.43% |
| Close (90-99.9%) | 159 | | |

## Over time

![history](history.svg)

Recent pace: **210 functions/hour** (at this pace the remaining 9,060 would take ~2 days).

## By function size

![by function size](sizes.svg)

| size (bytes) | done | total | |
|---|---:|---:|---|
| 0-15 | 2,423 | 2,493 | `███████████████` 97.2% |
| 16-63 | 7,875 | 8,811 | `█████████████░░` 89.4% |
| 64-127 | 2,207 | 5,339 | `██████░░░░░░░░░` 41.3% |
| 128-511 | 4,237 | 6,924 | `█████████░░░░░░` 61.2% |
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
| `unnamed (FUN_...)` | 500 | 954 | `████████░░░░░░░` 52.4% |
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
| briank9 | - | 1,062 |
| Bryman360 | 12: big_936, big_937, big_938, big_940, big_941, big_942, big_943, big_944, big_945, big_946, big_947, big_948 | 297 |

## Latest matches

| address | function | bytes |
|---|---|---:|
| [0081bfe0](../matched/0081bfe0_sr_Bot_Fire_vf01.cpp) | `sr::Bot_Fire::vf01` | 251 |
| [005c85b0](../matched/005c85b0_gaia_Encounter_vf04.cpp) | `gaia::Encounter::vf04` | 251 |
| [007fb220](../matched/007fb220_sr_srEvent_vf4C.cpp) | `sr::srEvent::vf4C` | 251 |
| [0051df70](../matched/0051df70_Adept_GameTypeRounds_vf26.cpp) | `Adept::GameTypeRounds::vf26` | 251 |
| [005c9610](../matched/005c9610_gaia_AI_vf31.cpp) | `gaia::AI::vf31` | 251 |
| [004bed30](../matched/004bed30_Vec4_Lerp.cpp) | `Vec4_Lerp` | 251 |
| [00bdbd80](../matched/00bdbd80_Phys_RayCastSetup.cpp) | `Phys_RayCastSetup` | 250 |
| [00bcce90](../matched/00bcce90_std_bad_alloc_ctor_dtor.cpp) | `std::bad_alloc::ctor_dtor` | 250 |
| [00b9f439](../matched/00b9f439_Input_SendInput.cpp) | `Input_SendInput` | 250 |
| [00acff90](../matched/00acff90_Phys_PropagateFlagsToChildren.cpp) | `Phys_PropagateFlagsToChildren` | 250 |
| [00ace730](../matched/00ace730_Pool_SortAndReleaseEntries.cpp) | `Pool_SortAndReleaseEntries` | 250 |
| [00975270](../matched/00975270_Vec_ResizeAndInitRecords.cpp) | `Vec_ResizeAndInitRecords` | 250 |
| [00947190](../matched/00947190_sr_EntityAlignmentChange_vf04.cpp) | `sr::EntityAlignmentChange::vf04` | 250 |
| [008b4700](../matched/008b4700_Obj_ClearMatchingSlots.cpp) | `Obj_ClearMatchingSlots` | 250 |
| [004510e0](../matched/004510e0_CSettings_Control_Xbox_Advanced_vf02.cpp) | `CSettings_Control_Xbox_Advanced::vf02` | 251 |
