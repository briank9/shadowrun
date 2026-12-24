# Matching progress

_Updated 2026-12-24 09:10 by `tools/match/progress.py`. Every number here is re-verified: each function was recompiled with its original compiler (VS2005, or VS .NET 2003 for Wwise) and compared byte for byte with the original Shadowrun.exe._

| | done | total | |
|---|---:|---:|---|
| **Functions** | 70,833 | 71,468 | `████████████████████` 99.11% |
| **Code bytes** | 7,025,081 | 8,337,827 | `█████████████████░░░` 84.26% |
| Close (90-99.9%) | 235 | | |

## Over time

![history](history.svg?v=70833)

Recent pace: **76 functions/hour** (at this pace the remaining 635 would take ~0 days).

## By function size

![by function size](sizes.svg?v=70833)

| size (bytes) | done | total | |
|---|---:|---:|---|
| 0-15 | 21,378 | 21,393 | `███████████████` 99.9% |
| 16-63 | 28,115 | 28,155 | `███████████████` 99.9% |
| 64-127 | 9,927 | 9,990 | `███████████████` 99.4% |
| 128-511 | 8,932 | 9,061 | `███████████████` 98.6% |
| 512-2047 | 2,233 | 2,480 | `██████████████░` 90.0% |
| 2048+ | 248 | 389 | `██████████░░░░░` 63.8% |

## Top contributors

![top contributors](top_contributors.svg?v=70833)


## By game area (largest 25, by name prefix)

| area | done | total | |
|---|---:|---:|---|
| `unnamed (FUN_...)` | 26,679 | 26,741 | `███████████████` 99.8% |
| `Havok` | 7,181 | 7,342 | `███████████████` 97.8% |
| `StaticInit` | 7,289 | 7,289 | `███████████████` 100.0% |
| `Wwise` | 4,182 | 4,262 | `███████████████` 98.1% |
| `Obj` | 1,504 | 1,510 | `███████████████` 99.6% |
| `std::bad_alloc` | 1,368 | 1,380 | `███████████████` 99.1% |
| `Wrap` | 969 | 971 | `███████████████` 99.8% |
| `Class` | 614 | 617 | `███████████████` 99.5% |
| `Vec` | 492 | 495 | `███████████████` 99.4% |
| `List` | 488 | 490 | `███████████████` 99.6% |
| `Global` | 455 | 455 | `███████████████` 100.0% |
| `Tree` | 448 | 448 | `███████████████` 100.0% |
| `w` | 409 | 411 | `███████████████` 99.5% |
| `Array` | 328 | 328 | `███████████████` 100.0% |
| `Xui` | 294 | 295 | `███████████████` 99.7% |
| `Table` | 274 | 278 | `███████████████` 98.6% |
| `std::length_error` | 227 | 227 | `███████████████` 100.0% |
| `Stub` | 216 | 217 | `███████████████` 99.5% |
| `Net` | 193 | 199 | `███████████████` 97.0% |
| `Vector` | 198 | 198 | `███████████████` 100.0% |
| `Map` | 197 | 198 | `███████████████` 99.5% |
| `Init` | 180 | 181 | `███████████████` 99.4% |
| `Thunk` | 163 | 165 | `███████████████` 98.8% |
| `Handle` | 159 | 159 | `███████████████` 100.0% |
| `sr::Biped` | 148 | 154 | `██████████████░` 96.1% |

## Who is working on what

_As of 2026-12-24 14:14 UTC (updated with every claim, renew and batch commit; a claim expires 48 h after its last renew)._

| who | working on now | batches finished |
|---|---|---:|
| Bryman360 | 114: hard_015, hard_018, hard_023, hard_024, hard_025, hard_036, hard_039, hard_040, hard_046, hard_047, hard_053, hard_056 ... | 2,063 |
| briank9 | 100: hard_007, hard_1008, hard_1013, hard_1015, hard_1022, hard_1023, hard_1024, hard_1025, hard_1026, hard_1027, hard_1029, hard_1031 ... | 0 |
| BumJamas2 | 15: hard_189, hard_192, hard_413, hard_515, retry2_2592, retry2_2715, retry2_2814, retry2_2847, retry2_2857, retry2_2877, retry2_2886, retry2_2982 ... | 51 |
| Steve | 1: hard_011 | 10 |

## Latest matches

| address | function | bytes |
|---|---|---:|
| [00617cf0](../matched/00617cf0_hkCollisionFilter_dtor_thunk.cpp) | `hkGroupFilter::vf01` | 8 |
| [00617c20](../matched/00617c20_hkCollisionFilter_dtor_thunk.cpp) | `hkCollisionFilter::vf00` | 8 |
| [00617ce0](../matched/00617ce0_hkCollisionFilter_dtor_thunk.cpp) | `hkGroupFilter::vf00` | 8 |
| [00617c10](../matched/00617c10_hkCollisionFilter_dtor_thunk.cpp) | `hkCollisionFilter::vf01` | 8 |
| [00617bf0](../matched/00617bf0_hkCollisionFilter_dtor_thunk.cpp) | `hkCollisionFilter::vf00` | 8 |
| [00610100](../matched/00610100_Physics_StepCharacters.cpp) | `Havok::CharacterPhantomCollector::ctor_dtor` | 845 |
| [00617c00](../matched/00617c00_hkCollisionFilter_dtor_thunk.cpp) | `hkCollisionFilter::vf01` | 8 |
| [00ad7d80](../matched/00ad7d80_Havok_FUN_00ad7d80.cpp) | `Havok::FUN_00ad7d80` | 4392 |
| [009c45c0](../matched/009c45c0_Wwise_FUN_009c45c0.cpp) | `Wwise_FUN_009c45c0` | 238 |
| [009bca00](../matched/009bca00_Wwise_FUN_009bca00.cpp) | `Wwise_FUN_009bca00` | 246 |
| [00a4a2c0](../matched/00a4a2c0_Str_PutOrNull.cpp) | `Havok_FUN_00a4a2c0` | 44 |
| [0079e860](../matched/0079e860_FUN_0079e860.cpp) | `FUN_0079e860` | 52 |
| [00aa3500](../matched/00aa3500_Havok_Quant_ScaleFromRange.cpp) | `Havok_FUN_00aa3500` | 81 |
| [00afc840](../matched/00afc840_Havok_FUN_00afc840.cpp) | `Havok_FUN_00afc840` | 84 |
| [00a3c120](../matched/00a3c120_Havok_FUN_00a3c120.cpp) | `Havok_FUN_00a3c120` | 127 |
