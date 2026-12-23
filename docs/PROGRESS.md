# Matching progress

_Updated 2026-12-23 14:23 by `tools/match/progress.py`. Every number here is re-verified: each function was recompiled with its original compiler (VS2005, or VS .NET 2003 for Wwise) and compared byte for byte with the original Shadowrun.exe._

| | done | total | |
|---|---:|---:|---|
| **Functions** | 69,523 | 71,468 | `███████████████████░` 97.28% |
| **Code bytes** | 6,530,938 | 8,337,827 | `████████████████░░░░` 78.33% |
| Close (90-99.9%) | 473 | | |

## Over time

![history](history.svg?v=69523)

Recent pace: **106 functions/hour** (at this pace the remaining 1,945 would take ~1 days).

## By function size

![by function size](sizes.svg?v=69523)

| size (bytes) | done | total | |
|---|---:|---:|---|
| 0-15 | 21,372 | 21,393 | `███████████████` 99.9% |
| 16-63 | 27,966 | 28,155 | `███████████████` 99.3% |
| 64-127 | 9,530 | 9,990 | `██████████████░` 95.4% |
| 128-511 | 8,477 | 9,061 | `██████████████░` 93.6% |
| 512-2047 | 1,953 | 2,480 | `████████████░░░` 78.8% |
| 2048+ | 225 | 389 | `█████████░░░░░░` 57.8% |

## Top contributors

![top contributors](top_contributors.svg?v=69523)


## By game area (largest 25, by name prefix)

| area | done | total | |
|---|---:|---:|---|
| `unnamed (FUN_...)` | 26,428 | 26,741 | `███████████████` 98.8% |
| `Havok` | 6,876 | 7,342 | `██████████████░` 93.7% |
| `StaticInit` | 7,286 | 7,289 | `███████████████` 100.0% |
| `Wwise` | 3,988 | 4,262 | `██████████████░` 93.6% |
| `Obj` | 1,480 | 1,510 | `███████████████` 98.0% |
| `std::bad_alloc` | 1,356 | 1,380 | `███████████████` 98.3% |
| `Wrap` | 963 | 971 | `███████████████` 99.2% |
| `Class` | 602 | 617 | `███████████████` 97.6% |
| `Vec` | 488 | 495 | `███████████████` 98.6% |
| `List` | 483 | 490 | `███████████████` 98.6% |
| `Global` | 455 | 455 | `███████████████` 100.0% |
| `Tree` | 447 | 448 | `███████████████` 99.8% |
| `w` | 407 | 411 | `███████████████` 99.0% |
| `Array` | 327 | 328 | `███████████████` 99.7% |
| `Xui` | 289 | 295 | `███████████████` 98.0% |
| `Table` | 265 | 278 | `██████████████░` 95.3% |
| `std::length_error` | 227 | 227 | `███████████████` 100.0% |
| `Stub` | 216 | 217 | `███████████████` 99.5% |
| `Net` | 187 | 199 | `██████████████░` 94.0% |
| `Vector` | 198 | 198 | `███████████████` 100.0% |
| `Map` | 196 | 198 | `███████████████` 99.0% |
| `Init` | 177 | 181 | `███████████████` 97.8% |
| `Thunk` | 163 | 165 | `███████████████` 98.8% |
| `Handle` | 155 | 159 | `███████████████` 97.5% |
| `sr::Biped` | 143 | 154 | `██████████████░` 92.9% |

## Who is working on what

_As of 2026-12-23 20:20 UTC (updated with every claim, renew and batch commit; a claim expires 48 h after its last renew)._

| who | working on now | batches finished |
|---|---|---:|
| Bryman360 | 153: retry2_1785, retry2_1786, retry2_1790, retry2_1796, retry2_1798, retry2_1800, retry2_1804, retry2_1806, retry2_1820, retry2_1823, retry2_1842, retry2_1845 ... | 1,101 |
| Steve | 23: hard_001, hard_002, hard_003, hard_008, hard_048, hard_082, hard_085, hard_089, hard_091, hard_093, hard_113, hard_117 ... | 161 |
| briank9 | 29: hard_012, hard_013, hard_014, hard_016, hard_021, hard_027, hard_029, hard_030, hard_031, hard_033, hard_034, hard_037 ... | 0 |
| BumJamas2 | 9: hard_052, hard_065, hard_083, hard_412, hard_486, hard_506, hard_510, hard_512, hard_518 | 0 |

## Latest matches

| address | function | bytes |
|---|---|---:|
| [0099a660](../matched/0099a660_Wwise_Score_ComputeWithCandidates.cpp) | `Wwise::Score_ComputeWithCandidates` | 274 |
| [009d59e0](../matched/009d59e0_Wwise_Math_ComputeRatio64.cpp) | `Wwise::Math_ComputeRatio64` | 412 |
| [0099b700](../matched/0099b700_Wwise_Sound_StartPlayback.cpp) | `Wwise::Sound_StartPlayback` | 260 |
| [0099b810](../matched/0099b810_Wwise_Sound_StartPlayback.cpp) | `Wwise::Sound_StartPlayback` | 258 |
| [009c8170](../matched/009c8170_Wwise_Obj_CopyAndBuildSlotTable.cpp) | `Wwise::Obj_CopyAndBuildSlotTable` | 250 |
| [009cbe50](../matched/009cbe50_Wwise_FUN_009cbe50.cpp) | `Wwise_FUN_009cbe50` | 253 |
| [0051b5a0](../matched/0051b5a0_Adept_Cinema_vf11.cpp) | `Adept::Cinema::vf11` | 8 |
| [00aa53d0](../matched/00aa53d0_Havok_FUN_00aa53d0.cpp) | `Havok_FUN_00aa53d0` | 34 |
| [00a06ff0](../matched/00a06ff0_Wwise_FUN_00a06ff0.cpp) | `Wwise_FUN_00a06ff0` | 34 |
| [009f8000](../matched/009f8000_Wwise_FUN_009f8000.cpp) | `Wwise_FUN_009f8000` | 34 |
| [009e3610](../matched/009e3610_Wwise_FUN_009e3610.cpp) | `Wwise_FUN_009e3610` | 34 |
| [00bcf6d0](../matched/00bcf6d0_FUN_00bcf6d0.cpp) | `FUN_00bcf6d0` | 25 |
| [00bcf710](../matched/00bcf710_FUN_00bcf710.cpp) | `FUN_00bcf710` | 24 |
| [00be1a20](../matched/00be1a20_Havok_FUN_00be1a20.cpp) | `Havok_FUN_00be1a20` | 22 |
| [00bcf730](../matched/00bcf730_FUN_00bcf730.cpp) | `FUN_00bcf730` | 24 |
