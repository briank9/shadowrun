# Matching progress

_Updated 2026-12-07 22:17 by `tools/match/progress.py`. Every number here is re-verified: each function was recompiled with VS2005 and compared byte for byte with the original Shadowrun.exe._

| | done | total | |
|---|---:|---:|---|
| **Functions** | 14,936 | 25,919 | `████████████░░░░░░░░` 57.63% |
| **Code bytes** | 1,124,547 | 5,688,196 | `████░░░░░░░░░░░░░░░░` 19.77% |
| Close (90-99.9%) | 83 | | |

## Over time

![history](history.svg)

Recent pace: **341 functions/hour** (at this pace the remaining 10,983 would take ~1 days).

## By function size

| size (bytes) | done | total | |
|---|---:|---:|---|
| 0-15 | 2,424 | 2,494 | `███████████████` 97.2% |
| 16-63 | 7,403 | 8,816 | `█████████████░░` 84.0% |
| 64-127 | 2,166 | 5,335 | `██████░░░░░░░░░` 40.6% |
| 128-511 | 2,829 | 6,926 | `██████░░░░░░░░░` 40.8% |
| 512-2047 | 114 | 2,041 | `█░░░░░░░░░░░░░░` 5.6% |
| 2048+ | 0 | 307 | `░░░░░░░░░░░░░░░` 0.0% |

## By game area (largest 25, by name prefix)

| area | done | total | |
|---|---:|---:|---|
| `Obj` | 933 | 1,596 | `█████████░░░░░░` 58.5% |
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
| briank9 | 641: big_009, big_010, big_011, big_012, big_013, big_014, big_015, big_016, big_017, big_018, big_019, big_020 ... |

## Latest matches

| address | function | bytes |
|---|---|---:|
| [00856490](../matched/00856490_Query_MinPositiveDistance.cpp) | `Query_MinPositiveDistance` | 169 |
| [0081b840](../matched/0081b840_sr_Bot_Fire_vf36.cpp) | `sr::Bot_Fire::vf36` | 169 |
| [0073b100](../matched/0073b100_sr_SrLiveAdvertisedGame_ctor_dtor.cpp) | `sr::SrLiveAdvertisedGame::ctor_dtor` | 169 |
| [0063ae60](../matched/0063ae60_Init_ClearFieldRanges.cpp) | `Init_ClearFieldRanges` | 169 |
| [00604480](../matched/00604480_HashTable_InitBins.cpp) | `HashTable_InitBins` | 169 |
| [005e7570](../matched/005e7570_Struct_SetFromDefaultsOrParams.cpp) | `Struct_SetFromDefaultsOrParams` | 169 |
| [005c0b70](../matched/005c0b70_gaia_MoverAI_vf93.cpp) | `gaia::MoverAI::vf93` | 169 |
| [0052ea90](../matched/0052ea90_Adept_AdeptShellData_vf01.cpp) | `Adept::AdeptShellData::vf01` | 169 |
| [005f4cc0](../matched/005f4cc0_Vec2_ClampLengthStore.cpp) | `Vec2_ClampLengthStore` | 168 |
| [0057e460](../matched/0057e460_Obj_PushBackPtr.cpp) | `Obj_PushBackPtr` | 168 |
| [0052de50](../matched/0052de50_Stream_ReadBlock.cpp) | `Stream_ReadBlock` | 169 |
| [0051c380](../matched/0051c380_Cache_FindByWideName.cpp) | `Cache_FindByWideName` | 169 |
| [004ffff0](../matched/004ffff0_Struct_CopyAssign112.cpp) | `Struct_CopyAssign112` | 169 |
| [004ff680](../matched/004ff680_sr_srSector_vf2E.cpp) | `sr::srSector::vf2E` | 168 |
| [004ad6d0](../matched/004ad6d0_std_bad_alloc_ctor_dtor.cpp) | `std::bad_alloc::ctor_dtor` | 169 |
