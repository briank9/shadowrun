# Matching progress

_Updated 2026-12-06 18:56 by `tools/match/progress.py`. Every number here is re-verified: each function was recompiled with VS2005 and compared byte for byte with the original Shadowrun.exe._

| | done | total | |
|---|---:|---:|---|
| **Functions** | 3,940 | 25,923 | `███░░░░░░░░░░░░░░░░░` 15.20% |
| **Code bytes** | 136,741 | 5,688,002 | `░░░░░░░░░░░░░░░░░░░░` 2.40% |
| Close (90-99.9%) | 42 | | |

## Over time

![history](history.svg)

Recent pace: **579 functions/hour** (at this pace the remaining 21,983 would take ~2 days).

## By function size

| size (bytes) | done | total | |
|---|---:|---:|---|
| 0-15 | 1,907 | 2,496 | `███████████░░░░` 76.4% |
| 16-63 | 1,575 | 8,819 | `███░░░░░░░░░░░░` 17.9% |
| 64-127 | 60 | 5,335 | `░░░░░░░░░░░░░░░` 1.1% |
| 128-511 | 375 | 6,925 | `█░░░░░░░░░░░░░░` 5.4% |
| 512-2047 | 23 | 2,041 | `░░░░░░░░░░░░░░░` 1.1% |
| 2048+ | 0 | 307 | `░░░░░░░░░░░░░░░` 0.0% |

## By game area (largest 25, by name prefix)

| area | done | total | |
|---|---:|---:|---|
| `Obj` | 310 | 1,597 | `███░░░░░░░░░░░░` 19.4% |
| `std::bad_alloc` | 20 | 1,381 | `░░░░░░░░░░░░░░░` 1.4% |
| `Wrap` | 184 | 983 | `███░░░░░░░░░░░░` 18.7% |
| `unnamed (FUN_...)` | 125 | 954 | `██░░░░░░░░░░░░░` 13.1% |
| `Class` | 97 | 646 | `██░░░░░░░░░░░░░` 15.0% |
| `Vec` | 15 | 590 | `░░░░░░░░░░░░░░░` 2.5% |
| `List` | 43 | 506 | `█░░░░░░░░░░░░░░` 8.5% |
| `Global` | 26 | 455 | `█░░░░░░░░░░░░░░` 5.7% |
| `Tree` | 69 | 452 | `██░░░░░░░░░░░░░` 15.3% |
| `w` | 107 | 436 | `████░░░░░░░░░░░` 24.5% |
| `Array` | 24 | 373 | `█░░░░░░░░░░░░░░` 6.4% |
| `Table` | 33 | 297 | `██░░░░░░░░░░░░░` 11.1% |
| `Xui` | 23 | 294 | `█░░░░░░░░░░░░░░` 7.8% |
| `std::length_error` | 0 | 227 | `░░░░░░░░░░░░░░░` 0.0% |
| `Stub` | 163 | 221 | `███████████░░░░` 73.8% |
| `Vector` | 6 | 215 | `░░░░░░░░░░░░░░░` 2.8% |
| `Thunk` | 36 | 212 | `███░░░░░░░░░░░░` 17.0% |
| `Net` | 14 | 202 | `█░░░░░░░░░░░░░░` 6.9% |
| `Map` | 7 | 201 | `█░░░░░░░░░░░░░░` 3.5% |
| `Init` | 13 | 182 | `█░░░░░░░░░░░░░░` 7.1% |
| `Handle` | 4 | 161 | `░░░░░░░░░░░░░░░` 2.5% |
| `sr::Biped` | 25 | 154 | `██░░░░░░░░░░░░░` 16.2% |
| `Singleton` | 4 | 150 | `░░░░░░░░░░░░░░░` 2.7% |
| `Pool` | 5 | 133 | `█░░░░░░░░░░░░░░` 3.8% |
| `Anim` | 6 | 123 | `█░░░░░░░░░░░░░░` 4.9% |

## Who is working on what

| who | claimed batches |
|---|---|
| briank9 | 173: big_009, big_010, big_011, big_012, big_013, big_014, big_015, big_016, big_017, big_018, big_019, big_020 ... |

## Latest matches

| address | function | bytes |
|---|---|---:|
| [00b39580](../matched/00b39580_Struct_CopyFromDwords.cpp) | `Struct_CopyFromDwords` | 85 |
| [00872ec0](../matched/00872ec0_Matrix_SetFromFourVec3.cpp) | `Matrix_SetFromFourVec3` | 88 |
| [00981c50](../matched/00981c50_sr_CollidablePositionUpdate_vf0B.cpp) | `sr::CollidablePositionUpdate::vf0B` | 35 |
| [00811fe0](../matched/00811fe0_Iter_CopyAssign.cpp) | `Iter_CopyAssign` | 29 |
| [004cd8b0](../matched/004cd8b0_Adept_Network_ctor_dtor.cpp) | `Adept::Network::ctor_dtor` | 17 |
| [004af580](../matched/004af580_Anim_AnimStateEngine_vf15.cpp) | `Anim::AnimStateEngine::vf15` | 36 |
| [0067b470](../matched/0067b470_Obj_ReadAndShutdownSubsystems.cpp) | `Obj_ReadAndShutdownSubsystems` | 135 |
| [0093a6b0](../matched/0093a6b0_Queue_IsEmptyLocked.cpp) | `Queue_IsEmptyLocked` | 35 |
| [00b83e1d](../matched/00b83e1d_Tree_EnumerateChildrenRecursive.cpp) | `Tree_EnumerateChildrenRecursive` | 166 |
| [009258e0](../matched/009258e0_Array_DestroyRange0x38.cpp) | `Array_DestroyRange0x38` | 35 |
| [009258b0](../matched/009258b0_Array_ForEachCallRecord30.cpp) | `Array_ForEachCallRecord30` | 35 |
| [0049b750](../matched/0049b750_Obj_ScalarDelete.cpp) | `Obj_ScalarDelete` | 36 |
| [00b83101](../matched/00b83101_Xui_ApplyFlag4ChildrenLoop.cpp) | `Xui_ApplyFlag4ChildrenLoop` | 113 |
| [00647050](../matched/00647050_List_CallEachVtbl18.cpp) | `List_CallEachVtbl18` | 35 |
| [00ba3e6c](../matched/00ba3e6c_Class_SetSourceHResult.cpp) | `Class_SetSourceHResult` | 35 |
