# Matching progress

_Updated 2026-12-07 21:43 by `tools/match/progress.py`. Every number here is re-verified: each function was recompiled with VS2005 and compared byte for byte with the original Shadowrun.exe._

| | done | total | |
|---|---:|---:|---|
| **Functions** | 14,733 | 25,919 | `███████████░░░░░░░░░` 56.84% |
| **Code bytes** | 1,091,141 | 5,688,196 | `████░░░░░░░░░░░░░░░░` 19.18% |
| Close (90-99.9%) | 74 | | |

## Over time

![history](history.svg)

Recent pace: **341 functions/hour** (at this pace the remaining 11,186 would take ~1 days).

## By function size

| size (bytes) | done | total | |
|---|---:|---:|---|
| 0-15 | 2,424 | 2,494 | `███████████████` 97.2% |
| 16-63 | 7,403 | 8,816 | `█████████████░░` 84.0% |
| 64-127 | 2,166 | 5,335 | `██████░░░░░░░░░` 40.6% |
| 128-511 | 2,626 | 6,926 | `██████░░░░░░░░░` 37.9% |
| 512-2047 | 114 | 2,041 | `█░░░░░░░░░░░░░░` 5.6% |
| 2048+ | 0 | 307 | `░░░░░░░░░░░░░░░` 0.0% |

## By game area (largest 25, by name prefix)

| area | done | total | |
|---|---:|---:|---|
| `Obj` | 923 | 1,596 | `█████████░░░░░░` 57.8% |
| `std::bad_alloc` | 959 | 1,381 | `██████████░░░░░` 69.4% |
| `Wrap` | 859 | 983 | `█████████████░░` 87.4% |
| `unnamed (FUN_...)` | 448 | 954 | `███████░░░░░░░░` 47.0% |
| `Class` | 378 | 646 | `█████████░░░░░░` 58.5% |
| `Vec` | 412 | 590 | `██████████░░░░░` 69.8% |
| `List` | 367 | 506 | `███████████░░░░` 72.5% |
| `Global` | 417 | 455 | `██████████████░` 91.6% |
| `Tree` | 402 | 452 | `█████████████░░` 88.9% |
| `w` | 374 | 436 | `█████████████░░` 85.8% |
| `Array` | 264 | 373 | `███████████░░░░` 70.8% |
| `Table` | 155 | 297 | `████████░░░░░░░` 52.2% |
| `Xui` | 181 | 295 | `█████████░░░░░░` 61.4% |
| `std::length_error` | 225 | 227 | `███████████████` 99.1% |
| `Stub` | 218 | 220 | `███████████████` 99.1% |
| `Vector` | 170 | 215 | `████████████░░░` 79.1% |
| `Thunk` | 188 | 212 | `█████████████░░` 88.7% |
| `Net` | 47 | 202 | `███░░░░░░░░░░░░` 23.3% |
| `Map` | 134 | 201 | `██████████░░░░░` 66.7% |
| `Init` | 148 | 182 | `████████████░░░` 81.3% |
| `Handle` | 126 | 161 | `████████████░░░` 78.3% |
| `sr::Biped` | 67 | 154 | `███████░░░░░░░░` 43.5% |
| `Singleton` | 136 | 150 | `██████████████░` 90.7% |
| `Pool` | 44 | 133 | `█████░░░░░░░░░░` 33.1% |
| `Anim` | 14 | 123 | `██░░░░░░░░░░░░░` 11.4% |

## Who is working on what

| who | claimed batches |
|---|---|
| briank9 | 557: big_009, big_010, big_011, big_012, big_013, big_014, big_015, big_016, big_017, big_018, big_019, big_020 ... |

## Latest matches

| address | function | bytes |
|---|---|---:|
| [005843b0](../matched/005843b0_Sync_ResetTwoLockedLists.cpp) | `Sync_ResetTwoLockedLists` | 160 |
| [00531250](../matched/00531250_DirectX_Rasterizer_vf1C.cpp) | `DirectX::Rasterizer::vf1C` | 160 |
| [004e4cf0](../matched/004e4cf0_CritSec_DestroyAndFree.cpp) | `CritSec_DestroyAndFree` | 160 |
| [004b2280](../matched/004b2280_std_bad_alloc_ctor_dtor.cpp) | `std::bad_alloc::ctor_dtor` | 160 |
| [004ae850](../matched/004ae850_Anim_AnimSpeedBlender_vf02.cpp) | `Anim::AnimSpeedBlender::vf02` | 160 |
| [00637a50](../matched/00637a50_Netlib_UserIdentifier_ctor_dtor.cpp) | `Netlib::UserIdentifier::ctor_dtor` | 161 |
| [004a2430](../matched/004a2430_std_bad_alloc_ctor_dtor.cpp) | `std::bad_alloc::ctor_dtor` | 160 |
| [00492e50](../matched/00492e50_Queue_ContainsEntry.cpp) | `Queue_ContainsEntry` | 160 |
| [0046dee0](../matched/0046dee0_Pool_ReleaseSlotLocked.cpp) | `Pool_ReleaseSlotLocked` | 160 |
| [004636f0](../matched/004636f0_Vec_ConstructFilled.cpp) | `Vec_ConstructFilled` | 160 |
| [0045fdb0](../matched/0045fdb0_Layout_BindNamedChildren.cpp) | `Layout_BindNamedChildren` | 160 |
| [0040f9d0](../matched/0040f9d0_XUI_CSRScoreBoardList1_vf01.cpp) | `XUI::CSRScoreBoardList1::vf01` | 160 |
| [005cfe80](../matched/005cfe80_Obj_SetRefAndTimeField.cpp) | `Obj_SetRefAndTimeField` | 161 |
| [0055e6b0](../matched/0055e6b0_Registry_ForEachEntry.cpp) | `Registry_ForEachEntry` | 161 |
| [006e5400](../matched/006e5400_PixelStorm_HighCapacityEmitterCube_vf0F.cpp) | `PixelStorm::HighCapacityEmitterCube::vf0F` | 160 |
