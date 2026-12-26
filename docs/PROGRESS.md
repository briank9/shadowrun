# Matching progress

_Updated 2026-12-25 21:20 by `tools/match/progress.py`. Every number here is re-verified: each function was recompiled with its original compiler (VS2005, or VS .NET 2003 for Wwise) and compared byte for byte with the original Shadowrun.exe._

| | done | total | |
|---|---:|---:|---|
| **Functions** | 71,131 | 71,463 | `████████████████████` 99.54% |
| **Code bytes** | 7,476,549 | 8,337,449 | `██████████████████░░` 89.67% |
| Close (90-99.9%) | 96 | | |

## Over time

![history](history.svg?v=71131)

Recent pace: **4 functions/hour** (at this pace the remaining 332 would take ~4 days).

## By function size

![by function size](sizes.svg?v=71131)

| size (bytes) | done | total | |
|---|---:|---:|---|
| 0-15 | 21,380 | 21,392 | `███████████████` 99.9% |
| 16-63 | 28,131 | 28,151 | `███████████████` 99.9% |
| 64-127 | 9,967 | 9,989 | `███████████████` 99.8% |
| 128-511 | 9,018 | 9,063 | `███████████████` 99.5% |
| 512-2047 | 2,353 | 2,479 | `██████████████░` 94.9% |
| 2048+ | 282 | 389 | `███████████░░░░` 72.5% |

## Top contributors

![top contributors](top_contributors.svg?v=71131)


## By game area (largest 25, by name prefix)

| area | done | total | |
|---|---:|---:|---|
| `unnamed (FUN_...)` | 26,709 | 26,741 | `███████████████` 99.9% |
| `Havok` | 7,237 | 7,341 | `███████████████` 98.6% |
| `StaticInit` | 7,289 | 7,289 | `███████████████` 100.0% |
| `Wwise` | 4,224 | 4,262 | `███████████████` 99.1% |
| `Obj` | 1,508 | 1,510 | `███████████████` 99.9% |
| `std::bad_alloc` | 1,376 | 1,380 | `███████████████` 99.7% |
| `Wrap` | 971 | 971 | `███████████████` 100.0% |
| `Class` | 615 | 617 | `███████████████` 99.7% |
| `Vec` | 494 | 495 | `███████████████` 99.8% |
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
| `Init` | 180 | 181 | `███████████████` 99.4% |
| `Thunk` | 164 | 165 | `███████████████` 99.4% |
| `Handle` | 159 | 159 | `███████████████` 100.0% |
| `sr::Biped` | 150 | 154 | `███████████████` 97.4% |

## Who is working on what

_As of 2026-12-26 03:24 UTC (updated with every claim, renew and batch commit; a claim expires 48 h after its last renew)._

| who | working on now | batches finished |
|---|---|---:|
| Bryman360 | 52: hard_1037, hard_1105, hard_1405, hard_1514, hard_1548, hard_1665, hard_1672, hard_1694, hard_1710, hard_1718, hard_1719, hard_1720 ... | 2,533 |
| BumJamas2 | 10: hard_1026, hard_1934, hard_1935, hard_1936, hard_1937, hard_1938, hard_1939, hard_1940, hard_1941, hard_1942 | 103 |
| briank9 | 27: hard_1048, hard_1108, hard_1112, hard_1146, hard_1383, hard_1393, hard_1409, hard_1441, hard_1442, hard_1608, hard_1729, hard_1764 ... | 0 |
| Steve | 2: hard_1943, hard_1944 | 0 |

## Latest matches

| address | function | bytes |
|---|---|---:|
| [00a0e980](../matched/00a0e980_Wwise_GenParams_Init.cpp) | `Wwise::GenParams_Init` | 148 |
| [00a1288c](../matched/00a1288c_StringCopyWorkerW.cpp) | `_StringCopyWorkerW@12` | 68 |
| [00a8ea10](../matched/00a8ea10_hkBvTreeAgent_calcPartnersContinuous.cpp) | `Havok::FUN_00a8ea10` | 4881 |
| [00610100](../matched/00610100_Physics_StepCharacters.cpp) | `Havok::CharacterPhantomCollector::ctor_dtor` | 845 |
| [00617bf0](../matched/00617bf0_hkCollisionFilter_dtor_thunk.cpp) | `hkCollisionFilter::vf00` | 8 |
| [00617c20](../matched/00617c20_hkCollisionFilter_dtor_thunk.cpp) | `hkCollisionFilter::vf00` | 8 |
| [00617ce0](../matched/00617ce0_hkCollisionFilter_dtor_thunk.cpp) | `hkGroupFilter::vf00` | 8 |
| [00617c00](../matched/00617c00_hkCollisionFilter_dtor_thunk.cpp) | `hkCollisionFilter::vf01` | 8 |
| [00617c10](../matched/00617c10_hkCollisionFilter_dtor_thunk.cpp) | `hkCollisionFilter::vf01` | 8 |
| [00617cf0](../matched/00617cf0_hkCollisionFilter_dtor_thunk.cpp) | `hkGroupFilter::vf01` | 8 |
| [00ad7d80](../matched/00ad7d80_Havok_FUN_00ad7d80.cpp) | `Havok::FUN_00ad7d80` | 4392 |
| [009bca00](../matched/009bca00_Wwise_FUN_009bca00.cpp) | `Wwise_FUN_009bca00` | 246 |
| [009c45c0](../matched/009c45c0_Wwise_FUN_009c45c0.cpp) | `Wwise_FUN_009c45c0` | 238 |
| [0079e860](../matched/0079e860_FUN_0079e860.cpp) | `FUN_0079e860` | 52 |
| [00a4a2c0](../matched/00a4a2c0_Str_PutOrNull.cpp) | `Havok_FUN_00a4a2c0` | 44 |
