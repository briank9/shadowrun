# Matching progress

_Updated 2026-12-07 23:20 by `tools/match/progress.py`. Every number here is re-verified: each function was recompiled with VS2005 and compared byte for byte with the original Shadowrun.exe._

| | done | total | |
|---|---:|---:|---|
| **Functions** | 15,332 | 25,919 | `████████████░░░░░░░░` 59.15% |
| **Code bytes** | 1,180,649 | 5,688,196 | `████░░░░░░░░░░░░░░░░` 20.76% |
| Close (90-99.9%) | 101 | | |

## Over time

![history](history.svg)

Recent pace: **172 functions/hour** (at this pace the remaining 10,587 would take ~3 days).

## By function size

| size (bytes) | done | total | |
|---|---:|---:|---|
| 0-15 | 2,424 | 2,494 | `███████████████` 97.2% |
| 16-63 | 7,513 | 8,816 | `█████████████░░` 85.2% |
| 64-127 | 2,166 | 5,335 | `██████░░░░░░░░░` 40.6% |
| 128-511 | 3,115 | 6,926 | `███████░░░░░░░░` 45.0% |
| 512-2047 | 114 | 2,041 | `█░░░░░░░░░░░░░░` 5.6% |
| 2048+ | 0 | 307 | `░░░░░░░░░░░░░░░` 0.0% |

## By game area (largest 25, by name prefix)

| area | done | total | |
|---|---:|---:|---|
| `Obj` | 959 | 1,596 | `█████████░░░░░░` 60.1% |
| `std::bad_alloc` | 992 | 1,381 | `███████████░░░░` 71.8% |
| `Wrap` | 865 | 983 | `█████████████░░` 88.0% |
| `unnamed (FUN_...)` | 466 | 954 | `███████░░░░░░░░` 48.8% |
| `Class` | 391 | 646 | `█████████░░░░░░` 60.5% |
| `Vec` | 421 | 590 | `███████████░░░░` 71.4% |
| `List` | 376 | 506 | `███████████░░░░` 74.3% |
| `Global` | 418 | 455 | `██████████████░` 91.9% |
| `Tree` | 406 | 452 | `█████████████░░` 89.8% |
| `w` | 377 | 436 | `█████████████░░` 86.5% |
| `Array` | 269 | 373 | `███████████░░░░` 72.1% |
| `Table` | 161 | 297 | `████████░░░░░░░` 54.2% |
| `Xui` | 190 | 295 | `██████████░░░░░` 64.4% |
| `std::length_error` | 225 | 227 | `███████████████` 99.1% |
| `Stub` | 218 | 220 | `███████████████` 99.1% |
| `Vector` | 173 | 215 | `████████████░░░` 80.5% |
| `Thunk` | 188 | 212 | `█████████████░░` 88.7% |
| `Net` | 52 | 202 | `████░░░░░░░░░░░` 25.7% |
| `Map` | 136 | 201 | `██████████░░░░░` 67.7% |
| `Init` | 151 | 182 | `████████████░░░` 83.0% |
| `Handle` | 126 | 161 | `████████████░░░` 78.3% |
| `sr::Biped` | 71 | 154 | `███████░░░░░░░░` 46.1% |
| `Singleton` | 136 | 150 | `██████████████░` 90.7% |
| `Pool` | 52 | 133 | `██████░░░░░░░░░` 39.1% |
| `Anim` | 18 | 123 | `██░░░░░░░░░░░░░` 14.6% |

## Who is working on what

| who | claimed batches |
|---|---|
| Bryman360 | 34: big_506, big_507, big_508, big_511, big_516, big_517, big_518, big_521, big_526, big_527, big_530, big_533 ... |
| briank9 | 733: big_009, big_010, big_011, big_012, big_013, big_014, big_015, big_016, big_017, big_018, big_019, big_020 ... |

## Latest matches

| address | function | bytes |
|---|---|---:|
| [00a91220](../matched/00a91220_List_UpsertPairUnique.cpp) | `List_UpsertPairUnique` | 183 |
| [005923f0](../matched/005923f0_Pool_AllocFreeSlot.cpp) | `Pool_AllocFreeSlot` | 183 |
| [00a61480](../matched/00a61480_Sort_QuickPartitionPairs.cpp) | `Sort_QuickPartitionPairs` | 183 |
| [004c96a0](../matched/004c96a0_WString_Assign.cpp) | `WString_Assign` | 183 |
| [00467930](../matched/00467930_std_bad_alloc_ctor_dtor.cpp) | `std::bad_alloc::ctor_dtor` | 183 |
| [00a3edf0](../matched/00a3edf0_Struct_CopyFromShorts.cpp) | `Struct_CopyFromShorts` | 183 |
| [007f6f40](../matched/007f6f40_Obj_CopyFromRecord.cpp) | `Obj_CopyFromRecord` | 180 |
| [0096e450](../matched/0096e450_Render_DrawTwoRects.cpp) | `Render_DrawTwoRects` | 183 |
| [00bdb400](../matched/00bdb400_Hash_RebuildTableFromOld.cpp) | `Hash_RebuildTableFromOld` | 177 |
| [00bccdd0](../matched/00bccdd0_std_bad_alloc_ctor_dtor.cpp) | `std::bad_alloc::ctor_dtor` | 177 |
| [00ba8d5a](../matched/00ba8d5a_Array_DestroyWithItems.cpp) | `Array_DestroyWithItems` | 54 |
| [00ba8ba9](../matched/00ba8ba9_Xui_FindOrSplitNode.cpp) | `Xui_FindOrSplitNode` | 177 |
| [00ba4aa0](../matched/00ba4aa0_Factory_ConnectPair.cpp) | `Factory_ConnectPair` | 54 |
| [00ba0b88](../matched/00ba0b88_HashTable_ClearBuckets32.cpp) | `HashTable_ClearBuckets32` | 54 |
| [00b9d98a](../matched/00b9d98a_Class_DestroyReleaseMembers.cpp) | `Class_DestroyReleaseMembers` | 176 |
