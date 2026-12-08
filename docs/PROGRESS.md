# Matching progress

_Updated 2026-12-07 22:18 by `tools/match/progress.py`. Every number here is re-verified: each function was recompiled with VS2005 and compared byte for byte with the original Shadowrun.exe._

| | done | total | |
|---|---:|---:|---|
| **Functions** | 14,941 | 25,919 | `████████████░░░░░░░░` 57.64% |
| **Code bytes** | 1,125,397 | 5,688,196 | `████░░░░░░░░░░░░░░░░` 19.78% |
| Close (90-99.9%) | 83 | | |

## Over time

![history](history.svg)

Recent pace: **341 functions/hour** (at this pace the remaining 10,978 would take ~1 days).

## By function size

| size (bytes) | done | total | |
|---|---:|---:|---|
| 0-15 | 2,424 | 2,494 | `███████████████` 97.2% |
| 16-63 | 7,403 | 8,816 | `█████████████░░` 84.0% |
| 64-127 | 2,166 | 5,335 | `██████░░░░░░░░░` 40.6% |
| 128-511 | 2,834 | 6,926 | `██████░░░░░░░░░` 40.9% |
| 512-2047 | 114 | 2,041 | `█░░░░░░░░░░░░░░` 5.6% |
| 2048+ | 0 | 307 | `░░░░░░░░░░░░░░░` 0.0% |

## By game area (largest 25, by name prefix)

| area | done | total | |
|---|---:|---:|---|
| `Obj` | 935 | 1,596 | `█████████░░░░░░` 58.6% |
| `std::bad_alloc` | 971 | 1,381 | `███████████░░░░` 70.3% |
| `Wrap` | 861 | 983 | `█████████████░░` 87.6% |
| `unnamed (FUN_...)` | 460 | 954 | `███████░░░░░░░░` 48.2% |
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
| `Vector` | 171 | 215 | `████████████░░░` 79.5% |
| `Thunk` | 188 | 212 | `█████████████░░` 88.7% |
| `Net` | 47 | 202 | `███░░░░░░░░░░░░` 23.3% |
| `Map` | 136 | 201 | `██████████░░░░░` 67.7% |
| `Init` | 151 | 182 | `████████████░░░` 83.0% |
| `Handle` | 126 | 161 | `████████████░░░` 78.3% |
| `sr::Biped` | 69 | 154 | `███████░░░░░░░░` 44.8% |
| `Singleton` | 136 | 150 | `██████████████░` 90.7% |
| `Pool` | 48 | 133 | `█████░░░░░░░░░░` 36.1% |
| `Anim` | 15 | 123 | `██░░░░░░░░░░░░░` 12.2% |

## Who is working on what

| who | claimed batches |
|---|---|
| briank9 | 643: big_009, big_010, big_011, big_012, big_013, big_014, big_015, big_016, big_017, big_018, big_019, big_020 ... |

## Latest matches

| address | function | bytes |
|---|---|---:|
| [00982190](../matched/00982190_Bits_CompareBlock10.cpp) | `Bits_CompareBlock10` | 168 |
| [0093ef10](../matched/0093ef10_Visibility_CheckCondition.cpp) | `Visibility_CheckCondition` | 168 |
| [008fa390](../matched/008fa390_Queue_DrainLocked.cpp) | `Queue_DrainLocked` | 168 |
| [008d1690](../matched/008d1690_sr_Projectile_ctor_dtor.cpp) | `sr::Projectile::ctor_dtor` | 168 |
| [0087d960](../matched/0087d960_Obj_ApplyScaleToTransform.cpp) | `Obj_ApplyScaleToTransform` | 168 |
| [0054cab0](../matched/0054cab0_Obj_ReleaseHandleSetPair.cpp) | `Obj_ReleaseHandleSetPair` | 170 |
| [0054ca00](../matched/0054ca00_Obj_SetHandleAndNotify_0054ca00.cpp) | `Obj_SetHandleAndNotify_0054ca00` | 170 |
| [0054c950](../matched/0054c950_TestNode_ReleaseAndSetKey.cpp) | `TestNode_ReleaseAndSetKey` | 170 |
| [00856490](../matched/00856490_Query_MinPositiveDistance.cpp) | `Query_MinPositiveDistance` | 169 |
| [0081b840](../matched/0081b840_sr_Bot_Fire_vf36.cpp) | `sr::Bot_Fire::vf36` | 169 |
| [0073b100](../matched/0073b100_sr_SrLiveAdvertisedGame_ctor_dtor.cpp) | `sr::SrLiveAdvertisedGame::ctor_dtor` | 169 |
| [00543a00](../matched/00543a00_Elemental_Root_vf0F.cpp) | `Elemental::Root::vf0F` | 170 |
| [00519b20](../matched/00519b20_Adept_Shape_vf0F.cpp) | `Adept::Shape::vf0F` | 170 |
| [0063ae60](../matched/0063ae60_Init_ClearFieldRanges.cpp) | `Init_ClearFieldRanges` | 169 |
| [00604480](../matched/00604480_HashTable_InitBins.cpp) | `HashTable_InitBins` | 169 |
