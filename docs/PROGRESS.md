# Matching progress

_Updated 2026-12-06 16:34 by `tools/match/progress.py`. Every number here is re-verified: each function was recompiled with VS2005 and compared byte for byte with the original Shadowrun.exe._

| | done | total | |
|---|---:|---:|---|
| **Functions** | 2,706 | 25,923 | `██░░░░░░░░░░░░░░░░░░` 10.44% |
| **Code bytes** | 63,116 | 5,688,002 | `░░░░░░░░░░░░░░░░░░░░` 1.11% |
| Close (90-99.9%) | 29 | | |

## Over time

![history](history.svg)

Recent pace: **896 functions/hour** (at this pace the remaining 23,217 would take ~1 days).

## By function size

| size (bytes) | done | total | |
|---|---:|---:|---|
| 0-15 | 1,905 | 2,496 | `███████████░░░░` 76.3% |
| 16-63 | 602 | 8,819 | `█░░░░░░░░░░░░░░` 6.8% |
| 64-127 | 31 | 5,335 | `░░░░░░░░░░░░░░░` 0.6% |
| 128-511 | 153 | 6,925 | `░░░░░░░░░░░░░░░` 2.2% |
| 512-2047 | 15 | 2,041 | `░░░░░░░░░░░░░░░` 0.7% |
| 2048+ | 0 | 307 | `░░░░░░░░░░░░░░░` 0.0% |

## By game area (largest 25, by name prefix)

| area | done | total | |
|---|---:|---:|---|
| `Obj` | 167 | 1,597 | `██░░░░░░░░░░░░░` 10.5% |
| `std::bad_alloc` | 6 | 1,381 | `░░░░░░░░░░░░░░░` 0.4% |
| `Wrap` | 95 | 983 | `█░░░░░░░░░░░░░░` 9.7% |
| `unnamed (FUN_...)` | 85 | 954 | `█░░░░░░░░░░░░░░` 8.9% |
| `Class` | 56 | 646 | `█░░░░░░░░░░░░░░` 8.7% |
| `Vec` | 6 | 590 | `░░░░░░░░░░░░░░░` 1.0% |
| `List` | 7 | 506 | `░░░░░░░░░░░░░░░` 1.4% |
| `Global` | 20 | 455 | `█░░░░░░░░░░░░░░` 4.4% |
| `Tree` | 2 | 452 | `░░░░░░░░░░░░░░░` 0.4% |
| `w` | 60 | 436 | `██░░░░░░░░░░░░░` 13.8% |
| `Array` | 13 | 373 | `█░░░░░░░░░░░░░░` 3.5% |
| `Table` | 16 | 297 | `█░░░░░░░░░░░░░░` 5.4% |
| `Xui` | 2 | 294 | `░░░░░░░░░░░░░░░` 0.7% |
| `std::length_error` | 0 | 227 | `░░░░░░░░░░░░░░░` 0.0% |
| `Stub` | 161 | 221 | `███████████░░░░` 72.9% |
| `Vector` | 2 | 215 | `░░░░░░░░░░░░░░░` 0.9% |
| `Thunk` | 26 | 212 | `██░░░░░░░░░░░░░` 12.3% |
| `Net` | 3 | 202 | `░░░░░░░░░░░░░░░` 1.5% |
| `Map` | 4 | 201 | `░░░░░░░░░░░░░░░` 2.0% |
| `Init` | 6 | 182 | `░░░░░░░░░░░░░░░` 3.3% |
| `Handle` | 2 | 161 | `░░░░░░░░░░░░░░░` 1.2% |
| `sr::Biped` | 19 | 154 | `██░░░░░░░░░░░░░` 12.3% |
| `Singleton` | 3 | 150 | `░░░░░░░░░░░░░░░` 2.0% |
| `Pool` | 0 | 133 | `░░░░░░░░░░░░░░░` 0.0% |
| `Anim` | 2 | 123 | `░░░░░░░░░░░░░░░` 1.6% |

## Who is working on what

| who | claimed batches |
|---|---|
| briank9 | 56: big_009, big_010, big_011, big_012, big_013, big_014, big_015, big_016, big_017, big_018, big_019, big_020 ... |

## Latest matches

| address | function | bytes |
|---|---|---:|
| [0063d050](../matched/0063d050_Obj_CallSubobjectVirtual4.cpp) | `Obj_CallSubobjectVirtual4` | 24 |
| [00bac556](../matched/00bac556_png_read_row.cpp) | `Stream_ProcessChunkState` | 888 |
| [00959730](../matched/00959730_Obj_SetFlag49C.cpp) | `Obj_SetFlag49C` | 24 |
| [00946b10](../matched/00946b10_sr_WorldResetChange_ctor_dtor.cpp) | `sr::WorldResetChange::ctor_dtor` | 24 |
| [00845040](../matched/00845040_sr_srPlatoon_vf57.cpp) | `sr::srPlatoon::vf57` | 24 |
| [0047bf70](../matched/0047bf70_w_GetSystemTimeAsFileTime.cpp) | `w_GetSystemTimeAsFileTime` | 24 |
| [00951b70](../matched/00951b70_Wrap_SetSlotValueDirty.cpp) | `Wrap_SetSlotValueDirty` | 24 |
| [00942ba0](../matched/00942ba0_Wrap_ResultNotEquals7.cpp) | `Wrap_ResultNotEquals7` | 24 |
| [0042c500](../matched/0042c500_Class_IsStateActive.cpp) | `Class_IsStateActive` | 24 |
| [00428510](../matched/00428510_CSRBaseButton_vf02_dup.cpp) | `CSRBaseButton::vf02_dup` | 24 |
| [00634c90](../matched/00634c90_Obj_SetFields1C50_54.cpp) | `Obj_SetFields1C50_54` | 24 |
| [0089e7f0](../matched/0089e7f0_sr_srPlayerAI_vf33.cpp) | `sr::srPlayerAI::vf33` | 24 |
| [00843510](../matched/00843510_sr_srEncounter_vf34.cpp) | `sr::srEncounter::vf34` | 24 |
| [0062fea0](../matched/0062fea0_Callback_RunOnce.cpp) | `Callback_RunOnce` | 24 |
| [0074a3b0](../matched/0074a3b0_PlayerList_CopyNames.cpp) | `PlayerList_CopyNames` | 131 |
