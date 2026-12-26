# Matching progress

_Updated 2026-12-26 14:13 by `tools/match/progress.py`. Every number here is re-verified: each function was recompiled with its original compiler (VS2005, or VS .NET 2003 for Wwise) and compared byte for byte with the original Shadowrun.exe._

| | done | total | |
|---|---:|---:|---|
| **Functions** | 71,214 | 71,463 | `████████████████████` 99.65% |
| **Code bytes** | 7,675,587 | 8,337,449 | `██████████████████░░` 92.06% |
| Close (90-99.9%) | 62 | | |

## Over time

![history](history.svg?v=71214)

Recent pace: **5 functions/hour** (at this pace the remaining 249 would take ~2 days).

## By function size

![by function size](sizes.svg?v=71214)

| size (bytes) | done | total | |
|---|---:|---:|---|
| 0-15 | 21,380 | 21,392 | `███████████████` 99.9% |
| 16-63 | 28,131 | 28,151 | `███████████████` 99.9% |
| 64-127 | 9,967 | 9,989 | `███████████████` 99.8% |
| 128-511 | 9,029 | 9,063 | `███████████████` 99.6% |
| 512-2047 | 2,392 | 2,479 | `██████████████░` 96.5% |
| 2048+ | 315 | 389 | `████████████░░░` 81.0% |

## Top contributors

![top contributors](top_contributors.svg?v=71214)


## By game area (largest 25, by name prefix)

| area | done | total | |
|---|---:|---:|---|
| `unnamed (FUN_...)` | 26,710 | 26,741 | `███████████████` 99.9% |
| `Havok` | 7,253 | 7,341 | `███████████████` 98.8% |
| `StaticInit` | 7,289 | 7,289 | `███████████████` 100.0% |
| `Wwise` | 4,230 | 4,262 | `███████████████` 99.2% |
| `Obj` | 1,508 | 1,510 | `███████████████` 99.9% |
| `std::bad_alloc` | 1,378 | 1,380 | `███████████████` 99.9% |
| `Wrap` | 971 | 971 | `███████████████` 100.0% |
| `Class` | 617 | 617 | `███████████████` 100.0% |
| `Vec` | 495 | 495 | `███████████████` 100.0% |
| `List` | 490 | 490 | `███████████████` 100.0% |
| `Global` | 455 | 455 | `███████████████` 100.0% |
| `Tree` | 448 | 448 | `███████████████` 100.0% |
| `w` | 410 | 411 | `███████████████` 99.8% |
| `Array` | 328 | 328 | `███████████████` 100.0% |
| `Xui` | 294 | 295 | `███████████████` 99.7% |
| `Table` | 276 | 277 | `███████████████` 99.6% |
| `std::length_error` | 227 | 227 | `███████████████` 100.0% |
| `Stub` | 216 | 217 | `███████████████` 99.5% |
| `Net` | 199 | 199 | `███████████████` 100.0% |
| `Vector` | 198 | 198 | `███████████████` 100.0% |
| `Map` | 198 | 198 | `███████████████` 100.0% |
| `Init` | 181 | 181 | `███████████████` 100.0% |
| `Thunk` | 164 | 165 | `███████████████` 99.4% |
| `Handle` | 159 | 159 | `███████████████` 100.0% |
| `sr::Biped` | 152 | 154 | `███████████████` 98.7% |

## Who is working on what

_As of 2026-12-26 22:19 UTC (updated with every claim, renew and batch commit; a claim expires 48 h after its last renew)._

| who | working on now | batches finished |
|---|---|---:|
| Bryman360 | 52: hard_1037, hard_1105, hard_1405, hard_1514, hard_1548, hard_1665, hard_1672, hard_1694, hard_1710, hard_1718, hard_1719, hard_1720 ... | 2,533 |
| BumJamas2 | - | 120 |
| briank9 | 26: hard_012, hard_1429, hard_1441, hard_1442, hard_1492, hard_1541, hard_1544, hard_1554, hard_1742, hard_1744, hard_1748, hard_1751 ... | 0 |
| Steve | - | 3 |

## Latest matches

| address | function | bytes |
|---|---|---:|
| [00a0e980](../matched/00a0e980_Wwise_GenParams_Init.cpp) | `Wwise::GenParams_Init` | 148 |
| [00a1288c](../matched/00a1288c_StringCopyWorkerW.cpp) | `_StringCopyWorkerW@12` | 68 |
| [00ad60d0](../matched/00ad60d0_Physics_ApplyForcesAndStep.cpp) | `Havok::FUN_00ad60d0` | 5815 |
| [00a8ea10](../matched/00a8ea10_hkBvTreeAgent_calcPartnersContinuous.cpp) | `Havok::FUN_00a8ea10` | 4881 |
| [00617cf0](../matched/00617cf0_hkCollisionFilter_dtor_thunk.cpp) | `hkGroupFilter::vf01` | 8 |
| [00617c20](../matched/00617c20_hkCollisionFilter_dtor_thunk.cpp) | `hkCollisionFilter::vf00` | 8 |
| [00610100](../matched/00610100_Physics_StepCharacters.cpp) | `Havok::CharacterPhantomCollector::ctor_dtor` | 845 |
| [00617bf0](../matched/00617bf0_hkCollisionFilter_dtor_thunk.cpp) | `hkCollisionFilter::vf00` | 8 |
| [00617c00](../matched/00617c00_hkCollisionFilter_dtor_thunk.cpp) | `hkCollisionFilter::vf01` | 8 |
| [00617ce0](../matched/00617ce0_hkCollisionFilter_dtor_thunk.cpp) | `hkGroupFilter::vf00` | 8 |
| [00617c10](../matched/00617c10_hkCollisionFilter_dtor_thunk.cpp) | `hkCollisionFilter::vf01` | 8 |
| [00ad7d80](../matched/00ad7d80_Havok_FUN_00ad7d80.cpp) | `Havok::FUN_00ad7d80` | 4392 |
| [009c45c0](../matched/009c45c0_Wwise_FUN_009c45c0.cpp) | `Wwise_FUN_009c45c0` | 238 |
| [009bca00](../matched/009bca00_Wwise_FUN_009bca00.cpp) | `Wwise_FUN_009bca00` | 246 |
| [00a4a2c0](../matched/00a4a2c0_Str_PutOrNull.cpp) | `Havok_FUN_00a4a2c0` | 44 |
