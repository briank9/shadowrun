# Matching progress

_Updated 2026-12-07 23:58 by `tools/match/progress.py`. Every number here is re-verified: each function was recompiled with VS2005 and compared byte for byte with the original Shadowrun.exe._

| | done | total | |
|---|---:|---:|---|
| **Functions** | 15,740 | 25,919 | `████████████░░░░░░░░` 60.73% |
| **Code bytes** | 1,234,909 | 5,688,196 | `████░░░░░░░░░░░░░░░░` 21.71% |
| Close (90-99.9%) | 112 | | |

## Over time

![history](history.svg)

Recent pace: **108 functions/hour** (at this pace the remaining 10,179 would take ~4 days).

## By function size

![by function size](sizes.svg)

| size (bytes) | done | total | |
|---|---:|---:|---|
| 0-15 | 2,424 | 2,494 | `███████████████` 97.2% |
| 16-63 | 7,684 | 8,816 | `█████████████░░` 87.2% |
| 64-127 | 2,166 | 5,335 | `██████░░░░░░░░░` 40.6% |
| 128-511 | 3,352 | 6,926 | `███████░░░░░░░░` 48.4% |
| 512-2047 | 114 | 2,041 | `█░░░░░░░░░░░░░░` 5.6% |
| 2048+ | 0 | 307 | `░░░░░░░░░░░░░░░` 0.0% |

## Top contributors

![top contributors](contributors.svg)


## By game area (largest 25, by name prefix)

| area | done | total | |
|---|---:|---:|---|
| `Obj` | 993 | 1,596 | `█████████░░░░░░` 62.2% |
| `std::bad_alloc` | 1,006 | 1,381 | `███████████░░░░` 72.8% |
| `Wrap` | 867 | 983 | `█████████████░░` 88.2% |
| `unnamed (FUN_...)` | 475 | 954 | `███████░░░░░░░░` 49.8% |
| `Class` | 400 | 646 | `█████████░░░░░░` 61.9% |
| `Vec` | 427 | 590 | `███████████░░░░` 72.4% |
| `List` | 382 | 506 | `███████████░░░░` 75.5% |
| `Global` | 419 | 455 | `██████████████░` 92.1% |
| `Tree` | 407 | 452 | `██████████████░` 90.0% |
| `w` | 385 | 436 | `█████████████░░` 88.3% |
| `Array` | 275 | 373 | `███████████░░░░` 73.7% |
| `Table` | 165 | 297 | `████████░░░░░░░` 55.6% |
| `Xui` | 198 | 295 | `██████████░░░░░` 67.1% |
| `std::length_error` | 225 | 227 | `███████████████` 99.1% |
| `Stub` | 218 | 220 | `███████████████` 99.1% |
| `Vector` | 174 | 215 | `████████████░░░` 80.9% |
| `Thunk` | 189 | 212 | `█████████████░░` 89.2% |
| `Net` | 57 | 202 | `████░░░░░░░░░░░` 28.2% |
| `Map` | 140 | 201 | `██████████░░░░░` 69.7% |
| `Init` | 152 | 182 | `█████████████░░` 83.5% |
| `Handle` | 130 | 161 | `████████████░░░` 80.7% |
| `sr::Biped` | 73 | 154 | `███████░░░░░░░░` 47.4% |
| `Singleton` | 136 | 150 | `██████████████░` 90.7% |
| `Pool` | 53 | 133 | `██████░░░░░░░░░` 39.8% |
| `Anim` | 20 | 123 | `██░░░░░░░░░░░░░` 16.3% |

## Who is working on what

| who | claimed batches |
|---|---|
| Bryman360 | 72: big_506, big_507, big_508, big_511, big_516, big_517, big_518, big_521, big_526, big_527, big_530, big_533 ... |
| briank9 | 804: big_009, big_010, big_011, big_012, big_013, big_014, big_015, big_016, big_017, big_018, big_019, big_020 ... |

## Latest matches

| address | function | bytes |
|---|---|---:|
| [00be2140](../matched/00be2140_Constraint_ForEachIndexedPair.cpp) | `Constraint_ForEachIndexedPair` | 190 |
| [00bce570](../matched/00bce570_DirectX_GenericInput_ctor_dtor.cpp) | `DirectX::GenericInput::ctor_dtor` | 192 |
| [00bb40ba](../matched/00bb40ba_Buffer_AllocAndReadRange_00bb40ba.cpp) | `Buffer_AllocAndReadRange_00bb40ba` | 192 |
| [00ba7b5a](../matched/00ba7b5a_Render_DrawWithMatrix.cpp) | `Render_DrawWithMatrix` | 190 |
| [00b9b222](../matched/00b9b222_Str_FilterCopyWide.cpp) | `Str_FilterCopyWide` | 189 |
| [00b98cec](../matched/00b98cec_Resource_QueryIdByHandle.cpp) | `Resource_QueryIdByHandle` | 58 |
| [00b97634](../matched/00b97634_w_memcpy.cpp) | `w_memcpy` | 58 |
| [00b8e1d7](../matched/00b8e1d7_Label_FormatRangeText.cpp) | `Label_FormatRangeText` | 192 |
| [00b8dbc3](../matched/00b8dbc3_Class_StartPendingOp.cpp) | `Class_StartPendingOp` | 58 |
| [00b8ab5b](../matched/00b8ab5b_Xui_HandleControlEvent.cpp) | `Xui_HandleControlEvent` | 192 |
| [00b8a9ea](../matched/00b8a9ea_Node_CountChildren.cpp) | `Node_CountChildren` | 58 |
| [00b888ba](../matched/00b888ba_Timer_ArmPendingTick.cpp) | `Timer_ArmPendingTick` | 58 |
| [00b84488](../matched/00b84488_Class_ReleaseAllItems.cpp) | `Class_ReleaseAllItems` | 58 |
| [00b82fc7](../matched/00b82fc7_Str_LookupUnicodeNameTable.cpp) | `Str_LookupUnicodeNameTable` | 190 |
| [00b7e15d](../matched/00b7e15d_Obj_ResetEditorFields.cpp) | `Obj_ResetEditorFields` | 58 |
