# Matching progress

_Updated 2026-12-24 12:23 by `tools/match/progress.py`. Every number here is re-verified: each function was recompiled with its original compiler (VS2005, or VS .NET 2003 for Wwise) and compared byte for byte with the original Shadowrun.exe._

| | done | total | |
|---|---:|---:|---|
| **Functions** | 70,919 | 71,468 | `████████████████████` 99.23% |
| **Code bytes** | 7,265,388 | 8,337,827 | `█████████████████░░░` 87.14% |
| Close (90-99.9%) | 191 | | |

## Over time

![history](history.svg?v=70919)

Recent pace: **63 functions/hour** (at this pace the remaining 549 would take ~0 days).

## By function size

![by function size](sizes.svg?v=70919)

| size (bytes) | done | total | |
|---|---:|---:|---|
| 0-15 | 21,379 | 21,393 | `███████████████` 99.9% |
| 16-63 | 28,124 | 28,155 | `███████████████` 99.9% |
| 64-127 | 9,943 | 9,990 | `███████████████` 99.5% |
| 128-511 | 8,958 | 9,061 | `███████████████` 98.9% |
| 512-2047 | 2,254 | 2,480 | `██████████████░` 90.9% |
| 2048+ | 261 | 389 | `██████████░░░░░` 67.1% |

## Top contributors

![top contributors](top_contributors.svg?v=70919)


## By game area (largest 25, by name prefix)

| area | done | total | |
|---|---:|---:|---|
| `unnamed (FUN_...)` | 26,698 | 26,741 | `███████████████` 99.8% |
| `Havok` | 7,194 | 7,342 | `███████████████` 98.0% |
| `StaticInit` | 7,289 | 7,289 | `███████████████` 100.0% |
| `Wwise` | 4,195 | 4,262 | `███████████████` 98.4% |
| `Obj` | 1,504 | 1,510 | `███████████████` 99.6% |
| `std::bad_alloc` | 1,369 | 1,380 | `███████████████` 99.2% |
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

_As of 2026-12-24 18:02 UTC (updated with every claim, renew and batch commit; a claim expires 48 h after its last renew)._

| who | working on now | batches finished |
|---|---|---:|
| Bryman360 | 86: hard_1003, hard_1072, hard_1073, hard_1074, hard_1076, hard_1077, hard_1079, hard_1083, hard_1086, hard_1089, hard_1129, hard_1134 ... | 2,177 |
| BumJamas2 | 14: hard_189, hard_192, hard_413, hard_515, retry2_2592, retry2_2715, retry2_2814, retry2_2847, retry2_2857, retry2_2877, retry2_2886, retry2_2982 ... | 51 |
| briank9 | 64: hard_027, hard_1025, hard_1026, hard_1027, hard_1029, hard_1036, hard_1108, hard_1112, hard_1123, hard_1132, hard_1139, hard_1150 ... | 0 |
| Steve | 1: hard_011 | 10 |

## Latest matches

| address | function | bytes |
|---|---|---:|
| [00a1288c](../matched/00a1288c_StringCopyWorkerW.cpp) | `_StringCopyWorkerW@12` | 68 |
| [00a8ea10](../matched/00a8ea10_hkBvTreeAgent_calcPartnersContinuous.cpp) | `Havok::FUN_00a8ea10` | 4881 |
| [00617c00](../matched/00617c00_hkCollisionFilter_dtor_thunk.cpp) | `hkCollisionFilter::vf01` | 8 |
| [00617c10](../matched/00617c10_hkCollisionFilter_dtor_thunk.cpp) | `hkCollisionFilter::vf01` | 8 |
| [00617cf0](../matched/00617cf0_hkCollisionFilter_dtor_thunk.cpp) | `hkGroupFilter::vf01` | 8 |
| [00617c20](../matched/00617c20_hkCollisionFilter_dtor_thunk.cpp) | `hkCollisionFilter::vf00` | 8 |
| [00617ce0](../matched/00617ce0_hkCollisionFilter_dtor_thunk.cpp) | `hkGroupFilter::vf00` | 8 |
| [00617bf0](../matched/00617bf0_hkCollisionFilter_dtor_thunk.cpp) | `hkCollisionFilter::vf00` | 8 |
| [00610100](../matched/00610100_Physics_StepCharacters.cpp) | `Havok::CharacterPhantomCollector::ctor_dtor` | 845 |
| [00ad7d80](../matched/00ad7d80_Havok_FUN_00ad7d80.cpp) | `Havok::FUN_00ad7d80` | 4392 |
| [009c45c0](../matched/009c45c0_Wwise_FUN_009c45c0.cpp) | `Wwise_FUN_009c45c0` | 238 |
| [009bca00](../matched/009bca00_Wwise_FUN_009bca00.cpp) | `Wwise_FUN_009bca00` | 246 |
| [0079e860](../matched/0079e860_FUN_0079e860.cpp) | `FUN_0079e860` | 52 |
| [00a4a2c0](../matched/00a4a2c0_Str_PutOrNull.cpp) | `Havok_FUN_00a4a2c0` | 44 |
| [00aa3500](../matched/00aa3500_Havok_Quant_ScaleFromRange.cpp) | `Havok_FUN_00aa3500` | 81 |
