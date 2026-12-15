# Matching progress

_Updated 2026-12-14 22:58 by `tools/match/progress.py`. Every number here is re-verified: each function was recompiled with VS2005 and compared byte for byte with the original Shadowrun.exe._

| | done | total | |
|---|---:|---:|---|
| **Functions** | 22,140 | 25,918 | `█████████████████░░░` 85.42% |
| **Code bytes** | 2,884,227 | 5,695,086 | `██████████░░░░░░░░░░` 50.64% |
| Close (90-99.9%) | 631 | | |

## Over time

![history](history.svg?v=22140)

Recent pace: **241 functions/hour** (at this pace the remaining 3,778 would take ~1 days).

## By function size

![by function size](sizes.svg?v=22140)

| size (bytes) | done | total | |
|---|---:|---:|---|
| 0-15 | 2,423 | 2,493 | `███████████████` 97.2% |
| 16-63 | 7,876 | 8,811 | `█████████████░░` 89.4% |
| 64-127 | 4,910 | 5,339 | `██████████████░` 92.0% |
| 128-511 | 5,994 | 6,924 | `█████████████░░` 86.6% |
| 512-2047 | 937 | 2,043 | `███████░░░░░░░░` 45.9% |
| 2048+ | 0 | 308 | `░░░░░░░░░░░░░░░` 0.0% |

## Top contributors

![top contributors](contributors.svg?v=22140)


## By game area (largest 25, by name prefix)

| area | done | total | |
|---|---:|---:|---|
| `Obj` | 1,389 | 1,596 | `█████████████░░` 87.0% |
| `std::bad_alloc` | 1,239 | 1,381 | `█████████████░░` 89.7% |
| `Wrap` | 892 | 983 | `██████████████░` 90.7% |
| `unnamed (FUN_...)` | 668 | 954 | `███████████░░░░` 70.0% |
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
| `Net` | 158 | 202 | `████████████░░░` 78.2% |
| `Map` | 176 | 201 | `█████████████░░` 87.6% |
| `Init` | 173 | 182 | `██████████████░` 95.1% |
| `Handle` | 147 | 161 | `██████████████░` 91.3% |
| `sr::Biped` | 124 | 154 | `████████████░░░` 80.5% |
| `Singleton` | 142 | 150 | `██████████████░` 94.7% |
| `Pool` | 108 | 133 | `████████████░░░` 81.2% |
| `Anim` | 74 | 123 | `█████████░░░░░░` 60.2% |

## Who is working on what

_As of 2026-12-15 03:59 UTC (updated with every claim, renew and batch commit; a claim expires 48 h after its last renew)._

| who | working on now | batches finished |
|---|---|---:|
| FiveDollarBagel | 20: big_2493, big_2494, big_2495, big_2496, big_2497, big_2498, big_2499, big_2500, big_2501, big_2502, big_2513, big_2514 ... | 526 |
| Bryman360 | 12: big_2338, big_2340, big_2342, big_2343, big_2344, big_2345, big_2346, big_2347, big_2348, big_2349, big_2350, big_2351 | 169 |
| briank9 | 10: big_2503, big_2504, big_2505, big_2506, big_2507, big_2508, big_2509, big_2510, big_2511, big_2512 | 0 |

## Latest matches

| address | function | bytes |
|---|---|---:|
| [00ad00d0](../matched/00ad00d0_Physics_UpdateMotionStep.cpp) | `Physics_UpdateMotionStep` | 1133 |
| [00b62bd0](../matched/00b62bd0_FUN_00b62bd0.cpp) | `FUN_00b62bd0` | 1141 |
| [007e7190](../matched/007e7190_sr_ProjectileModel_vf01.cpp) | `sr::ProjectileModel::vf01` | 1144 |
| [007f4ae0](../matched/007f4ae0_sr_ObjectModel_vf01.cpp) | `sr::ObjectModel::vf01` | 1134 |
| [005b7910](../matched/005b7910_gaia_Trigger_vf01.cpp) | `gaia::Trigger::vf01` | 1146 |
| [007a19d0](../matched/007a19d0_sr_srSector_vf33.cpp) | `sr::srSector::vf33` | 1141 |
| [008d7590](../matched/008d7590_sr_srAggregateStaticPrimitive_vf13.cpp) | `sr::srAggregateStaticPrimitive::vf13` | 1135 |
| [00aa6d70](../matched/00aa6d70_Physics_UpdateEntityFilter.cpp) | `Physics_UpdateEntityFilter` | 1134 |
| [008f44a0](../matched/008f44a0_Net_ApplyConnectParams.cpp) | `Net_ApplyConnectParams` | 1132 |
| [0070e650](../matched/0070e650_std_bad_alloc_ctor_dtor.cpp) | `std::bad_alloc::ctor_dtor` | 1145 |
| [0048d6a0](../matched/0048d6a0_File_OpenWithReadOnlyPrompt.cpp) | `File_OpenWithReadOnlyPrompt` | 1114 |
| [004371f0](../matched/004371f0_UI_InitGamesFoundLabels.cpp) | `UI_InitGamesFoundLabels` | 1121 |
| [00698980](../matched/00698980_Network_OnAuthorityChanged.cpp) | `Network_OnAuthorityChanged` | 1114 |
| [00513690](../matched/00513690_Mat34_TransformBatch.cpp) | `Mat34_TransformBatch` | 1127 |
| [004b1030](../matched/004b1030_Anim_AnimStateEngine_vf01.cpp) | `Anim::AnimStateEngine::vf01` | 1101 |
