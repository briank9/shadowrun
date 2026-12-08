# Matching progress

_Updated 2026-12-07 22:54 by `tools/match/progress.py`. Every number here is re-verified: each function was recompiled with VS2005 and compared byte for byte with the original Shadowrun.exe._

| | done | total | |
|---|---:|---:|---|
| **Functions** | 15,062 | 25,919 | `████████████░░░░░░░░` 58.11% |
| **Code bytes** | 1,146,254 | 5,688,196 | `████░░░░░░░░░░░░░░░░` 20.15% |
| Close (90-99.9%) | 88 | | |

## Over time

![history](history.svg)

Recent pace: **163 functions/hour** (at this pace the remaining 10,857 would take ~3 days).

## By function size

| size (bytes) | done | total | |
|---|---:|---:|---|
| 0-15 | 2,424 | 2,494 | `███████████████` 97.2% |
| 16-63 | 7,403 | 8,816 | `█████████████░░` 84.0% |
| 64-127 | 2,166 | 5,335 | `██████░░░░░░░░░` 40.6% |
| 128-511 | 2,955 | 6,926 | `██████░░░░░░░░░` 42.7% |
| 512-2047 | 114 | 2,041 | `█░░░░░░░░░░░░░░` 5.6% |
| 2048+ | 0 | 307 | `░░░░░░░░░░░░░░░` 0.0% |

## By game area (largest 25, by name prefix)

| area | done | total | |
|---|---:|---:|---|
| `Obj` | 946 | 1,596 | `█████████░░░░░░` 59.3% |
| `std::bad_alloc` | 981 | 1,381 | `███████████░░░░` 71.0% |
| `Wrap` | 862 | 983 | `█████████████░░` 87.7% |
| `unnamed (FUN_...)` | 462 | 954 | `███████░░░░░░░░` 48.4% |
| `Class` | 380 | 646 | `█████████░░░░░░` 58.8% |
| `Vec` | 419 | 590 | `███████████░░░░` 71.0% |
| `List` | 373 | 506 | `███████████░░░░` 73.7% |
| `Global` | 417 | 455 | `██████████████░` 91.6% |
| `Tree` | 404 | 452 | `█████████████░░` 89.4% |
| `w` | 374 | 436 | `█████████████░░` 85.8% |
| `Array` | 265 | 373 | `███████████░░░░` 71.0% |
| `Table` | 157 | 297 | `████████░░░░░░░` 52.9% |
| `Xui` | 181 | 295 | `█████████░░░░░░` 61.4% |
| `std::length_error` | 225 | 227 | `███████████████` 99.1% |
| `Stub` | 218 | 220 | `███████████████` 99.1% |
| `Vector` | 172 | 215 | `████████████░░░` 80.0% |
| `Thunk` | 188 | 212 | `█████████████░░` 88.7% |
| `Net` | 50 | 202 | `████░░░░░░░░░░░` 24.8% |
| `Map` | 136 | 201 | `██████████░░░░░` 67.7% |
| `Init` | 151 | 182 | `████████████░░░` 83.0% |
| `Handle` | 126 | 161 | `████████████░░░` 78.3% |
| `sr::Biped` | 71 | 154 | `███████░░░░░░░░` 46.1% |
| `Singleton` | 136 | 150 | `██████████████░` 90.7% |
| `Pool` | 49 | 133 | `██████░░░░░░░░░` 36.8% |
| `Anim` | 16 | 123 | `██░░░░░░░░░░░░░` 13.0% |

## Who is working on what

| who | claimed batches |
|---|---|
| Bryman360 | 23: big_506, big_507, big_508, big_511, big_516, big_517, big_518, big_521, big_526, big_527, big_530, big_533 ... |
| briank9 | 673: big_009, big_010, big_011, big_012, big_013, big_014, big_015, big_016, big_017, big_018, big_019, big_020 ... |

## Latest matches

| address | function | bytes |
|---|---|---:|
| [008a0610](../matched/008a0610_PQueue_InsertSiftUp.cpp) | `PQueue_InsertSiftUp` | 176 |
| [004d4e90](../matched/004d4e90_Net_SyncHiveTransactionBits.cpp) | `Net_SyncHiveTransactionBits` | 176 |
| [00abbd90](../matched/00abbd90_Physics_ComputeJacobianRows3.cpp) | `Physics_ComputeJacobianRows3` | 175 |
| [008e6eb0](../matched/008e6eb0_List_MergeSortedFloatKeys.cpp) | `List_MergeSortedFloatKeys` | 175 |
| [008d4480](../matched/008d4480_sr_Projectile_ctor_dtor.cpp) | `sr::Projectile::ctor_dtor` | 175 |
| [008ac650](../matched/008ac650_sr_ReplyControlEntry_Load.cpp) | `sr::ReplyControlEntry::Load` | 175 |
| [00861580](../matched/00861580_Netlib_DyconetConnectionIndex_ctor_dtor.cpp) | `Netlib::DyconetConnectionIndex::ctor_dtor` | 176 |
| [005bec50](../matched/005bec50_gaia_MoverAI_vf33.cpp) | `gaia::MoverAI::vf33` | 176 |
| [005af1b0](../matched/005af1b0_gaia_Condition_OnScreen_vf01.cpp) | `gaia::Condition_OnScreen::vf01` | 176 |
| [005ae070](../matched/005ae070_gaia_Condition_IsNear_ctor_dtor.cpp) | `gaia::Condition_IsNear::ctor_dtor` | 176 |
| [0059d0b0](../matched/0059d0b0_gaia_AreaOpFile_vf02.cpp) | `gaia::AreaOpFile::vf02` | 176 |
| [00577ce0](../matched/00577ce0_std_bad_alloc_ctor_dtor.cpp) | `std::bad_alloc::ctor_dtor` | 176 |
| [0056cd70](../matched/0056cd70_Tonemap_Init.cpp) | `Tonemap_Init` | 176 |
| [00b953cf](../matched/00b953cf_Obj_CommitStateOrRelease.cpp) | `Obj_CommitStateOrRelease` | 176 |
| [00b8d282](../matched/00b8d282_Resource_LoadByExtension.cpp) | `Resource_LoadByExtension` | 176 |
