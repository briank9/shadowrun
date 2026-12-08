# Matching progress

_Updated 2026-12-07 23:21 by `tools/match/progress.py`. Every number here is re-verified: each function was recompiled with VS2005 and compared byte for byte with the original Shadowrun.exe._

| | done | total | |
|---|---:|---:|---|
| **Functions** | 15,343 | 25,919 | `████████████░░░░░░░░` 59.20% |
| **Code bytes** | 1,182,670 | 5,688,196 | `████░░░░░░░░░░░░░░░░` 20.79% |
| Close (90-99.9%) | 101 | | |

## Over time

![history](history.svg)

Recent pace: **172 functions/hour** (at this pace the remaining 10,576 would take ~3 days).

## By function size

| size (bytes) | done | total | |
|---|---:|---:|---|
| 0-15 | 2,424 | 2,494 | `███████████████` 97.2% |
| 16-63 | 7,513 | 8,816 | `█████████████░░` 85.2% |
| 64-127 | 2,166 | 5,335 | `██████░░░░░░░░░` 40.6% |
| 128-511 | 3,126 | 6,926 | `███████░░░░░░░░` 45.1% |
| 512-2047 | 114 | 2,041 | `█░░░░░░░░░░░░░░` 5.6% |
| 2048+ | 0 | 307 | `░░░░░░░░░░░░░░░` 0.0% |

## By game area (largest 25, by name prefix)

| area | done | total | |
|---|---:|---:|---|
| `Obj` | 960 | 1,596 | `█████████░░░░░░` 60.2% |
| `std::bad_alloc` | 996 | 1,381 | `███████████░░░░` 72.1% |
| `Wrap` | 865 | 983 | `█████████████░░` 88.0% |
| `unnamed (FUN_...)` | 467 | 954 | `███████░░░░░░░░` 49.0% |
| `Class` | 391 | 646 | `█████████░░░░░░` 60.5% |
| `Vec` | 421 | 590 | `███████████░░░░` 71.4% |
| `List` | 376 | 506 | `███████████░░░░` 74.3% |
| `Global` | 418 | 455 | `██████████████░` 91.9% |
| `Tree` | 406 | 452 | `█████████████░░` 89.8% |
| `w` | 377 | 436 | `█████████████░░` 86.5% |
| `Array` | 269 | 373 | `███████████░░░░` 72.1% |
| `Table` | 161 | 297 | `████████░░░░░░░` 54.2% |
| `Xui` | 191 | 295 | `██████████░░░░░` 64.7% |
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
| `Anim` | 19 | 123 | `██░░░░░░░░░░░░░` 15.4% |

## Who is working on what

| who | claimed batches |
|---|---|
| Bryman360 | 34: big_506, big_507, big_508, big_511, big_516, big_517, big_518, big_521, big_526, big_527, big_530, big_533 ... |
| briank9 | 735: big_009, big_010, big_011, big_012, big_013, big_014, big_015, big_016, big_017, big_018, big_019, big_020 ... |

## Latest matches

| address | function | bytes |
|---|---|---:|
| [00bdaf60](../matched/00bdaf60_Hash_InsertStringKey.cpp) | `Hash_InsertStringKey` | 182 |
| [00a91220](../matched/00a91220_List_UpsertPairUnique.cpp) | `List_UpsertPairUnique` | 183 |
| [00a61480](../matched/00a61480_Sort_QuickPartitionPairs.cpp) | `Sort_QuickPartitionPairs` | 183 |
| [00a3edf0](../matched/00a3edf0_Struct_CopyFromShorts.cpp) | `Struct_CopyFromShorts` | 183 |
| [0096e450](../matched/0096e450_Render_DrawTwoRects.cpp) | `Render_DrawTwoRects` | 183 |
| [008b9c20](../matched/008b9c20_Pool_AnyEntryPassesCallback.cpp) | `Pool_AnyEntryPassesCallback` | 183 |
| [007c5140](../matched/007c5140_sr_humanPlayer_vf41.cpp) | `sr::humanPlayer::vf41` | 183 |
| [005923f0](../matched/005923f0_Pool_AllocFreeSlot.cpp) | `Pool_AllocFreeSlot` | 183 |
| [004c96a0](../matched/004c96a0_WString_Assign.cpp) | `WString_Assign` | 183 |
| [00467930](../matched/00467930_std_bad_alloc_ctor_dtor.cpp) | `std::bad_alloc::ctor_dtor` | 183 |
| [00425400](../matched/00425400_std_bad_alloc_ctor_dtor.cpp) | `std::bad_alloc::ctor_dtor` | 183 |
| [0073f630](../matched/0073f630_std_bad_alloc_ctor_dtor.cpp) | `std::bad_alloc::ctor_dtor` | 184 |
| [0047ef50](../matched/0047ef50_Anim_InitStateTableOnce.cpp) | `Anim_InitStateTableOnce` | 184 |
| [004461e0](../matched/004461e0_Record44_CopyAssign.cpp) | `Record44_CopyAssign` | 184 |
| [00405680](../matched/00405680_std_bad_alloc_ctor_dtor.cpp) | `std::bad_alloc::ctor_dtor` | 184 |
