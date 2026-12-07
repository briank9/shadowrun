# Matching progress

_Updated 2026-12-07 00:30 by `tools/match/progress.py`. Every number here is re-verified: each function was recompiled with VS2005 and compared byte for byte with the original Shadowrun.exe._

| | done | total | |
|---|---:|---:|---|
| **Functions** | 13,195 | 25,921 | `██████████░░░░░░░░░░` 50.90% |
| **Code bytes** | 919,719 | 5,688,183 | `███░░░░░░░░░░░░░░░░░` 16.17% |
| Close (90-99.9%) | 42 | | |

## Over time

![history](history.svg)

Recent pace: **1,299 functions/hour** (at this pace the remaining 12,726 would take ~0 days).

## By function size

| size (bytes) | done | total | |
|---|---:|---:|---|
| 0-15 | 2,424 | 2,495 | `███████████████` 97.2% |
| 16-63 | 7,015 | 8,818 | `████████████░░░` 79.6% |
| 64-127 | 1,674 | 5,334 | `█████░░░░░░░░░░` 31.4% |
| 128-511 | 1,971 | 6,926 | `████░░░░░░░░░░░` 28.5% |
| 512-2047 | 111 | 2,041 | `█░░░░░░░░░░░░░░` 5.4% |
| 2048+ | 0 | 307 | `░░░░░░░░░░░░░░░` 0.0% |

## By game area (largest 25, by name prefix)

| area | done | total | |
|---|---:|---:|---|
| `Obj` | 803 | 1,597 | `████████░░░░░░░` 50.3% |
| `std::bad_alloc` | 940 | 1,381 | `██████████░░░░░` 68.1% |
| `Wrap` | 839 | 983 | `█████████████░░` 85.4% |
| `unnamed (FUN_...)` | 396 | 954 | `██████░░░░░░░░░` 41.5% |
| `Class` | 333 | 646 | `████████░░░░░░░` 51.5% |
| `Vec` | 353 | 590 | `█████████░░░░░░` 59.8% |
| `List` | 330 | 506 | `██████████░░░░░` 65.2% |
| `Global` | 411 | 455 | `██████████████░` 90.3% |
| `Tree` | 383 | 452 | `█████████████░░` 84.7% |
| `w` | 366 | 436 | `█████████████░░` 83.9% |
| `Array` | 243 | 373 | `██████████░░░░░` 65.1% |
| `Table` | 122 | 297 | `██████░░░░░░░░░` 41.1% |
| `Xui` | 171 | 295 | `█████████░░░░░░` 58.0% |
| `std::length_error` | 225 | 227 | `███████████████` 99.1% |
| `Stub` | 218 | 220 | `███████████████` 99.1% |
| `Vector` | 155 | 215 | `███████████░░░░` 72.1% |
| `Thunk` | 184 | 212 | `█████████████░░` 86.8% |
| `Net` | 33 | 202 | `██░░░░░░░░░░░░░` 16.3% |
| `Map` | 130 | 201 | `██████████░░░░░` 64.7% |
| `Init` | 143 | 182 | `████████████░░░` 78.6% |
| `Handle` | 75 | 161 | `███████░░░░░░░░` 46.6% |
| `sr::Biped` | 45 | 154 | `████░░░░░░░░░░░` 29.2% |
| `Singleton` | 128 | 150 | `█████████████░░` 85.3% |
| `Pool` | 31 | 133 | `███░░░░░░░░░░░░` 23.3% |
| `Anim` | 9 | 123 | `█░░░░░░░░░░░░░░` 7.3% |

## Who is working on what

| who | claimed batches |
|---|---|
| briank9 | 327: big_009, big_010, big_011, big_012, big_013, big_014, big_015, big_016, big_017, big_018, big_019, big_020 ... |

## Latest matches

| address | function | bytes |
|---|---|---:|
| [00b9aefd](../matched/00b9aefd_Resource_InvokeChainGetWithOutPtr.cpp) | `Resource_InvokeChainGetWithOutPtr` | 46 |
| [00b88ea6](../matched/00b88ea6_Ui_QueryPairOutPtr.cpp) | `Ui_QueryPairOutPtr` | 46 |
| [0051c080](../matched/0051c080_Copy_PairRange.cpp) | `Copy_PairRange` | 43 |
| [00aa54d0](../matched/00aa54d0_Cleanup_PushChildRefs.cpp) | `Cleanup_PushChildRefs` | 141 |
| [00744000](../matched/00744000_Wrap_Fwd_00743cb0.cpp) | `Wrap_Fwd_00743cb0` | 141 |
| [008b1100](../matched/008b1100_sr_srCinema_vf0E.cpp) | `sr::srCinema::vf0E` | 141 |
| [00534710](../matched/00534710_Tree_InitHeader.cpp) | `Tree_InitHeader` | 47 |
| [00a50080](../matched/00a50080_Type_ComputeElementSize.cpp) | `Type_ComputeElementSize` | 141 |
| [0054ee30](../matched/0054ee30_Table_SetSlotValue.cpp) | `Table_SetSlotValue` | 47 |
| [00731590](../matched/00731590_Class_ResetAllFields.cpp) | `Class_ResetAllFields` | 141 |
| [005989c0](../matched/005989c0_gaia_AIMap_PositionInfo_ctor_dtor.cpp) | `gaia::AIMap_PositionInfo::ctor_dtor` | 47 |
| [0073ff70](../matched/0073ff70_Getter_CheckSlotFlag0xA3.cpp) | `Getter_CheckSlotFlag0xA3` | 46 |
| [00b8163b](../matched/00b8163b_Xui_QueryStringPropertyChecked.cpp) | `Xui_QueryStringPropertyChecked` | 46 |
| [00737c90](../matched/00737c90_Node_UpdateStateViaLookup.cpp) | `Node_UpdateStateViaLookup` | 46 |
| [006f91a0](../matched/006f91a0_ReleaseObjThunk.cpp) | `ReleaseObjThunk` | 141 |
