# Matching progress

_Updated 2026-12-06 19:05 by `tools/match/progress.py`. Every number here is re-verified: each function was recompiled with VS2005 and compared byte for byte with the original Shadowrun.exe._

| | done | total | |
|---|---:|---:|---|
| **Functions** | 4,150 | 25,923 | `███░░░░░░░░░░░░░░░░░` 16.01% |
| **Code bytes** | 155,697 | 5,688,002 | `█░░░░░░░░░░░░░░░░░░░` 2.74% |
| Close (90-99.9%) | 46 | | |

## Over time

![history](history.svg)

Recent pace: **619 functions/hour** (at this pace the remaining 21,773 would take ~1 days).

## By function size

| size (bytes) | done | total | |
|---|---:|---:|---|
| 0-15 | 1,907 | 2,496 | `███████████░░░░` 76.4% |
| 16-63 | 1,675 | 8,819 | `███░░░░░░░░░░░░` 19.0% |
| 64-127 | 60 | 5,335 | `░░░░░░░░░░░░░░░` 1.1% |
| 128-511 | 485 | 6,925 | `█░░░░░░░░░░░░░░` 7.0% |
| 512-2047 | 23 | 2,041 | `░░░░░░░░░░░░░░░` 1.1% |
| 2048+ | 0 | 307 | `░░░░░░░░░░░░░░░` 0.0% |

## By game area (largest 25, by name prefix)

| area | done | total | |
|---|---:|---:|---|
| `Obj` | 327 | 1,597 | `███░░░░░░░░░░░░` 20.5% |
| `std::bad_alloc` | 107 | 1,381 | `█░░░░░░░░░░░░░░` 7.7% |
| `Wrap` | 186 | 983 | `███░░░░░░░░░░░░` 18.9% |
| `unnamed (FUN_...)` | 131 | 954 | `██░░░░░░░░░░░░░` 13.7% |
| `Class` | 100 | 646 | `██░░░░░░░░░░░░░` 15.5% |
| `Vec` | 17 | 590 | `░░░░░░░░░░░░░░░` 2.9% |
| `List` | 47 | 506 | `█░░░░░░░░░░░░░░` 9.3% |
| `Global` | 26 | 455 | `█░░░░░░░░░░░░░░` 5.7% |
| `Tree` | 69 | 452 | `██░░░░░░░░░░░░░` 15.3% |
| `w` | 109 | 436 | `████░░░░░░░░░░░` 25.0% |
| `Array` | 26 | 373 | `█░░░░░░░░░░░░░░` 7.0% |
| `Table` | 33 | 297 | `██░░░░░░░░░░░░░` 11.1% |
| `Xui` | 27 | 294 | `█░░░░░░░░░░░░░░` 9.2% |
| `std::length_error` | 0 | 227 | `░░░░░░░░░░░░░░░` 0.0% |
| `Stub` | 163 | 221 | `███████████░░░░` 73.8% |
| `Vector` | 7 | 215 | `░░░░░░░░░░░░░░░` 3.3% |
| `Thunk` | 36 | 212 | `███░░░░░░░░░░░░` 17.0% |
| `Net` | 15 | 202 | `█░░░░░░░░░░░░░░` 7.4% |
| `Map` | 8 | 201 | `█░░░░░░░░░░░░░░` 4.0% |
| `Init` | 14 | 182 | `█░░░░░░░░░░░░░░` 7.7% |
| `Handle` | 4 | 161 | `░░░░░░░░░░░░░░░` 2.5% |
| `sr::Biped` | 26 | 154 | `███░░░░░░░░░░░░` 16.9% |
| `Singleton` | 4 | 150 | `░░░░░░░░░░░░░░░` 2.7% |
| `Pool` | 6 | 133 | `█░░░░░░░░░░░░░░` 4.5% |
| `Anim` | 7 | 123 | `█░░░░░░░░░░░░░░` 5.7% |

## Who is working on what

| who | claimed batches |
|---|---|
| briank9 | 188: big_009, big_010, big_011, big_012, big_013, big_014, big_015, big_016, big_017, big_018, big_019, big_020 ... |

## Latest matches

| address | function | bytes |
|---|---|---:|
| [00536d40](../matched/00536d40_DirectX_Rasterizer_vf4A.cpp) | `DirectX::Rasterizer::vf4A` | 37 |
| [00536cd0](../matched/00536cd0_DirectX_Rasterizer_vf46.cpp) | `DirectX::Rasterizer::vf46` | 37 |
| [00536c40](../matched/00536c40_DirectX_Rasterizer_vf42.cpp) | `DirectX::Rasterizer::vf42` | 37 |
| [00b97867](../matched/00b97867_Obj_AllocateWithHresult.cpp) | `Obj_AllocateWithHresult` | 37 |
| [00b91bcf](../matched/00b91bcf_Vec_FindIndexOfValue.cpp) | `Vec_FindIndexOfValue` | 37 |
| [00b3bfa0](../matched/00b3bfa0_Mat34_TransformPoint.cpp) | `Mat34_TransformPoint` | 135 |
| [00532060](../matched/00532060_PC_NullRasterizer_vf29.cpp) | `PC::NullRasterizer::vf29` | 37 |
| [00462210](../matched/00462210_Copy_DwordArray.cpp) | `Copy_DwordArray` | 37 |
| [0076e4f0](../matched/0076e4f0_ControllerProfile_Create.cpp) | `ControllerProfile_Create` | 37 |
| [00b8ca77](../matched/00b8ca77_Class_IsIndexInRange.cpp) | `Class_IsIndexInRange` | 37 |
| [007647b0](../matched/007647b0_sr_srGameTypeExtraction_vf9E.cpp) | `sr::srGameTypeExtraction::vf9E` | 37 |
| [00968530](../matched/00968530_Obj_SmoothAndUpdateFrame.cpp) | `Obj_SmoothAndUpdateFrame` | 135 |
| [009403f0](../matched/009403f0_Check_SlotAvailable.cpp) | `Check_SlotAvailable` | 37 |
| [006a07c0](../matched/006a07c0_Ctor_ResetNetState.cpp) | `Ctor_ResetNetState` | 37 |
| [0070c3f0](../matched/0070c3f0_Queue_IsEmptyLocked.cpp) | `Queue_IsEmptyLocked` | 37 |
