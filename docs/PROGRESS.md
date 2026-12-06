# Matching progress

_Updated 2026-12-06 18:59 by `tools/match/progress.py`. Every number here is re-verified: each function was recompiled with VS2005 and compared byte for byte with the original Shadowrun.exe._

| | done | total | |
|---|---:|---:|---|
| **Functions** | 4,067 | 25,923 | `███░░░░░░░░░░░░░░░░░` 15.69% |
| **Code bytes** | 151,082 | 5,688,002 | `█░░░░░░░░░░░░░░░░░░░` 2.66% |
| Close (90-99.9%) | 41 | | |

## Over time

![history](history.svg)

Recent pace: **613 functions/hour** (at this pace the remaining 21,856 would take ~1 days).

## By function size

| size (bytes) | done | total | |
|---|---:|---:|---|
| 0-15 | 1,907 | 2,496 | `███████████░░░░` 76.4% |
| 16-63 | 1,608 | 8,819 | `███░░░░░░░░░░░░` 18.2% |
| 64-127 | 60 | 5,335 | `░░░░░░░░░░░░░░░` 1.1% |
| 128-511 | 469 | 6,925 | `█░░░░░░░░░░░░░░` 6.8% |
| 512-2047 | 23 | 2,041 | `░░░░░░░░░░░░░░░` 1.1% |
| 2048+ | 0 | 307 | `░░░░░░░░░░░░░░░` 0.0% |

## By game area (largest 25, by name prefix)

| area | done | total | |
|---|---:|---:|---|
| `Obj` | 315 | 1,597 | `███░░░░░░░░░░░░` 19.7% |
| `std::bad_alloc` | 107 | 1,381 | `█░░░░░░░░░░░░░░` 7.7% |
| `Wrap` | 184 | 983 | `███░░░░░░░░░░░░` 18.7% |
| `unnamed (FUN_...)` | 126 | 954 | `██░░░░░░░░░░░░░` 13.2% |
| `Class` | 99 | 646 | `██░░░░░░░░░░░░░` 15.3% |
| `Vec` | 15 | 590 | `░░░░░░░░░░░░░░░` 2.5% |
| `List` | 45 | 506 | `█░░░░░░░░░░░░░░` 8.9% |
| `Global` | 26 | 455 | `█░░░░░░░░░░░░░░` 5.7% |
| `Tree` | 69 | 452 | `██░░░░░░░░░░░░░` 15.3% |
| `w` | 107 | 436 | `████░░░░░░░░░░░` 24.5% |
| `Array` | 24 | 373 | `█░░░░░░░░░░░░░░` 6.4% |
| `Table` | 33 | 297 | `██░░░░░░░░░░░░░` 11.1% |
| `Xui` | 25 | 294 | `█░░░░░░░░░░░░░░` 8.5% |
| `std::length_error` | 0 | 227 | `░░░░░░░░░░░░░░░` 0.0% |
| `Stub` | 163 | 221 | `███████████░░░░` 73.8% |
| `Vector` | 6 | 215 | `░░░░░░░░░░░░░░░` 2.8% |
| `Thunk` | 36 | 212 | `███░░░░░░░░░░░░` 17.0% |
| `Net` | 15 | 202 | `█░░░░░░░░░░░░░░` 7.4% |
| `Map` | 7 | 201 | `█░░░░░░░░░░░░░░` 3.5% |
| `Init` | 13 | 182 | `█░░░░░░░░░░░░░░` 7.1% |
| `Handle` | 4 | 161 | `░░░░░░░░░░░░░░░` 2.5% |
| `sr::Biped` | 26 | 154 | `███░░░░░░░░░░░░` 16.9% |
| `Singleton` | 4 | 150 | `░░░░░░░░░░░░░░░` 2.7% |
| `Pool` | 5 | 133 | `█░░░░░░░░░░░░░░` 3.8% |
| `Anim` | 6 | 123 | `█░░░░░░░░░░░░░░` 4.9% |

## Who is working on what

| who | claimed batches |
|---|---|
| briank9 | 175: big_009, big_010, big_011, big_012, big_013, big_014, big_015, big_016, big_017, big_018, big_019, big_020 ... |

## Latest matches

| address | function | bytes |
|---|---|---:|
| [00bb21e8](../matched/00bb21e8_Get_ValueOrError10.cpp) | `Get_ValueOrError10` | 36 |
| [00b778d3](../matched/00b778d3_Ctor_InitFieldsDefault.cpp) | `Ctor_InitFieldsDefault` | 33 |
| [00b98beb](../matched/00b98beb_Rec_InitTag7F9Zeroed.cpp) | `Rec_InitTag7F9Zeroed` | 33 |
| [00b98ba5](../matched/00b98ba5_Rec_InitTag7F6Zeroed.cpp) | `Rec_InitTag7F6Zeroed` | 33 |
| [00b889ec](../matched/00b889ec_Rec_InitTag7DaZeroed.cpp) | `Rec_InitTag7DaZeroed` | 33 |
| [00b8895c](../matched/00b8895c_Rec_InitTag7D7Zeroed.cpp) | `Rec_InitTag7D7Zeroed` | 33 |
| [00b88874](../matched/00b88874_Rec_InitTag7F7Zeroed.cpp) | `Rec_InitTag7F7Zeroed` | 33 |
| [00b887e8](../matched/00b887e8_Rec_InitTag7D0Zeroed.cpp) | `Rec_InitTag7D0Zeroed` | 33 |
| [00b884c1](../matched/00b884c1_Rec_InitTag04StoreOne.cpp) | `Rec_InitTag04StoreOne` | 33 |
| [00b83e1d](../matched/00b83e1d_Tree_EnumerateChildrenRecursive.cpp) | `Tree_EnumerateChildrenRecursive` | 166 |
| [00b83101](../matched/00b83101_Xui_ApplyFlag4ChildrenLoop.cpp) | `Xui_ApplyFlag4ChildrenLoop` | 113 |
| [00b82d9e](../matched/00b82d9e_Xui_ApplyFlagsToControl.cpp) | `Xui_ApplyFlagsToControl` | 253 |
| [00b82bb0](../matched/00b82bb0_Ui_ForEachMatching.cpp) | `Ui_ForEachMatching` | 198 |
| [00b82aea](../matched/00b82aea_Graph_ForEachMatch.cpp) | `Graph_ForEachMatch` | 198 |
| [00b82a39](../matched/00b82a39_Iter_FindMatchingEntry.cpp) | `Iter_FindMatchingEntry` | 177 |
