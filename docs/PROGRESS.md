# Matching progress

_Updated 2026-12-23 20:27 by `tools/match/progress.py`. Every number here is re-verified: each function was recompiled with its original compiler (VS2005, or VS .NET 2003 for Wwise) and compared byte for byte with the original Shadowrun.exe._

| | done | total | |
|---|---:|---:|---|
| **Functions** | 69,621 | 71,468 | `███████████████████░` 97.42% |
| **Code bytes** | 6,621,182 | 8,337,827 | `████████████████░░░░` 79.41% |
| Close (90-99.9%) | 463 | | |

## Over time

![history](history.svg?v=69621)

Recent pace: **51 functions/hour** (at this pace the remaining 1,847 would take ~2 days).

## By function size

![by function size](sizes.svg?v=69621)

| size (bytes) | done | total | |
|---|---:|---:|---|
| 0-15 | 21,372 | 21,393 | `███████████████` 99.9% |
| 16-63 | 27,966 | 28,155 | `███████████████` 99.3% |
| 64-127 | 9,531 | 9,990 | `██████████████░` 95.4% |
| 128-511 | 8,503 | 9,061 | `██████████████░` 93.8% |
| 512-2047 | 2,019 | 2,480 | `████████████░░░` 81.4% |
| 2048+ | 230 | 389 | `█████████░░░░░░` 59.1% |

## Top contributors

![top contributors](top_contributors.svg?v=69621)


## By game area (largest 25, by name prefix)

| area | done | total | |
|---|---:|---:|---|
| `unnamed (FUN_...)` | 26,435 | 26,741 | `███████████████` 98.9% |
| `Havok` | 6,900 | 7,342 | `██████████████░` 94.0% |
| `StaticInit` | 7,287 | 7,289 | `███████████████` 100.0% |
| `Wwise` | 3,991 | 4,262 | `██████████████░` 93.6% |
| `Obj` | 1,480 | 1,510 | `███████████████` 98.0% |
| `std::bad_alloc` | 1,358 | 1,380 | `███████████████` 98.4% |
| `Wrap` | 963 | 971 | `███████████████` 99.2% |
| `Class` | 603 | 617 | `███████████████` 97.7% |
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

_As of 2026-12-24 01:31 UTC (updated with every claim, renew and batch commit; a claim expires 48 h after its last renew)._

| who | working on now | batches finished |
|---|---|---:|
| Bryman360 | 89: retry2_1632, retry2_1656, retry2_1669, retry2_1672, retry2_1673, retry2_1696, retry2_1728, retry2_1734, retry2_1748, retry2_1749, retry2_1756, retry2_1757 ... | 1,187 |
| Steve | 12: hard_033, hard_034, hard_037, hard_044, hard_218, hard_224, hard_241, hard_264, hard_268, hard_335, retry2_2229, retry2_2481 | 194 |
| briank9 | 59: hard_047, hard_114, hard_169, hard_180, hard_191, hard_212, hard_216, hard_253, hard_278, hard_297, hard_330, hard_343 ... | 0 |
| BumJamas2 | 23: hard_195, hard_262, hard_309, hard_316, hard_358, hard_362, hard_363, hard_365, hard_376, hard_378, hard_395, hard_402 ... | 18 |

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
| [00be1a20](../matched/00be1a20_Havok_FUN_00be1a20.cpp) | `Havok_FUN_00be1a20` | 22 |
| [00bcf730](../matched/00bcf730_FUN_00bcf730.cpp) | `FUN_00bcf730` | 24 |
| [00bcf710](../matched/00bcf710_FUN_00bcf710.cpp) | `FUN_00bcf710` | 24 |
