# Matching progress

_Updated 2026-12-29 00:26 by `tools/match/progress.py`. Every number here is re-verified: each function was recompiled with its original compiler (VS2005, or VS .NET 2003 for Wwise) and compared byte for byte with the original Shadowrun.exe._

| | done | total | |
|---|---:|---:|---|
| **Functions** | 71,267 | 71,431 | `████████████████████` 99.77% |
| **Code bytes** | 7,836,129 | 8,335,656 | `███████████████████░` 94.01% |
| Close (90-99.9%) | 31 | | |

## Over time

![history](history.svg?v=71267)

Recent pace: **1 functions/hour** (at this pace the remaining 164 would take ~13 days).

## By function size

![by function size](sizes.svg?v=71267)

| size (bytes) | done | total | |
|---|---:|---:|---|
| 0-15 | 21,380 | 21,383 | `███████████████` 100.0% |
| 16-63 | 28,131 | 28,139 | `███████████████` 100.0% |
| 64-127 | 9,969 | 9,981 | `███████████████` 99.9% |
| 128-511 | 9,033 | 9,060 | `███████████████` 99.7% |
| 512-2047 | 2,415 | 2,479 | `███████████████` 97.4% |
| 2048+ | 339 | 389 | `█████████████░░` 87.1% |

## Top contributors

![top contributors](top_contributors.svg?v=71267)


## By game area (largest 25, by name prefix)

| area | done | total | |
|---|---:|---:|---|
| `unnamed (FUN_...)` | 26,714 | 26,721 | `███████████████` 100.0% |
| `Havok` | 7,272 | 7,341 | `███████████████` 99.1% |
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

_As of 2026-12-30 02:50 UTC (updated with every claim, renew and batch commit; a claim expires 48 h after its last renew)._

| who | working on now | batches finished |
|---|---|---:|
| Bryman360 | 1: hard_2240 | 189 |
| BumJamas2 | 2: hard_2238, hard_2275 | 17 |
| FiveDollarBagel | 6: hard_2146, hard_2149, hard_2276, hard_2281, hard_2282, hard_2283 | 13 |
| jar311 | 12: hard_1082, hard_1265, hard_1277, hard_1358, hard_1359, hard_1362, hard_1387, hard_1466, hard_1467, hard_1675, hard_1707, hard_2082 | 0 |
| briank9 | - | 7 |
| burkewm | 5: hard_2201, hard_2244, hard_2285, hard_2286, hard_2288 | 2 |

## Latest matches

| address | function | bytes |
|---|---|---:|
| [00a0e980](../matched/00a0e980_Wwise_GenParams_Init.cpp) | `Wwise::GenParams_Init` | 148 |
| [00a1288c](../matched/00a1288c_StringCopyWorkerW.cpp) | `_StringCopyWorkerW@12` | 68 |
| [00ad60d0](../matched/00ad60d0_Physics_ApplyForcesAndStep.cpp) | `Havok::FUN_00ad60d0` | 5815 |
| [00a8ea10](../matched/00a8ea10_hkBvTreeAgent_calcPartnersContinuous.cpp) | `Havok::FUN_00a8ea10` | 4881 |
| [00617c00](../matched/00617c00_hkCollisionFilter_dtor_thunk.cpp) | `hkCollisionFilter::vf01` | 8 |
| [00617cf0](../matched/00617cf0_hkCollisionFilter_dtor_thunk.cpp) | `hkGroupFilter::vf01` | 8 |
| [00617c20](../matched/00617c20_hkCollisionFilter_dtor_thunk.cpp) | `hkCollisionFilter::vf00` | 8 |
| [00617ce0](../matched/00617ce0_hkCollisionFilter_dtor_thunk.cpp) | `hkGroupFilter::vf00` | 8 |
| [00617bf0](../matched/00617bf0_hkCollisionFilter_dtor_thunk.cpp) | `hkCollisionFilter::vf00` | 8 |
| [00610100](../matched/00610100_Physics_StepCharacters.cpp) | `Havok::CharacterPhantomCollector::ctor_dtor` | 845 |
| [00617c10](../matched/00617c10_hkCollisionFilter_dtor_thunk.cpp) | `hkCollisionFilter::vf01` | 8 |
| [00ad7d80](../matched/00ad7d80_Havok_FUN_00ad7d80.cpp) | `Havok::FUN_00ad7d80` | 4392 |
| [009c45c0](../matched/009c45c0_Wwise_FUN_009c45c0.cpp) | `Wwise_FUN_009c45c0` | 238 |
| [009bca00](../matched/009bca00_Wwise_FUN_009bca00.cpp) | `Wwise_FUN_009bca00` | 246 |
| [00a4a2c0](../matched/00a4a2c0_Str_PutOrNull.cpp) | `Havok_FUN_00a4a2c0` | 44 |
