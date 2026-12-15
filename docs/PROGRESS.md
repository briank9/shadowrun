# Matching progress

_Updated 2026-12-14 22:57 by `tools/match/progress.py`. Every number here is re-verified: each function was recompiled with VS2005 and compared byte for byte with the original Shadowrun.exe._

| | done | total | |
|---|---:|---:|---|
| **Functions** | 22,130 | 25,918 | `█████████████████░░░` 85.38% |
| **Code bytes** | 2,872,842 | 5,695,086 | `██████████░░░░░░░░░░` 50.44% |
| Close (90-99.9%) | 628 | | |

## Over time

![history](history.svg?v=22130)

Recent pace: **241 functions/hour** (at this pace the remaining 3,788 would take ~1 days).

## By function size

![by function size](sizes.svg?v=22130)

| size (bytes) | done | total | |
|---|---:|---:|---|
| 0-15 | 2,423 | 2,493 | `███████████████` 97.2% |
| 16-63 | 7,876 | 8,811 | `█████████████░░` 89.4% |
| 64-127 | 4,910 | 5,339 | `██████████████░` 92.0% |
| 128-511 | 5,994 | 6,924 | `█████████████░░` 86.6% |
| 512-2047 | 927 | 2,043 | `███████░░░░░░░░` 45.4% |
| 2048+ | 0 | 308 | `░░░░░░░░░░░░░░░` 0.0% |

## Top contributors

![top contributors](contributors.svg?v=22130)


## By game area (largest 25, by name prefix)

| area | done | total | |
|---|---:|---:|---|
| `Obj` | 1,389 | 1,596 | `█████████████░░` 87.0% |
| `std::bad_alloc` | 1,238 | 1,381 | `█████████████░░` 89.6% |
| `Wrap` | 892 | 983 | `██████████████░` 90.7% |
| `unnamed (FUN_...)` | 667 | 954 | `██████████░░░░░` 69.9% |
| `Class` | 582 | 646 | `██████████████░` 90.1% |
| `Vec` | 532 | 590 | `██████████████░` 90.2% |
| `List` | 467 | 506 | `██████████████░` 92.3% |
| `Global` | 434 | 455 | `██████████████░` 95.4% |
| `Tree` | 443 | 452 | `███████████████` 98.0% |
| `w` | 397 | 435 | `██████████████░` 91.3% |
| `Array` | 330 | 373 | `█████████████░░` 88.5% |
| `Table` | 246 | 297 | `████████████░░░` 82.8% |
| `Xui` | 265 | 295 | `█████████████░░` 89.8% |
| `std::length_error` | 226 | 227 | `███████████████` 99.6% |
| `Stub` | 218 | 220 | `███████████████` 99.1% |
| `Vector` | 203 | 215 | `██████████████░` 94.4% |
| `Thunk` | 194 | 212 | `██████████████░` 91.5% |
| `Net` | 157 | 202 | `████████████░░░` 77.7% |
| `Map` | 176 | 201 | `█████████████░░` 87.6% |
| `Init` | 173 | 182 | `██████████████░` 95.1% |
| `Handle` | 147 | 161 | `██████████████░` 91.3% |
| `sr::Biped` | 124 | 154 | `████████████░░░` 80.5% |
| `Singleton` | 142 | 150 | `██████████████░` 94.7% |
| `Pool` | 108 | 133 | `████████████░░░` 81.2% |
| `Anim` | 74 | 123 | `█████████░░░░░░` 60.2% |

## Who is working on what

_As of 2026-12-15 03:57 UTC (updated with every claim, renew and batch commit; a claim expires 48 h after its last renew)._

| who | working on now | batches finished |
|---|---|---:|
| FiveDollarBagel | 25: big_2488, big_2489, big_2490, big_2491, big_2492, big_2493, big_2494, big_2495, big_2496, big_2497, big_2498, big_2499 ... | 521 |
| Bryman360 | 12: big_2338, big_2340, big_2342, big_2343, big_2344, big_2345, big_2346, big_2347, big_2348, big_2349, big_2350, big_2351 | 169 |
| briank9 | 10: big_2503, big_2504, big_2505, big_2506, big_2507, big_2508, big_2509, big_2510, big_2511, big_2512 | 0 |

## Latest matches

| address | function | bytes |
|---|---|---:|
| [0048d6a0](../matched/0048d6a0_File_OpenWithReadOnlyPrompt.cpp) | `File_OpenWithReadOnlyPrompt` | 1114 |
| [00698980](../matched/00698980_Network_OnAuthorityChanged.cpp) | `Network_OnAuthorityChanged` | 1114 |
| [004371f0](../matched/004371f0_UI_InitGamesFoundLabels.cpp) | `UI_InitGamesFoundLabels` | 1121 |
| [00513690](../matched/00513690_Mat34_TransformBatch.cpp) | `Mat34_TransformBatch` | 1127 |
| [00527950](../matched/00527950_Adept_CellBlock_vf26.cpp) | `Adept::CellBlock::vf26` | 1104 |
| [0080b500](../matched/0080b500_sr_Bot_Close_vf3B.cpp) | `sr::Bot_Close::vf3B` | 1108 |
| [008101b0](../matched/008101b0_sr_Bot_TakeCover_vf32.cpp) | `sr::Bot_TakeCover::vf32` | 1099 |
| [00b30100](../matched/00b30100_FUN_00b30100.cpp) | `FUN_00b30100` | 1105 |
| [004b1030](../matched/004b1030_Anim_AnimStateEngine_vf01.cpp) | `Anim::AnimStateEngine::vf01` | 1101 |
| [00ae8890](../matched/00ae8890_FUN_00ae8890.cpp) | `FUN_00ae8890` | 1100 |
| [006faae0](../matched/006faae0_CriticalSection_Init.cpp) | `CriticalSection_Init` | 1113 |
| [007fd850](../matched/007fd850_sr_srEvent_vf01.cpp) | `sr::srEvent::vf01` | 1104 |
| [00954b50](../matched/00954b50_sr_srAIEntity_ctor_dtor.cpp) | `sr::srAIEntity::ctor_dtor` | 1106 |
| [004a6800](../matched/004a6800_AnimState_ComputeBlendWeight.cpp) | `AnimState_ComputeBlendWeight` | 1106 |
| [00902960](../matched/00902960_sr_HUDGameType_ctor_dtor.cpp) | `sr::HUDGameType::ctor_dtor` | 1104 |
