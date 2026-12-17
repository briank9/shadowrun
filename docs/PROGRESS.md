# Matching progress

_Updated 2026-12-17 18:35 by `tools/match/progress.py`. Every number here is re-verified: each function was recompiled with its original compiler (VS2005, or VS .NET 2003 for Wwise) and compared byte for byte with the original Shadowrun.exe._

| | done | total | |
|---|---:|---:|---|
| **Functions** | 63,799 | 71,469 | `██████████████████░░` 89.27% |
| **Code bytes** | 4,821,689 | 8,337,827 | `████████████░░░░░░░░` 57.83% |
| Close (90-99.9%) | 412 | | |

## Over time

![history](history.svg?v=63799)

Recent pace: **1,546 functions/hour** (at this pace the remaining 7,670 would take ~0 days).

## By function size

![by function size](sizes.svg?v=63799)

| size (bytes) | done | total | |
|---|---:|---:|---|
| 0-15 | 21,163 | 21,393 | `███████████████` 98.9% |
| 16-63 | 26,665 | 28,155 | `██████████████░` 94.7% |
| 64-127 | 7,847 | 9,991 | `████████████░░░` 78.5% |
| 128-511 | 6,654 | 9,061 | `███████████░░░░` 73.4% |
| 512-2047 | 1,404 | 2,480 | `████████░░░░░░░` 56.6% |
| 2048+ | 66 | 389 | `███░░░░░░░░░░░░` 17.0% |

## Top contributors

![top contributors](top_contributors.svg?v=63799)


## By game area (largest 25, by name prefix)

| area | done | total | |
|---|---:|---:|---|
| `unnamed (FUN_...)` | 25,464 | 26,741 | `██████████████░` 95.2% |
| `Havok` | 5,845 | 7,343 | `████████████░░░` 79.6% |
| `StaticInit` | 7,283 | 7,289 | `███████████████` 99.9% |
| `Wwise` | 2,764 | 4,262 | `██████████░░░░░` 64.9% |
| `Obj` | 1,389 | 1,510 | `██████████████░` 92.0% |
| `std::bad_alloc` | 1,297 | 1,380 | `██████████████░` 94.0% |
| `Wrap` | 923 | 971 | `██████████████░` 95.1% |
| `Class` | 580 | 617 | `██████████████░` 94.0% |
| `Vec` | 463 | 495 | `██████████████░` 93.5% |
| `List` | 462 | 490 | `██████████████░` 94.3% |
| `Global` | 445 | 455 | `███████████████` 97.8% |
| `Tree` | 447 | 448 | `███████████████` 99.8% |
| `w` | 388 | 411 | `██████████████░` 94.4% |
| `Array` | 299 | 328 | `██████████████░` 91.2% |
| `Xui` | 275 | 295 | `██████████████░` 93.2% |
| `Table` | 249 | 278 | `█████████████░░` 89.6% |
| `std::length_error` | 226 | 227 | `███████████████` 99.6% |
| `Stub` | 215 | 217 | `███████████████` 99.1% |
| `Net` | 170 | 199 | `█████████████░░` 85.4% |
| `Vector` | 193 | 198 | `███████████████` 97.5% |
| `Map` | 182 | 198 | `██████████████░` 91.9% |
| `Init` | 176 | 181 | `███████████████` 97.2% |
| `Thunk` | 156 | 165 | `██████████████░` 94.5% |
| `Handle` | 151 | 159 | `██████████████░` 95.0% |
| `sr::Biped` | 134 | 154 | `█████████████░░` 87.0% |

## Who is working on what

_As of 2026-12-17 23:35 UTC (updated with every claim, renew and batch commit; a claim expires 48 h after its last renew)._

| who | working on now | batches finished |
|---|---|---:|
| briank9 | 1: unlisted_6511 | 2,762 |
| FiveDollarBagel | - | 746 |
| Bryman360 | 10: near2_078, near2_079, near2_080, near2_081, near2_082, near2_083, near2_084, near2_085, near2_086, near2_087 | 338 |
| briank10 | 24: wwise_199, wwise_200, wwise_201, wwise_217, wwise_218, wwise_219, wwise_226, wwise_227, wwise_228, wwise_232, wwise_233, wwise_234 ... | 210 |
| jar311 | 5: small_137, small_138, small_139, small_140, small_141 | 157 |
| Steve | 46: far_001, far_002, far_003, far_004, far_005, far_006, unlisted_1004, unlisted_1023, unlisted_1050, unlisted_1058, unlisted_1087, unlisted_1192 ... | 11 |
| BumJamas2 | 7: near2_006, near2_007, near2_008, near2_009, near2_010, near2_011, near2_012 | 5 |

## Latest matches

| address | function | bytes |
|---|---|---:|
| [009e2bc0](../matched/009e2bc0_Obj_ClearTwoBuffers.cpp) | `Wwise::Obj_ClearTwoBuffers` | 65 |
| [009939c0](../matched/009939c0_Env_FindByNameOrError.cpp) | `Wwise::Env_FindByNameOrError` | 66 |
| [009b49b0](../matched/009b49b0_Pool_AllocNode24.cpp) | `Wwise::Pool_AllocNode24` | 66 |
| [009e3090](../matched/009e3090_Buf_ZeroTwoRegions.cpp) | `Wwise::Buf_ZeroTwoRegions` | 65 |
| [009d99a0](../matched/009d99a0_Wwise_FUN_009d99a0.cpp) | `Wwise_FUN_009d99a0` | 65 |
| [009db520](../matched/009db520_Class_GetPlaybackRemainingSeconds.cpp) | `Wwise::Class_GetPlaybackRemainingSeconds` | 65 |
| [009a8d50](../matched/009a8d50_Obj_CreateAndInitAux.cpp) | `Wwise::Obj_CreateAndInitAux` | 66 |
| [009d9e10](../matched/009d9e10_Wwise_FUN_009d9e10.cpp) | `Wwise_FUN_009d9e10` | 65 |
| [009b2ea0](../matched/009b2ea0_Wwise_FUN_009b2ea0.cpp) | `Wwise_FUN_009b2ea0` | 66 |
| [0099dd10](../matched/0099dd10_Wwise_PairList_FindAndDispatch.cpp) | `Wwise::PairList_FindAndDispatch` | 67 |
| [0099f140](../matched/0099f140_Wwise_Vec_AppendDwordSlot.cpp) | `Wwise::Vec_AppendDwordSlot` | 67 |
| [0099eb20](../matched/0099eb20_Wwise_FUN_0099eb20.cpp) | `Wwise_FUN_0099eb20` | 67 |
| [0099f610](../matched/0099f610_Wwise_FUN_0099f610.cpp) | `Wwise_FUN_0099f610` | 67 |
| [009a0130](../matched/009a0130_Wwise_Ring_AllocNextSlot.cpp) | `Wwise::Ring_AllocNextSlot` | 67 |
| [0099dd60](../matched/0099dd60_Wwise_Table_RemoveKeyIfFound.cpp) | `Wwise::Table_RemoveKeyIfFound` | 67 |
