# Matching progress

_Updated 2026-12-23 15:30 by `tools/match/progress.py`. Every number here is re-verified: each function was recompiled with its original compiler (VS2005, or VS .NET 2003 for Wwise) and compared byte for byte with the original Shadowrun.exe._

| | done | total | |
|---|---:|---:|---|
| **Functions** | 69,597 | 71,468 | `███████████████████░` 97.38% |
| **Code bytes** | 6,580,483 | 8,337,827 | `████████████████░░░░` 78.92% |
| Close (90-99.9%) | 490 | | |

## Over time

![history](history.svg?v=69597)

Recent pace: **97 functions/hour** (at this pace the remaining 1,871 would take ~1 days).

## By function size

![by function size](sizes.svg?v=69597)

| size (bytes) | done | total | |
|---|---:|---:|---|
| 0-15 | 21,372 | 21,393 | `███████████████` 99.9% |
| 16-63 | 27,966 | 28,155 | `███████████████` 99.3% |
| 64-127 | 9,530 | 9,990 | `██████████████░` 95.4% |
| 128-511 | 8,501 | 9,061 | `██████████████░` 93.8% |
| 512-2047 | 2,003 | 2,480 | `████████████░░░` 80.8% |
| 2048+ | 225 | 389 | `█████████░░░░░░` 57.8% |

## Top contributors

![top contributors](top_contributors.svg?v=69597)


## By game area (largest 25, by name prefix)

| area | done | total | |
|---|---:|---:|---|
| `unnamed (FUN_...)` | 26,435 | 26,741 | `███████████████` 98.9% |
| `Havok` | 6,886 | 7,342 | `██████████████░` 93.8% |
| `StaticInit` | 7,287 | 7,289 | `███████████████` 100.0% |
| `Wwise` | 3,991 | 4,262 | `██████████████░` 93.6% |
| `Obj` | 1,480 | 1,510 | `███████████████` 98.0% |
| `std::bad_alloc` | 1,358 | 1,380 | `███████████████` 98.4% |
| `Wrap` | 963 | 971 | `███████████████` 99.2% |
| `Class` | 602 | 617 | `███████████████` 97.6% |
| `Vec` | 489 | 495 | `███████████████` 98.8% |
| `List` | 483 | 490 | `███████████████` 98.6% |
| `Global` | 455 | 455 | `███████████████` 100.0% |
| `Tree` | 447 | 448 | `███████████████` 99.8% |
| `w` | 407 | 411 | `███████████████` 99.0% |
| `Array` | 327 | 328 | `███████████████` 99.7% |
| `Xui` | 290 | 295 | `███████████████` 98.3% |
| `Table` | 266 | 278 | `██████████████░` 95.7% |
| `std::length_error` | 227 | 227 | `███████████████` 100.0% |
| `Stub` | 216 | 217 | `███████████████` 99.5% |
| `Net` | 188 | 199 | `██████████████░` 94.5% |
| `Vector` | 198 | 198 | `███████████████` 100.0% |
| `Map` | 196 | 198 | `███████████████` 99.0% |
| `Init` | 177 | 181 | `███████████████` 97.8% |
| `Thunk` | 163 | 165 | `███████████████` 98.8% |
| `Handle` | 155 | 159 | `███████████████` 97.5% |
| `sr::Biped` | 143 | 154 | `██████████████░` 92.9% |

## Who is working on what

_As of 2026-12-23 20:37 UTC (updated with every claim, renew and batch commit; a claim expires 48 h after its last renew)._

| who | working on now | batches finished |
|---|---|---:|
| Bryman360 | 89: retry2_1632, retry2_1656, retry2_1669, retry2_1672, retry2_1673, retry2_1696, retry2_1728, retry2_1734, retry2_1748, retry2_1749, retry2_1756, retry2_1757 ... | 1,187 |
| Steve | 13: hard_048, hard_082, hard_085, hard_089, hard_091, hard_093, hard_113, hard_117, hard_458, hard_494, hard_495, hard_505 ... | 176 |
| BumJamas2 | 16: hard_052, hard_412, hard_466, hard_475, hard_486, hard_487, hard_492, hard_499, hard_500, hard_506, hard_507, hard_508 ... | 2 |
| briank9 | 13: hard_012, hard_013, hard_021, hard_027, hard_029, hard_031, hard_071, hard_103, hard_110, hard_207, hard_349, hard_406 ... | 0 |

## Latest matches

| address | function | bytes |
|---|---|---:|
| [0099a660](../matched/0099a660_Wwise_Score_ComputeWithCandidates.cpp) | `Wwise::Score_ComputeWithCandidates` | 274 |
| [009d59e0](../matched/009d59e0_Wwise_Math_ComputeRatio64.cpp) | `Wwise::Math_ComputeRatio64` | 412 |
| [0099b700](../matched/0099b700_Wwise_Sound_StartPlayback.cpp) | `Wwise::Sound_StartPlayback` | 260 |
| [009c8170](../matched/009c8170_Wwise_Obj_CopyAndBuildSlotTable.cpp) | `Wwise::Obj_CopyAndBuildSlotTable` | 250 |
| [0099b810](../matched/0099b810_Wwise_Sound_StartPlayback.cpp) | `Wwise::Sound_StartPlayback` | 258 |
| [009cbe50](../matched/009cbe50_Wwise_FUN_009cbe50.cpp) | `Wwise_FUN_009cbe50` | 253 |
| [0051b5a0](../matched/0051b5a0_Adept_Cinema_vf11.cpp) | `Adept::Cinema::vf11` | 8 |
| [00aa53d0](../matched/00aa53d0_Havok_FUN_00aa53d0.cpp) | `Havok_FUN_00aa53d0` | 34 |
| [009e3610](../matched/009e3610_Wwise_FUN_009e3610.cpp) | `Wwise_FUN_009e3610` | 34 |
| [00a06ff0](../matched/00a06ff0_Wwise_FUN_00a06ff0.cpp) | `Wwise_FUN_00a06ff0` | 34 |
| [009f8000](../matched/009f8000_Wwise_FUN_009f8000.cpp) | `Wwise_FUN_009f8000` | 34 |
| [00bcf6d0](../matched/00bcf6d0_FUN_00bcf6d0.cpp) | `FUN_00bcf6d0` | 25 |
| [00be1a20](../matched/00be1a20_Havok_FUN_00be1a20.cpp) | `Havok_FUN_00be1a20` | 22 |
| [00bcf710](../matched/00bcf710_FUN_00bcf710.cpp) | `FUN_00bcf710` | 24 |
| [00bcf730](../matched/00bcf730_FUN_00bcf730.cpp) | `FUN_00bcf730` | 24 |
