# Matching progress

_Updated 2026-12-24 18:16 by `tools/match/progress.py`. Every number here is re-verified: each function was recompiled with its original compiler (VS2005, or VS .NET 2003 for Wwise) and compared byte for byte with the original Shadowrun.exe._

| | done | total | |
|---|---:|---:|---|
| **Functions** | 71,014 | 71,466 | `████████████████████` 99.37% |
| **Code bytes** | 7,341,262 | 8,337,827 | `██████████████████░░` 88.05% |
| Close (90-99.9%) | 163 | | |

## Over time

![history](history.svg?v=71014)

Recent pace: **63 functions/hour** (at this pace the remaining 452 would take ~0 days).

## By function size

![by function size](sizes.svg?v=71014)

| size (bytes) | done | total | |
|---|---:|---:|---|
| 0-15 | 21,379 | 21,392 | `███████████████` 99.9% |
| 16-63 | 28,127 | 28,154 | `███████████████` 99.9% |
| 64-127 | 9,963 | 9,990 | `███████████████` 99.7% |
| 128-511 | 8,986 | 9,061 | `███████████████` 99.2% |
| 512-2047 | 2,290 | 2,480 | `██████████████░` 92.3% |
| 2048+ | 269 | 389 | `██████████░░░░░` 69.2% |

## Top contributors

![top contributors](top_contributors.svg?v=71014)


## By game area (largest 25, by name prefix)

| area | done | total | |
|---|---:|---:|---|
| `unnamed (FUN_...)` | 26,699 | 26,741 | `███████████████` 99.8% |
| `Havok` | 7,218 | 7,342 | `███████████████` 98.3% |
| `StaticInit` | 7,289 | 7,289 | `███████████████` 100.0% |
| `Wwise` | 4,213 | 4,262 | `███████████████` 98.9% |
| `Obj` | 1,505 | 1,510 | `███████████████` 99.7% |
| `std::bad_alloc` | 1,371 | 1,380 | `███████████████` 99.3% |
| `Wrap` | 970 | 971 | `███████████████` 99.9% |
| `Class` | 614 | 617 | `███████████████` 99.5% |
| `Vec` | 493 | 495 | `███████████████` 99.6% |
| `List` | 490 | 490 | `███████████████` 100.0% |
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
| `sr::Biped` | 150 | 154 | `███████████████` 97.4% |

## Who is working on what

_As of 2026-12-24 23:24 UTC (updated with every claim, renew and batch commit; a claim expires 48 h after its last renew)._

| who | working on now | batches finished |
|---|---|---:|
| Bryman360 | 52: hard_005, hard_006, hard_007, hard_009, hard_019, hard_021, hard_045, hard_1056, hard_1059, hard_1169, hard_1197, hard_1355 ... | 2,353 |
| briank9 | 135: hard_012, hard_013, hard_016, hard_027, hard_1037, hard_1038, hard_1039, hard_1044, hard_1046, hard_1047, hard_1048, hard_1049 ... | 0 |
| BumJamas2 | 4: hard_1026, hard_1571, hard_1574, hard_1690 | 89 |
| Steve | 2: retry2_3090, retry2_3091 | 1 |

## Latest matches

| address | function | bytes |
|---|---|---:|
| [00a1288c](../matched/00a1288c_StringCopyWorkerW.cpp) | `_StringCopyWorkerW@12` | 68 |
| [00a8ea10](../matched/00a8ea10_hkBvTreeAgent_calcPartnersContinuous.cpp) | `Havok::FUN_00a8ea10` | 4881 |
| [00617bf0](../matched/00617bf0_hkCollisionFilter_dtor_thunk.cpp) | `hkCollisionFilter::vf00` | 8 |
| [00617cf0](../matched/00617cf0_hkCollisionFilter_dtor_thunk.cpp) | `hkGroupFilter::vf01` | 8 |
| [00617ce0](../matched/00617ce0_hkCollisionFilter_dtor_thunk.cpp) | `hkGroupFilter::vf00` | 8 |
| [00617c20](../matched/00617c20_hkCollisionFilter_dtor_thunk.cpp) | `hkCollisionFilter::vf00` | 8 |
| [00610100](../matched/00610100_Physics_StepCharacters.cpp) | `Havok::CharacterPhantomCollector::ctor_dtor` | 845 |
| [00617c10](../matched/00617c10_hkCollisionFilter_dtor_thunk.cpp) | `hkCollisionFilter::vf01` | 8 |
| [00617c00](../matched/00617c00_hkCollisionFilter_dtor_thunk.cpp) | `hkCollisionFilter::vf01` | 8 |
| [00ad7d80](../matched/00ad7d80_Havok_FUN_00ad7d80.cpp) | `Havok::FUN_00ad7d80` | 4392 |
| [009bca00](../matched/009bca00_Wwise_FUN_009bca00.cpp) | `Wwise_FUN_009bca00` | 246 |
| [009c45c0](../matched/009c45c0_Wwise_FUN_009c45c0.cpp) | `Wwise_FUN_009c45c0` | 238 |
| [0079e860](../matched/0079e860_FUN_0079e860.cpp) | `FUN_0079e860` | 52 |
| [00a4a2c0](../matched/00a4a2c0_Str_PutOrNull.cpp) | `Havok_FUN_00a4a2c0` | 44 |
| [009f7f80](../matched/009f7f80_Wwise_Ring_Prefetch.cpp) | `Wwise_FUN_009f7f80` | 81 |
