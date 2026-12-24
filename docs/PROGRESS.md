# Matching progress

_Updated 2026-12-24 03:00 by `tools/match/progress.py`. Every number here is re-verified: each function was recompiled with its original compiler (VS2005, or VS .NET 2003 for Wwise) and compared byte for byte with the original Shadowrun.exe._

| | done | total | |
|---|---:|---:|---|
| **Functions** | 69,855 | 71,468 | `████████████████████` 97.74% |
| **Code bytes** | 6,804,870 | 8,337,827 | `████████████████░░░░` 81.61% |
| Close (90-99.9%) | 357 | | |

## Over time

![history](history.svg?v=69855)

Recent pace: **45 functions/hour** (at this pace the remaining 1,613 would take ~2 days).

## By function size

![by function size](sizes.svg?v=69855)

| size (bytes) | done | total | |
|---|---:|---:|---|
| 0-15 | 21,372 | 21,393 | `███████████████` 99.9% |
| 16-63 | 27,966 | 28,155 | `███████████████` 99.3% |
| 64-127 | 9,531 | 9,990 | `██████████████░` 95.4% |
| 128-511 | 8,594 | 9,061 | `██████████████░` 94.8% |
| 512-2047 | 2,155 | 2,480 | `█████████████░░` 86.9% |
| 2048+ | 237 | 389 | `█████████░░░░░░` 60.9% |

## Top contributors

![top contributors](top_contributors.svg?v=69855)


## By game area (largest 25, by name prefix)

| area | done | total | |
|---|---:|---:|---|
| `unnamed (FUN_...)` | 26,458 | 26,741 | `███████████████` 98.9% |
| `Havok` | 6,976 | 7,342 | `██████████████░` 95.0% |
| `StaticInit` | 7,287 | 7,289 | `███████████████` 100.0% |
| `Wwise` | 4,013 | 4,262 | `██████████████░` 94.2% |
| `Obj` | 1,485 | 1,510 | `███████████████` 98.3% |
| `std::bad_alloc` | 1,364 | 1,380 | `███████████████` 98.8% |
| `Wrap` | 963 | 971 | `███████████████` 99.2% |
| `Class` | 605 | 617 | `███████████████` 98.1% |
| `Vec` | 489 | 495 | `███████████████` 98.8% |
| `List` | 483 | 490 | `███████████████` 98.6% |
| `Global` | 455 | 455 | `███████████████` 100.0% |
| `Tree` | 447 | 448 | `███████████████` 99.8% |
| `w` | 407 | 411 | `███████████████` 99.0% |
| `Array` | 327 | 328 | `███████████████` 99.7% |
| `Xui` | 290 | 295 | `███████████████` 98.3% |
| `Table` | 267 | 278 | `██████████████░` 96.0% |
| `std::length_error` | 227 | 227 | `███████████████` 100.0% |
| `Stub` | 216 | 217 | `███████████████` 99.5% |
| `Net` | 189 | 199 | `██████████████░` 95.0% |
| `Vector` | 198 | 198 | `███████████████` 100.0% |
| `Map` | 196 | 198 | `███████████████` 99.0% |
| `Init` | 177 | 181 | `███████████████` 97.8% |
| `Thunk` | 163 | 165 | `███████████████` 98.8% |
| `Handle` | 155 | 159 | `███████████████` 97.5% |
| `sr::Biped` | 147 | 154 | `██████████████░` 95.5% |

## Who is working on what

_As of 2026-12-24 08:05 UTC (updated with every claim, renew and batch commit; a claim expires 48 h after its last renew)._

| who | working on now | batches finished |
|---|---|---:|
| Bryman360 | 128: retry2_1216, retry2_1585, retry2_1589, retry2_1591, retry2_1593, retry2_1594, retry2_1602, retry2_1606, retry2_1610, retry2_1620, retry2_1622, retry2_1623 ... | 1,319 |
| Steve | 5: hard_218, hard_224, hard_241, hard_264, hard_268 | 201 |
| briank9 | 62: hard_767, hard_768, hard_770, hard_771, hard_772, hard_773, hard_776, hard_777, hard_778, hard_779, hard_780, hard_781 ... | 0 |
| BumJamas2 | 10: hard_195, hard_262, hard_358, hard_362, hard_363, hard_376, hard_378, hard_402, hard_430, hard_438 | 31 |

## Latest matches

| address | function | bytes |
|---|---|---:|
| [00aa1e60](../matched/00aa1e60_Havok_FUN_00aa1e60.cpp) | `Havok_FUN_00aa1e60` | 252 |
| [00557a90](../matched/00557a90_FUN_00557a90.cpp) | `FUN_00557a90` | 249 |
| [0058fc10](../matched/0058fc10_FUN_0058fc10.cpp) | `FUN_0058fc10` | 248 |
| [009b75c0](../matched/009b75c0_Wwise_FUN_009b75c0.cpp) | `Wwise_FUN_009b75c0` | 253 |
| [00b50340](../matched/00b50340_hkDefaultBuiltinTypeRegistry_ctor.cpp) | `Havok_FUN_00b50340` | 247 |
| [0099a660](../matched/0099a660_Wwise_Score_ComputeWithCandidates.cpp) | `Wwise::Score_ComputeWithCandidates` | 274 |
| [009d59e0](../matched/009d59e0_Wwise_Math_ComputeRatio64.cpp) | `Wwise::Math_ComputeRatio64` | 412 |
| [0099b700](../matched/0099b700_Wwise_Sound_StartPlayback.cpp) | `Wwise::Sound_StartPlayback` | 260 |
| [0099b810](../matched/0099b810_Wwise_Sound_StartPlayback.cpp) | `Wwise::Sound_StartPlayback` | 258 |
| [009c8170](../matched/009c8170_Wwise_Obj_CopyAndBuildSlotTable.cpp) | `Wwise::Obj_CopyAndBuildSlotTable` | 250 |
| [009cbe50](../matched/009cbe50_Wwise_FUN_009cbe50.cpp) | `Wwise_FUN_009cbe50` | 253 |
| [0051b5a0](../matched/0051b5a0_Adept_Cinema_vf11.cpp) | `Adept::Cinema::vf11` | 8 |
| [00aa53d0](../matched/00aa53d0_Havok_FUN_00aa53d0.cpp) | `Havok_FUN_00aa53d0` | 34 |
| [00a06ff0](../matched/00a06ff0_Wwise_FUN_00a06ff0.cpp) | `Wwise_FUN_00a06ff0` | 34 |
| [009e3610](../matched/009e3610_Wwise_FUN_009e3610.cpp) | `Wwise_FUN_009e3610` | 34 |
