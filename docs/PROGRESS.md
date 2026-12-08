# Matching progress

_Updated 2026-12-07 22:14 by `tools/match/progress.py`. Every number here is re-verified: each function was recompiled with VS2005 and compared byte for byte with the original Shadowrun.exe._

| | done | total | |
|---|---:|---:|---|
| **Functions** | 14,906 | 25,919 | `████████████░░░░░░░░` 57.51% |
| **Code bytes** | 1,119,488 | 5,688,196 | `████░░░░░░░░░░░░░░░░` 19.68% |
| Close (90-99.9%) | 83 | | |

## Over time

![history](history.svg)

Recent pace: **341 functions/hour** (at this pace the remaining 11,013 would take ~1 days).

## By function size

| size (bytes) | done | total | |
|---|---:|---:|---|
| 0-15 | 2,424 | 2,494 | `███████████████` 97.2% |
| 16-63 | 7,403 | 8,816 | `█████████████░░` 84.0% |
| 64-127 | 2,166 | 5,335 | `██████░░░░░░░░░` 40.6% |
| 128-511 | 2,799 | 6,926 | `██████░░░░░░░░░` 40.4% |
| 512-2047 | 114 | 2,041 | `█░░░░░░░░░░░░░░` 5.6% |
| 2048+ | 0 | 307 | `░░░░░░░░░░░░░░░` 0.0% |

## By game area (largest 25, by name prefix)

| area | done | total | |
|---|---:|---:|---|
| `Obj` | 931 | 1,596 | `█████████░░░░░░` 58.3% |
| `std::bad_alloc` | 970 | 1,381 | `███████████░░░░` 70.2% |
| `Wrap` | 861 | 983 | `█████████████░░` 87.6% |
| `unnamed (FUN_...)` | 457 | 954 | `███████░░░░░░░░` 47.9% |
| `Class` | 379 | 646 | `█████████░░░░░░` 58.7% |
| `Vec` | 417 | 590 | `███████████░░░░` 70.7% |
| `List` | 371 | 506 | `███████████░░░░` 73.3% |
| `Global` | 417 | 455 | `██████████████░` 91.6% |
| `Tree` | 404 | 452 | `█████████████░░` 89.4% |
| `w` | 374 | 436 | `█████████████░░` 85.8% |
| `Array` | 265 | 373 | `███████████░░░░` 71.0% |
| `Table` | 156 | 297 | `████████░░░░░░░` 52.5% |
| `Xui` | 181 | 295 | `█████████░░░░░░` 61.4% |
| `std::length_error` | 225 | 227 | `███████████████` 99.1% |
| `Stub` | 218 | 220 | `███████████████` 99.1% |
| `Vector` | 170 | 215 | `████████████░░░` 79.1% |
| `Thunk` | 188 | 212 | `█████████████░░` 88.7% |
| `Net` | 47 | 202 | `███░░░░░░░░░░░░` 23.3% |
| `Map` | 136 | 201 | `██████████░░░░░` 67.7% |
| `Init` | 150 | 182 | `████████████░░░` 82.4% |
| `Handle` | 126 | 161 | `████████████░░░` 78.3% |
| `sr::Biped` | 69 | 154 | `███████░░░░░░░░` 44.8% |
| `Singleton` | 136 | 150 | `██████████████░` 90.7% |
| `Pool` | 48 | 133 | `█████░░░░░░░░░░` 36.1% |
| `Anim` | 15 | 123 | `██░░░░░░░░░░░░░` 12.2% |

## Who is working on what

| who | claimed batches |
|---|---|
| briank9 | 627: big_009, big_010, big_011, big_012, big_013, big_014, big_015, big_016, big_017, big_018, big_019, big_020 ... |

## Latest matches

| address | function | bytes |
|---|---|---:|
| [00760790](../matched/00760790_sr_SrGameDataPipe_vf05.cpp) | `sr::SrGameDataPipe::vf05` | 167 |
| [00752a80](../matched/00752a80_Game_CheckStateMatch.cpp) | `Game_CheckStateMatch` | 167 |
| [00752320](../matched/00752320_sr_srGameType_vf4E.cpp) | `sr::srGameType::vf4E` | 167 |
| [006b16b0](../matched/006b16b0_std_bad_alloc_ctor_dtor.cpp) | `std::bad_alloc::ctor_dtor` | 167 |
| [00bd95e0](../matched/00bd95e0_Array_ReallocElements.cpp) | `Array_ReallocElements` | 166 |
| [00ba35dc](../matched/00ba35dc_Curve_SampleCubicBezierBounds.cpp) | `Curve_SampleCubicBezierBounds` | 166 |
| [008efba0](../matched/008efba0_sr_srPortal_ctor_dtor.cpp) | `sr::srPortal::ctor_dtor` | 167 |
| [008e6d80](../matched/008e6d80_sr_VTV_vf2D.cpp) | `sr::VTV::vf2D` | 167 |
| [00840ad0](../matched/00840ad0_sr_State_Charge_vf36.cpp) | `sr::State_Charge::vf36` | 167 |
| [0083fa50](../matched/0083fa50_sr_State_Charge_vf02.cpp) | `sr::State_Charge::vf02` | 167 |
| [008347e0](../matched/008347e0_sr_ObeyCommandList_vf02.cpp) | `sr::ObeyCommandList::vf02` | 167 |
| [004b2e50](../matched/004b2e50_Anim_AnimHolder_vf17.cpp) | `Anim::AnimHolder::vf17` | 167 |
| [0049a170](../matched/0049a170_Deque_ClearElements.cpp) | `Deque_ClearElements` | 167 |
| [00474540](../matched/00474540_String_CopyRange.cpp) | `String_CopyRange` | 167 |
| [00b9e1e6](../matched/00b9e1e6_Timeline_OnEventRange.cpp) | `Timeline_OnEventRange` | 165 |
