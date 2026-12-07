# Matching progress

_Updated 2026-12-07 02:53 by `tools/match/progress.py`. Every number here is re-verified: each function was recompiled with VS2005 and compared byte for byte with the original Shadowrun.exe._

| | done | total | |
|---|---:|---:|---|
| **Functions** | 14,681 | 25,919 | `███████████░░░░░░░░░` 56.64% |
| **Code bytes** | 1,082,852 | 5,688,196 | `████░░░░░░░░░░░░░░░░` 19.04% |
| Close (90-99.9%) | 72 | | |

## Over time

![history](history.svg)

Recent pace: **1,150 functions/hour** (at this pace the remaining 11,238 would take ~0 days).

## By function size

| size (bytes) | done | total | |
|---|---:|---:|---|
| 0-15 | 2,424 | 2,494 | `███████████████` 97.2% |
| 16-63 | 7,403 | 8,816 | `█████████████░░` 84.0% |
| 64-127 | 2,166 | 5,335 | `██████░░░░░░░░░` 40.6% |
| 128-511 | 2,574 | 6,926 | `██████░░░░░░░░░` 37.2% |
| 512-2047 | 114 | 2,041 | `█░░░░░░░░░░░░░░` 5.6% |
| 2048+ | 0 | 307 | `░░░░░░░░░░░░░░░` 0.0% |

## By game area (largest 25, by name prefix)

| area | done | total | |
|---|---:|---:|---|
| `Obj` | 922 | 1,596 | `█████████░░░░░░` 57.8% |
| `std::bad_alloc` | 955 | 1,381 | `██████████░░░░░` 69.2% |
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
| `Net` | 46 | 202 | `███░░░░░░░░░░░░` 22.8% |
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
| briank9 | 537: big_009, big_010, big_011, big_012, big_013, big_014, big_015, big_016, big_017, big_018, big_019, big_020 ... |

## Latest matches

| address | function | bytes |
|---|---|---:|
| [00b8f382](../matched/00b8f382_Geom_IsDistantFromSegment.cpp) | `Geom_IsDistantFromSegment` | 157 |
| [004a1c20](../matched/004a1c20_std_bad_alloc_ctor_dtor.cpp) | `std::bad_alloc::ctor_dtor` | 158 |
| [004a1a90](../matched/004a1a90_Anim_AnimAimPoseHolderState_ctor_dtor.cpp) | `Anim::AnimAimPoseHolderState::ctor_dtor` | 158 |
| [00488330](../matched/00488330_Math_ScaleToRange.cpp) | `Math_ScaleToRange` | 158 |
| [004665d0](../matched/004665d0_Mem_AllocWithTlsHeap.cpp) | `Mem_AllocWithTlsHeap` | 158 |
| [00b757b1](../matched/00b757b1_Table_FindWideNameEntry_00b757b1.cpp) | `Table_FindWideNameEntry_00b757b1` | 157 |
| [00ba244f](../matched/00ba244f_Obj_ResetAndReleaseBuffers.cpp) | `Obj_ResetAndReleaseBuffers` | 158 |
| [00b75993](../matched/00b75993_Thunk_Call751cb_00b75993.cpp) | `Thunk_Call751cb_00b75993` | 158 |
| [0097d5e0](../matched/0097d5e0_sr_BipedCombatUpdate_ctor_dtor.cpp) | `sr::BipedCombatUpdate::ctor_dtor` | 158 |
| [00967490](../matched/00967490_sr_Biped_vf4D.cpp) | `sr::Biped::vf4D` | 158 |
| [00567d20](../matched/00567d20_Elemental_TextPrimitive_vf12.cpp) | `Elemental::TextPrimitive::vf12` | 159 |
| [0050e4b0](../matched/0050e4b0_Adept_FilterSet_vf02.cpp) | `Adept::FilterSet::vf02` | 159 |
| [00506df0](../matched/00506df0_Vector12_InsertAt.cpp) | `Vector12_InsertAt` | 159 |
| [004a1440](../matched/004a1440_std_bad_alloc_ctor_dtor.cpp) | `std::bad_alloc::ctor_dtor` | 159 |
| [0048f3f0](../matched/0048f3f0_Archive_SerializeHeader.cpp) | `Archive_SerializeHeader` | 159 |
