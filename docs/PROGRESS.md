# Matching progress

_Updated 2026-12-27 02:09 by `tools/match/progress.py`. Every number here is re-verified: each function was recompiled with its original compiler (VS2005, or VS .NET 2003 for Wwise) and compared byte for byte with the original Shadowrun.exe._

| | done | total | |
|---|---:|---:|---|
| **Functions** | 71,223 | 71,431 | `████████████████████` 99.71% |
| **Code bytes** | 7,708,822 | 8,335,656 | `██████████████████░░` 92.48% |
| Close (90-99.9%) | 60 | | |

## Over time

![history](history.svg?v=71223)

Recent pace: **5 functions/hour** (at this pace the remaining 208 would take ~2 days).

## By function size

![by function size](sizes.svg?v=71223)

| size (bytes) | done | total | |
|---|---:|---:|---|
| 0-15 | 21,380 | 21,383 | `███████████████` 100.0% |
| 16-63 | 28,131 | 28,139 | `███████████████` 100.0% |
| 64-127 | 9,967 | 9,981 | `███████████████` 99.9% |
| 128-511 | 9,029 | 9,060 | `███████████████` 99.7% |
| 512-2047 | 2,395 | 2,479 | `██████████████░` 96.6% |
| 2048+ | 321 | 389 | `████████████░░░` 82.5% |

## Top contributors

![top contributors](top_contributors.svg?v=71223)


## By game area (largest 25, by name prefix)

| area | done | total | |
|---|---:|---:|---|
| `unnamed (FUN_...)` | 26,711 | 26,721 | `███████████████` 100.0% |
| `Havok` | 7,258 | 7,341 | `███████████████` 98.9% |
| `StaticInit` | 7,289 | 7,289 | `███████████████` 100.0% |
| `Wwise` | 4,231 | 4,262 | `███████████████` 99.3% |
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

_As of 2026-12-27 18:06 UTC (updated with every claim, renew and batch commit; a claim expires 48 h after its last renew)._

| who | working on now | batches finished |
|---|---|---:|
| BumJamas2 | 16: hard_027, hard_1672, hard_1718, hard_1719, hard_1730, hard_1734, hard_1741, hard_1749, hard_1757, hard_1758, hard_1810, hard_1812 ... | 120 |
| briank9 | 21: hard_012, hard_013, hard_1441, hard_1442, hard_1542, hard_1707, hard_1744, hard_1745, hard_1748, hard_1751, hard_1753, hard_1755 ... | 0 |
| Steve | 4: hard_1747, hard_1750, hard_1786, hard_2033 | 0 |

## Latest matches

| address | function | bytes |
|---|---|---:|
| [00a0e980](../matched/00a0e980_Wwise_GenParams_Init.cpp) | `Wwise::GenParams_Init` | 148 |
| [00a1288c](../matched/00a1288c_StringCopyWorkerW.cpp) | `_StringCopyWorkerW@12` | 68 |
| [00ad60d0](../matched/00ad60d0_Physics_ApplyForcesAndStep.cpp) | `Havok::FUN_00ad60d0` | 5815 |
| [00a8ea10](../matched/00a8ea10_hkBvTreeAgent_calcPartnersContinuous.cpp) | `Havok::FUN_00a8ea10` | 4881 |
| [00617c00](../matched/00617c00_hkCollisionFilter_dtor_thunk.cpp) | `hkCollisionFilter::vf01` | 8 |
| [00617ce0](../matched/00617ce0_hkCollisionFilter_dtor_thunk.cpp) | `hkGroupFilter::vf00` | 8 |
| [00617c20](../matched/00617c20_hkCollisionFilter_dtor_thunk.cpp) | `hkCollisionFilter::vf00` | 8 |
| [00617c10](../matched/00617c10_hkCollisionFilter_dtor_thunk.cpp) | `hkCollisionFilter::vf01` | 8 |
| [00610100](../matched/00610100_Physics_StepCharacters.cpp) | `Havok::CharacterPhantomCollector::ctor_dtor` | 845 |
| [00617cf0](../matched/00617cf0_hkCollisionFilter_dtor_thunk.cpp) | `hkGroupFilter::vf01` | 8 |
| [00617bf0](../matched/00617bf0_hkCollisionFilter_dtor_thunk.cpp) | `hkCollisionFilter::vf00` | 8 |
| [00ad7d80](../matched/00ad7d80_Havok_FUN_00ad7d80.cpp) | `Havok::FUN_00ad7d80` | 4392 |
| [009bca00](../matched/009bca00_Wwise_FUN_009bca00.cpp) | `Wwise_FUN_009bca00` | 246 |
| [009c45c0](../matched/009c45c0_Wwise_FUN_009c45c0.cpp) | `Wwise_FUN_009c45c0` | 238 |
| [00a4a2c0](../matched/00a4a2c0_Str_PutOrNull.cpp) | `Havok_FUN_00a4a2c0` | 44 |
