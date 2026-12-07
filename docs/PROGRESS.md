# Matching progress

_Updated 2026-12-07 02:53 by `tools/match/progress.py`. Every number here is re-verified: each function was recompiled with VS2005 and compared byte for byte with the original Shadowrun.exe._

| | done | total | |
|---|---:|---:|---|
| **Functions** | 14,686 | 25,919 | `███████████░░░░░░░░░` 56.66% |
| **Code bytes** | 1,083,642 | 5,688,196 | `████░░░░░░░░░░░░░░░░` 19.05% |
| Close (90-99.9%) | 72 | | |

## Over time

![history](history.svg)

Recent pace: **1,149 functions/hour** (at this pace the remaining 11,233 would take ~0 days).

## By function size

| size (bytes) | done | total | |
|---|---:|---:|---|
| 0-15 | 2,424 | 2,494 | `███████████████` 97.2% |
| 16-63 | 7,403 | 8,816 | `█████████████░░` 84.0% |
| 64-127 | 2,166 | 5,335 | `██████░░░░░░░░░` 40.6% |
| 128-511 | 2,579 | 6,926 | `██████░░░░░░░░░` 37.2% |
| 512-2047 | 114 | 2,041 | `█░░░░░░░░░░░░░░` 5.6% |
| 2048+ | 0 | 307 | `░░░░░░░░░░░░░░░` 0.0% |

## By game area (largest 25, by name prefix)

| area | done | total | |
|---|---:|---:|---|
| `Obj` | 922 | 1,596 | `█████████░░░░░░` 57.8% |
| `std::bad_alloc` | 956 | 1,381 | `██████████░░░░░` 69.2% |
| `Wrap` | 859 | 983 | `█████████████░░` 87.4% |
| `unnamed (FUN_...)` | 448 | 954 | `███████░░░░░░░░` 47.0% |
| `Class` | 377 | 646 | `█████████░░░░░░` 58.4% |
| `Vec` | 410 | 590 | `██████████░░░░░` 69.5% |
| `List` | 367 | 506 | `███████████░░░░` 72.5% |
| `Global` | 417 | 455 | `██████████████░` 91.6% |
| `Tree` | 402 | 452 | `█████████████░░` 88.9% |
| `w` | 374 | 436 | `█████████████░░` 85.8% |
| `Array` | 264 | 373 | `███████████░░░░` 70.8% |
| `Table` | 153 | 297 | `████████░░░░░░░` 51.5% |
| `Xui` | 181 | 295 | `█████████░░░░░░` 61.4% |
| `std::length_error` | 225 | 227 | `███████████████` 99.1% |
| `Stub` | 218 | 220 | `███████████████` 99.1% |
| `Vector` | 170 | 215 | `████████████░░░` 79.1% |
| `Thunk` | 188 | 212 | `█████████████░░` 88.7% |
| `Net` | 47 | 202 | `███░░░░░░░░░░░░` 23.3% |
| `Map` | 134 | 201 | `██████████░░░░░` 66.7% |
| `Init` | 148 | 182 | `████████████░░░` 81.3% |
| `Handle` | 126 | 161 | `████████████░░░` 78.3% |
| `sr::Biped` | 66 | 154 | `██████░░░░░░░░░` 42.9% |
| `Singleton` | 136 | 150 | `██████████████░` 90.7% |
| `Pool` | 43 | 133 | `█████░░░░░░░░░░` 32.3% |
| `Anim` | 14 | 123 | `██░░░░░░░░░░░░░` 11.4% |

## Who is working on what

| who | claimed batches |
|---|---|
| briank9 | 539: big_009, big_010, big_011, big_012, big_013, big_014, big_015, big_016, big_017, big_018, big_019, big_020 ... |

## Latest matches

| address | function | bytes |
|---|---|---:|
| [00b757b1](../matched/00b757b1_Table_FindWideNameEntry_00b757b1.cpp) | `Table_FindWideNameEntry_00b757b1` | 157 |
| [00b3f0e0](../matched/00b3f0e0_Pack_Float4ToUint32.cpp) | `Pack_Float4ToUint32` | 157 |
| [00acc1c0](../matched/00acc1c0_Obj_ShutdownChildren.cpp) | `Obj_ShutdownChildren` | 157 |
| [00981bb0](../matched/00981bb0_Class_FreeNestedBuffers.cpp) | `Class_FreeNestedBuffers` | 157 |
| [009767a0](../matched/009767a0_Class_DestroyObfuscatedArrays.cpp) | `Class_DestroyObfuscatedArrays` | 157 |
| [00724af0](../matched/00724af0_std_bad_alloc_ctor_dtor.cpp) | `std::bad_alloc::ctor_dtor` | 158 |
| [00b8f382](../matched/00b8f382_Geom_IsDistantFromSegment.cpp) | `Geom_IsDistantFromSegment` | 157 |
| [004a1c20](../matched/004a1c20_std_bad_alloc_ctor_dtor.cpp) | `std::bad_alloc::ctor_dtor` | 158 |
| [004a1a90](../matched/004a1a90_Anim_AnimAimPoseHolderState_ctor_dtor.cpp) | `Anim::AnimAimPoseHolderState::ctor_dtor` | 158 |
| [00488330](../matched/00488330_Math_ScaleToRange.cpp) | `Math_ScaleToRange` | 158 |
| [004665d0](../matched/004665d0_Mem_AllocWithTlsHeap.cpp) | `Mem_AllocWithTlsHeap` | 158 |
| [006b93b0](../matched/006b93b0_PixelStorm_BakedModule_vf01.cpp) | `PixelStorm::BakedModule::vf01` | 158 |
| [00ba244f](../matched/00ba244f_Obj_ResetAndReleaseBuffers.cpp) | `Obj_ResetAndReleaseBuffers` | 158 |
| [00b75993](../matched/00b75993_Thunk_Call751cb_00b75993.cpp) | `Thunk_Call751cb_00b75993` | 158 |
| [0097d5e0](../matched/0097d5e0_sr_BipedCombatUpdate_ctor_dtor.cpp) | `sr::BipedCombatUpdate::ctor_dtor` | 158 |
