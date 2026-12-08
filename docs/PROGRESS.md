# Matching progress

_Updated 2026-12-07 21:33 by `tools/match/progress.py`. Every number here is re-verified: each function was recompiled with VS2005 and compared byte for byte with the original Shadowrun.exe._

| | done | total | |
|---|---:|---:|---|
| **Functions** | 14,704 | 25,919 | `███████████░░░░░░░░░` 56.73% |
| **Code bytes** | 1,086,498 | 5,688,196 | `████░░░░░░░░░░░░░░░░` 19.10% |
| Close (90-99.9%) | 72 | | |

## Over time

![history](history.svg)

Recent pace: **342 functions/hour** (at this pace the remaining 11,215 would take ~1 days).

## By function size

| size (bytes) | done | total | |
|---|---:|---:|---|
| 0-15 | 2,424 | 2,494 | `███████████████` 97.2% |
| 16-63 | 7,403 | 8,816 | `█████████████░░` 84.0% |
| 64-127 | 2,166 | 5,335 | `██████░░░░░░░░░` 40.6% |
| 128-511 | 2,597 | 6,926 | `██████░░░░░░░░░` 37.5% |
| 512-2047 | 114 | 2,041 | `█░░░░░░░░░░░░░░` 5.6% |
| 2048+ | 0 | 307 | `░░░░░░░░░░░░░░░` 0.0% |

## By game area (largest 25, by name prefix)

| area | done | total | |
|---|---:|---:|---|
| `Obj` | 922 | 1,596 | `█████████░░░░░░` 57.8% |
| `std::bad_alloc` | 957 | 1,381 | `██████████░░░░░` 69.3% |
| `Wrap` | 859 | 983 | `█████████████░░` 87.4% |
| `unnamed (FUN_...)` | 448 | 954 | `███████░░░░░░░░` 47.0% |
| `Class` | 377 | 646 | `█████████░░░░░░` 58.4% |
| `Vec` | 411 | 590 | `██████████░░░░░` 69.7% |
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
| `sr::Biped` | 66 | 154 | `██████░░░░░░░░░` 42.9% |
| `Singleton` | 136 | 150 | `██████████████░` 90.7% |
| `Pool` | 43 | 133 | `█████░░░░░░░░░░` 32.3% |
| `Anim` | 14 | 123 | `██░░░░░░░░░░░░░` 11.4% |

## Who is working on what

| who | claimed batches |
|---|---|
| briank9 | 541: big_009, big_010, big_011, big_012, big_013, big_014, big_015, big_016, big_017, big_018, big_019, big_020 ... |

## Latest matches

| address | function | bytes |
|---|---|---:|
| [00641a90](../matched/00641a90_Party_ValidateSlotMatch.cpp) | `Party_ValidateSlotMatch` | 159 |
| [00635d30](../matched/00635d30_Session_ResetOrCreate.cpp) | `Session_ResetOrCreate` | 159 |
| [00603260](../matched/00603260_Vec_Reserve.cpp) | `Vec_Reserve` | 159 |
| [005d2730](../matched/005d2730_CriticalSectionPair_Dtor.cpp) | `CriticalSectionPair_Dtor` | 159 |
| [005cc600](../matched/005cc600_gaia_Difficulty_vf0E.cpp) | `gaia::Difficulty::vf0E` | 159 |
| [0057dd60](../matched/0057dd60_Elemental_VolumeTexture_vf01.cpp) | `Elemental::VolumeTexture::vf01` | 159 |
| [008efd20](../matched/008efd20_sr_srPortal_vf32.cpp) | `sr::srPortal::vf32` | 159 |
| [008c57c0](../matched/008c57c0_std_bad_alloc_ctor_dtor.cpp) | `std::bad_alloc::ctor_dtor` | 159 |
| [0082cdd0](../matched/0082cdd0_sr_Action_Control_vf01.cpp) | `sr::Action_Control::vf01` | 159 |
| [00724af0](../matched/00724af0_std_bad_alloc_ctor_dtor.cpp) | `std::bad_alloc::ctor_dtor` | 158 |
| [006b93b0](../matched/006b93b0_PixelStorm_BakedModule_vf01.cpp) | `PixelStorm::BakedModule::vf01` | 158 |
| [006b54e0](../matched/006b54e0_PixelStorm_HighCapacityComponent_ctor_dtor.cpp) | `PixelStorm::HighCapacityComponent::ctor_dtor` | 158 |
| [00656990](../matched/00656990_Net_AllocRecvBuffer.cpp) | `Net_AllocRecvBuffer` | 158 |
| [005b8050](../matched/005b8050_gaia_State_vf01.cpp) | `gaia::State::vf01` | 158 |
| [00b757b1](../matched/00b757b1_Table_FindWideNameEntry_00b757b1.cpp) | `Table_FindWideNameEntry_00b757b1` | 157 |
