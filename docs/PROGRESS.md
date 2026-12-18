# Matching progress

_Updated 2026-12-18 10:35 by `tools/match/progress.py`. Every number here is re-verified: each function was recompiled with its original compiler (VS2005, or VS .NET 2003 for Wwise) and compared byte for byte with the original Shadowrun.exe._

| | done | total | |
|---|---:|---:|---|
| **Functions** | 64,436 | 71,469 | `██████████████████░░` 90.16% |
| **Code bytes** | 4,897,503 | 8,337,827 | `████████████░░░░░░░░` 58.74% |
| Close (90-99.9%) | 430 | | |

## Over time

![history](history.svg?v=64436)

Recent pace: **78 functions/hour** (at this pace the remaining 7,033 would take ~4 days).

## By function size

![by function size](sizes.svg?v=64436)

| size (bytes) | done | total | |
|---|---:|---:|---|
| 0-15 | 21,163 | 21,393 | `███████████████` 98.9% |
| 16-63 | 26,665 | 28,155 | `██████████████░` 94.7% |
| 64-127 | 8,315 | 9,991 | `████████████░░░` 83.2% |
| 128-511 | 6,816 | 9,061 | `███████████░░░░` 75.2% |
| 512-2047 | 1,411 | 2,480 | `█████████░░░░░░` 56.9% |
| 2048+ | 66 | 389 | `███░░░░░░░░░░░░` 17.0% |

## Top contributors

![top contributors](top_contributors.svg?v=64436)


## By game area (largest 25, by name prefix)

| area | done | total | |
|---|---:|---:|---|
| `unnamed (FUN_...)` | 25,466 | 26,741 | `██████████████░` 95.2% |
| `Havok` | 5,845 | 7,343 | `████████████░░░` 79.6% |
| `StaticInit` | 7,283 | 7,289 | `███████████████` 99.9% |
| `Wwise` | 3,378 | 4,262 | `████████████░░░` 79.3% |
| `Obj` | 1,390 | 1,510 | `██████████████░` 92.1% |
| `std::bad_alloc` | 1,298 | 1,380 | `██████████████░` 94.1% |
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

_As of 2026-12-18 15:42 UTC (updated with every claim, renew and batch commit; a claim expires 48 h after its last renew)._

| who | working on now | batches finished |
|---|---|---:|
| briank9 | 1: unlisted_6511 | 2,762 |
| briank10 | 84: wwise_469, wwise_470, wwise_471, wwise_484, wwise_485, wwise_486, wwise_493, wwise_494, wwise_495, wwise_499, wwise_500, wwise_501 ... | 321 |
| Bryman360 | 10: near2_078, near2_079, near2_080, near2_081, near2_082, near2_083, near2_084, near2_085, near2_086, near2_087 | 338 |
| jar311 | 5: small_137, small_138, small_139, small_140, small_141 | 157 |
| Steve | 44: far_009, far_010, far_011, far_012, unlisted_1004, unlisted_1023, unlisted_1050, unlisted_1058, unlisted_1087, unlisted_1192, unlisted_1460, unlisted_1486 ... | 17 |
| BumJamas2 | 6: near2_010, near2_012, near2_088, near2_089, near2_090, near2_091 | 10 |

## Latest matches

| address | function | bytes |
|---|---|---:|
| [009904c0](../matched/009904c0_Wwise_FreeList_Insert.cpp) | `Wwise::FreeList_Insert` | 182 |
| [009f6390](../matched/009f6390_Wwise_FUN_009f6390.cpp) | `Wwise_FUN_009f6390` | 179 |
| [0098f6f0](../matched/0098f6f0_Wwise_Audio_ShutdownStreamMgr.cpp) | `Wwise::Audio_ShutdownStreamMgr` | 180 |
| [00a122f0](../matched/00a122f0_Wwise_FUN_00a122f0.cpp) | `Wwise_FUN_00a122f0` | 178 |
| [00994de0](../matched/00994de0_Events_DispatchToListenerList.cpp) | `Wwise::Events_DispatchToListenerList` | 178 |
| [009af580](../matched/009af580_Obj_InitDefaultsCtor.cpp) | `Wwise::Obj_InitDefaultsCtor` | 178 |
| [0099cd20](../matched/0099cd20_Wwise_Array_GrowRecords12.cpp) | `Wwise::Array_GrowRecords12` | 183 |
| [009e2d30](../matched/009e2d30_Wwise_Ctor_ZeroObjectFields.cpp) | `Wwise::Ctor_ZeroObjectFields` | 182 |
| [009b3980](../matched/009b3980_Wwise_Vector_Grow12.cpp) | `Wwise::Vector_Grow12` | 183 |
| [009a0990](../matched/009a0990_Wwise_Mem_AkMallocFreeCombo.cpp) | `Wwise::Mem_AkMallocFreeCombo` | 183 |
| [009bb4a0](../matched/009bb4a0_Wwise_Obj_InitDefaultFieldsAndTable.cpp) | `Wwise::Obj_InitDefaultFieldsAndTable` | 177 |
| [00a0ea40](../matched/00a0ea40_Obj_CopyStateFields.cpp) | `Wwise::Obj_CopyStateFields` | 172 |
| [009bb000](../matched/009bb000_Obj_BindEntryFromHashTable.cpp) | `Wwise::Obj_BindEntryFromHashTable` | 174 |
| [009afd40](../matched/009afd40_Dispatch_VirtualByType.cpp) | `Wwise::Dispatch_VirtualByType` | 175 |
| [009b3fd0](../matched/009b3fd0_Wwise_FUN_009b3fd0.cpp) | `Wwise_FUN_009b3fd0` | 168 |
