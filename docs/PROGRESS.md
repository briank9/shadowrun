# Matching progress

_Updated 2026-12-24 16:38 by `tools/match/progress.py`. Every number here is re-verified: each function was recompiled with its original compiler (VS2005, or VS .NET 2003 for Wwise) and compared byte for byte with the original Shadowrun.exe._

| | done | total | |
|---|---:|---:|---|
| **Functions** | 70,966 | 71,466 | `████████████████████` 99.30% |
| **Code bytes** | 7,315,042 | 8,337,827 | `██████████████████░░` 87.73% |
| Close (90-99.9%) | 181 | | |

## Over time

![history](history.svg?v=70966)

Recent pace: **66 functions/hour** (at this pace the remaining 500 would take ~0 days).

## By function size

![by function size](sizes.svg?v=70966)

| size (bytes) | done | total | |
|---|---:|---:|---|
| 0-15 | 21,379 | 21,392 | `███████████████` 99.9% |
| 16-63 | 28,127 | 28,154 | `███████████████` 99.9% |
| 64-127 | 9,954 | 9,990 | `███████████████` 99.6% |
| 128-511 | 8,963 | 9,061 | `███████████████` 98.9% |
| 512-2047 | 2,276 | 2,480 | `██████████████░` 91.8% |
| 2048+ | 267 | 389 | `██████████░░░░░` 68.6% |

## Top contributors

![top contributors](top_contributors.svg?v=70966)


## By game area (largest 25, by name prefix)

| area | done | total | |
|---|---:|---:|---|
| `unnamed (FUN_...)` | 26,698 | 26,741 | `███████████████` 99.8% |
| `Havok` | 7,211 | 7,342 | `███████████████` 98.2% |
| `StaticInit` | 7,289 | 7,289 | `███████████████` 100.0% |
| `Wwise` | 4,199 | 4,262 | `███████████████` 98.5% |
| `Obj` | 1,504 | 1,510 | `███████████████` 99.6% |
| `std::bad_alloc` | 1,370 | 1,380 | `███████████████` 99.3% |
| `Wrap` | 969 | 971 | `███████████████` 99.8% |
| `Class` | 614 | 617 | `███████████████` 99.5% |
| `Vec` | 492 | 495 | `███████████████` 99.4% |
| `List` | 488 | 490 | `███████████████` 99.6% |
| `Global` | 455 | 455 | `███████████████` 100.0% |
| `Tree` | 448 | 448 | `███████████████` 100.0% |
| `w` | 409 | 411 | `███████████████` 99.5% |
| `Array` | 328 | 328 | `███████████████` 100.0% |
| `Xui` | 294 | 295 | `███████████████` 99.7% |
| `Table` | 275 | 278 | `███████████████` 98.9% |
| `std::length_error` | 227 | 227 | `███████████████` 100.0% |
| `Stub` | 216 | 217 | `███████████████` 99.5% |
| `Net` | 194 | 199 | `███████████████` 97.5% |
| `Vector` | 198 | 198 | `███████████████` 100.0% |
| `Map` | 197 | 198 | `███████████████` 99.5% |
| `Init` | 180 | 181 | `███████████████` 99.4% |
| `Thunk` | 163 | 165 | `███████████████` 98.8% |
| `Handle` | 159 | 159 | `███████████████` 100.0% |
| `sr::Biped` | 149 | 154 | `███████████████` 96.8% |

## Who is working on what

_As of 2026-12-24 21:45 UTC (updated with every claim, renew and batch commit; a claim expires 48 h after its last renew)._

| who | working on now | batches finished |
|---|---|---:|
| Bryman360 | 100: hard_1003, hard_1015, hard_1016, hard_1056, hard_1057, hard_1059, hard_1062, hard_1067, hard_1068, hard_1070, hard_1071, hard_1072 ... | 2,208 |
| BumJamas2 | 3: hard_1026, hard_1475, retry2_3090 | 88 |
| briank9 | 54: hard_012, hard_013, hard_027, hard_1046, hard_1048, hard_1050, hard_1051, hard_1090, hard_1108, hard_1112, hard_1146, hard_1147 ... | 1 |
| Steve | - | 1 |

## Latest matches

| address | function | bytes |
|---|---|---:|
| [00a1288c](../matched/00a1288c_StringCopyWorkerW.cpp) | `_StringCopyWorkerW@12` | 68 |
| [00a8ea10](../matched/00a8ea10_hkBvTreeAgent_calcPartnersContinuous.cpp) | `Havok::FUN_00a8ea10` | 4881 |
| [00617cf0](../matched/00617cf0_hkCollisionFilter_dtor_thunk.cpp) | `hkGroupFilter::vf01` | 8 |
| [00617c00](../matched/00617c00_hkCollisionFilter_dtor_thunk.cpp) | `hkCollisionFilter::vf01` | 8 |
| [00617c20](../matched/00617c20_hkCollisionFilter_dtor_thunk.cpp) | `hkCollisionFilter::vf00` | 8 |
| [00617c10](../matched/00617c10_hkCollisionFilter_dtor_thunk.cpp) | `hkCollisionFilter::vf01` | 8 |
| [00610100](../matched/00610100_Physics_StepCharacters.cpp) | `Havok::CharacterPhantomCollector::ctor_dtor` | 845 |
| [00617ce0](../matched/00617ce0_hkCollisionFilter_dtor_thunk.cpp) | `hkGroupFilter::vf00` | 8 |
| [00617bf0](../matched/00617bf0_hkCollisionFilter_dtor_thunk.cpp) | `hkCollisionFilter::vf00` | 8 |
| [00ad7d80](../matched/00ad7d80_Havok_FUN_00ad7d80.cpp) | `Havok::FUN_00ad7d80` | 4392 |
| [009bca00](../matched/009bca00_Wwise_FUN_009bca00.cpp) | `Wwise_FUN_009bca00` | 246 |
| [009c45c0](../matched/009c45c0_Wwise_FUN_009c45c0.cpp) | `Wwise_FUN_009c45c0` | 238 |
| [0079e860](../matched/0079e860_FUN_0079e860.cpp) | `FUN_0079e860` | 52 |
| [00a4a2c0](../matched/00a4a2c0_Str_PutOrNull.cpp) | `Havok_FUN_00a4a2c0` | 44 |
| [00aa3500](../matched/00aa3500_Havok_Quant_ScaleFromRange.cpp) | `Havok_FUN_00aa3500` | 81 |
