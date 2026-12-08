# Matching progress

_Updated 2026-12-07 22:22 by `tools/match/progress.py`. Every number here is re-verified: each function was recompiled with VS2005 and compared byte for byte with the original Shadowrun.exe._

| | done | total | |
|---|---:|---:|---|
| **Functions** | 14,956 | 25,919 | `████████████░░░░░░░░` 57.70% |
| **Code bytes** | 1,127,932 | 5,688,196 | `████░░░░░░░░░░░░░░░░` 19.83% |
| Close (90-99.9%) | 83 | | |

## Over time

![history](history.svg)

Recent pace: **341 functions/hour** (at this pace the remaining 10,963 would take ~1 days).

## By function size

| size (bytes) | done | total | |
|---|---:|---:|---|
| 0-15 | 2,424 | 2,494 | `███████████████` 97.2% |
| 16-63 | 7,403 | 8,816 | `█████████████░░` 84.0% |
| 64-127 | 2,166 | 5,335 | `██████░░░░░░░░░` 40.6% |
| 128-511 | 2,849 | 6,926 | `██████░░░░░░░░░` 41.1% |
| 512-2047 | 114 | 2,041 | `█░░░░░░░░░░░░░░` 5.6% |
| 2048+ | 0 | 307 | `░░░░░░░░░░░░░░░` 0.0% |

## By game area (largest 25, by name prefix)

| area | done | total | |
|---|---:|---:|---|
| `Obj` | 937 | 1,596 | `█████████░░░░░░` 58.7% |
| `std::bad_alloc` | 973 | 1,381 | `███████████░░░░` 70.5% |
| `Wrap` | 862 | 983 | `█████████████░░` 87.7% |
| `unnamed (FUN_...)` | 460 | 954 | `███████░░░░░░░░` 48.2% |
| `Class` | 379 | 646 | `█████████░░░░░░` 58.7% |
| `Vec` | 418 | 590 | `███████████░░░░` 70.8% |
| `List` | 371 | 506 | `███████████░░░░` 73.3% |
| `Global` | 417 | 455 | `██████████████░` 91.6% |
| `Tree` | 404 | 452 | `█████████████░░` 89.4% |
| `w` | 374 | 436 | `█████████████░░` 85.8% |
| `Array` | 265 | 373 | `███████████░░░░` 71.0% |
| `Table` | 156 | 297 | `████████░░░░░░░` 52.5% |
| `Xui` | 181 | 295 | `█████████░░░░░░` 61.4% |
| `std::length_error` | 225 | 227 | `███████████████` 99.1% |
| `Stub` | 218 | 220 | `███████████████` 99.1% |
| `Vector` | 171 | 215 | `████████████░░░` 79.5% |
| `Thunk` | 188 | 212 | `█████████████░░` 88.7% |
| `Net` | 47 | 202 | `███░░░░░░░░░░░░` 23.3% |
| `Map` | 136 | 201 | `██████████░░░░░` 67.7% |
| `Init` | 151 | 182 | `████████████░░░` 83.0% |
| `Handle` | 126 | 161 | `████████████░░░` 78.3% |
| `sr::Biped` | 70 | 154 | `███████░░░░░░░░` 45.5% |
| `Singleton` | 136 | 150 | `██████████████░` 90.7% |
| `Pool` | 48 | 133 | `█████░░░░░░░░░░` 36.1% |
| `Anim` | 15 | 123 | `██░░░░░░░░░░░░░` 12.2% |

## Who is working on what

| who | claimed batches |
|---|---|
| briank9 | 647: big_009, big_010, big_011, big_012, big_013, big_014, big_015, big_016, big_017, big_018, big_019, big_020 ... |

## Latest matches

| address | function | bytes |
|---|---|---:|
| [00abc030](../matched/00abc030_Phys_AppendContactPoint.cpp) | `Phys_AppendContactPoint` | 169 |
| [004b3440](../matched/004b3440_Anim_AnimHolder_vf14.cpp) | `Anim::AnimHolder::vf14` | 168 |
| [0049e4b0](../matched/0049e4b0_std_bad_alloc_ctor_dtor.cpp) | `std::bad_alloc::ctor_dtor` | 168 |
| [00982450](../matched/00982450_Obj_SetDirtyFlagsForSlots.cpp) | `Obj_SetDirtyFlagsForSlots` | 169 |
| [0096d2f0](../matched/0096d2f0_Wrap_00468cc0.cpp) | `Wrap_00468cc0` | 169 |
| [0096d240](../matched/0096d240_Obj_CopyVec4FromHandle.cpp) | `Obj_CopyVec4FromHandle` | 169 |
| [007d41d0](../matched/007d41d0_sr_Biped_vfB7.cpp) | `sr::Biped::vfB7` | 170 |
| [00489300](../matched/00489300_IO_Request_ctor_dtor.cpp) | `IO::Request::ctor_dtor` | 168 |
| [008cdc40](../matched/008cdc40_sr_MotionVariantData_vf01.cpp) | `sr::MotionVariantData::vf01` | 169 |
| [00752df0](../matched/00752df0_sr_srGameType_vf4A.cpp) | `sr::srGameType::vf4A` | 170 |
| [008c9f10](../matched/008c9f10_PickupListener_vf01.cpp) | `PickupListener::vf01` | 169 |
| [0054cab0](../matched/0054cab0_Obj_ReleaseHandleSetPair.cpp) | `Obj_ReleaseHandleSetPair` | 170 |
| [0054ca00](../matched/0054ca00_Obj_SetHandleAndNotify_0054ca00.cpp) | `Obj_SetHandleAndNotify_0054ca00` | 170 |
| [0054c950](../matched/0054c950_TestNode_ReleaseAndSetKey.cpp) | `TestNode_ReleaseAndSetKey` | 170 |
| [00543a00](../matched/00543a00_Elemental_Root_vf0F.cpp) | `Elemental::Root::vf0F` | 170 |
