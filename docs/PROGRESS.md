# Matching progress

_Updated 2026-12-07 23:18 by `tools/match/progress.py`. Every number here is re-verified: each function was recompiled with VS2005 and compared byte for byte with the original Shadowrun.exe._

| | done | total | |
|---|---:|---:|---|
| **Functions** | 15,318 | 25,919 | `████████████░░░░░░░░` 59.10% |
| **Code bytes** | 1,178,097 | 5,688,196 | `████░░░░░░░░░░░░░░░░` 20.71% |
| Close (90-99.9%) | 100 | | |

## Over time

![history](history.svg)

Recent pace: **171 functions/hour** (at this pace the remaining 10,601 would take ~3 days).

## By function size

| size (bytes) | done | total | |
|---|---:|---:|---|
| 0-15 | 2,424 | 2,494 | `███████████████` 97.2% |
| 16-63 | 7,513 | 8,816 | `█████████████░░` 85.2% |
| 64-127 | 2,166 | 5,335 | `██████░░░░░░░░░` 40.6% |
| 128-511 | 3,101 | 6,926 | `███████░░░░░░░░` 44.8% |
| 512-2047 | 114 | 2,041 | `█░░░░░░░░░░░░░░` 5.6% |
| 2048+ | 0 | 307 | `░░░░░░░░░░░░░░░` 0.0% |

## By game area (largest 25, by name prefix)

| area | done | total | |
|---|---:|---:|---|
| `Obj` | 958 | 1,596 | `█████████░░░░░░` 60.0% |
| `std::bad_alloc` | 990 | 1,381 | `███████████░░░░` 71.7% |
| `Wrap` | 865 | 983 | `█████████████░░` 88.0% |
| `unnamed (FUN_...)` | 466 | 954 | `███████░░░░░░░░` 48.8% |
| `Class` | 391 | 646 | `█████████░░░░░░` 60.5% |
| `Vec` | 421 | 590 | `███████████░░░░` 71.4% |
| `List` | 375 | 506 | `███████████░░░░` 74.1% |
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
| `Pool` | 50 | 133 | `██████░░░░░░░░░` 37.6% |
| `Anim` | 18 | 123 | `██░░░░░░░░░░░░░` 14.6% |

## Who is working on what

| who | claimed batches |
|---|---|
| Bryman360 | 29: big_506, big_507, big_508, big_511, big_516, big_517, big_518, big_521, big_526, big_527, big_530, big_533 ... |
| briank9 | 733: big_009, big_010, big_011, big_012, big_013, big_014, big_015, big_016, big_017, big_018, big_019, big_020 ... |

## Latest matches

| address | function | bytes |
|---|---|---:|
| [00bdb400](../matched/00bdb400_Hash_RebuildTableFromOld.cpp) | `Hash_RebuildTableFromOld` | 177 |
| [00bccdd0](../matched/00bccdd0_std_bad_alloc_ctor_dtor.cpp) | `std::bad_alloc::ctor_dtor` | 177 |
| [00ba8d5a](../matched/00ba8d5a_Array_DestroyWithItems.cpp) | `Array_DestroyWithItems` | 54 |
| [00ba8ba9](../matched/00ba8ba9_Xui_FindOrSplitNode.cpp) | `Xui_FindOrSplitNode` | 177 |
| [00ba4aa0](../matched/00ba4aa0_Factory_ConnectPair.cpp) | `Factory_ConnectPair` | 54 |
| [00ba0b88](../matched/00ba0b88_HashTable_ClearBuckets32.cpp) | `HashTable_ClearBuckets32` | 54 |
| [00b9d98a](../matched/00b9d98a_Class_DestroyReleaseMembers.cpp) | `Class_DestroyReleaseMembers` | 176 |
| [00b97252](../matched/00b97252_Obj_DecRefAndFree.cpp) | `Obj_DecRefAndFree` | 54 |
| [00b90c4e](../matched/00b90c4e_Value_ClampAndFormat.cpp) | `Value_ClampAndFormat` | 54 |
| [00b8c95b](../matched/00b8c95b_Class_UpdateModeFlags.cpp) | `Class_UpdateModeFlags` | 54 |
| [00b81704](../matched/00b81704_Xui_SetFlagOnObject.cpp) | `Xui_SetFlagOnObject` | 54 |
| [00b8085c](../matched/00b8085c_Global_ClearAndDestroyHandle.cpp) | `Global_ClearAndDestroyHandle` | 54 |
| [00b36070](../matched/00b36070_Tls_FreeArray.cpp) | `Tls_FreeArray` | 54 |
| [00b28a50](../matched/00b28a50_Buffer_FreeIfAllocated.cpp) | `Buffer_FreeIfAllocated` | 54 |
| [0098af60](../matched/0098af60_Timer_InitFrequencyMs.cpp) | `Timer_InitFrequencyMs` | 54 |
