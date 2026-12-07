# Matching progress

_Updated 2026-12-06 19:15 by `tools/match/progress.py`. Every number here is re-verified: each function was recompiled with VS2005 and compared byte for byte with the original Shadowrun.exe._

| | done | total | |
|---|---:|---:|---|
| **Functions** | 4,322 | 25,923 | `███░░░░░░░░░░░░░░░░░` 16.67% |
| **Code bytes** | 165,196 | 5,688,002 | `█░░░░░░░░░░░░░░░░░░░` 2.90% |
| Close (90-99.9%) | 50 | | |

## Over time

![history](history.svg)

Recent pace: **642 functions/hour** (at this pace the remaining 21,601 would take ~1 days).

## By function size

| size (bytes) | done | total | |
|---|---:|---:|---|
| 0-15 | 1,907 | 2,496 | `███████████░░░░` 76.4% |
| 16-63 | 1,811 | 8,819 | `███░░░░░░░░░░░░` 20.5% |
| 64-127 | 69 | 5,335 | `░░░░░░░░░░░░░░░` 1.3% |
| 128-511 | 512 | 6,925 | `█░░░░░░░░░░░░░░` 7.4% |
| 512-2047 | 23 | 2,041 | `░░░░░░░░░░░░░░░` 1.1% |
| 2048+ | 0 | 307 | `░░░░░░░░░░░░░░░` 0.0% |

## By game area (largest 25, by name prefix)

| area | done | total | |
|---|---:|---:|---|
| `Obj` | 341 | 1,597 | `███░░░░░░░░░░░░` 21.4% |
| `std::bad_alloc` | 108 | 1,381 | `█░░░░░░░░░░░░░░` 7.8% |
| `Wrap` | 190 | 983 | `███░░░░░░░░░░░░` 19.3% |
| `unnamed (FUN_...)` | 140 | 954 | `██░░░░░░░░░░░░░` 14.7% |
| `Class` | 108 | 646 | `███░░░░░░░░░░░░` 16.7% |
| `Vec` | 17 | 590 | `░░░░░░░░░░░░░░░` 2.9% |
| `List` | 48 | 506 | `█░░░░░░░░░░░░░░` 9.5% |
| `Global` | 26 | 455 | `█░░░░░░░░░░░░░░` 5.7% |
| `Tree` | 71 | 452 | `██░░░░░░░░░░░░░` 15.7% |
| `w` | 116 | 436 | `████░░░░░░░░░░░` 26.6% |
| `Array` | 29 | 373 | `█░░░░░░░░░░░░░░` 7.8% |
| `Table` | 35 | 297 | `██░░░░░░░░░░░░░` 11.8% |
| `Xui` | 28 | 294 | `█░░░░░░░░░░░░░░` 9.5% |
| `std::length_error` | 0 | 227 | `░░░░░░░░░░░░░░░` 0.0% |
| `Stub` | 164 | 221 | `███████████░░░░` 74.2% |
| `Vector` | 7 | 215 | `░░░░░░░░░░░░░░░` 3.3% |
| `Thunk` | 36 | 212 | `███░░░░░░░░░░░░` 17.0% |
| `Net` | 19 | 202 | `█░░░░░░░░░░░░░░` 9.4% |
| `Map` | 8 | 201 | `█░░░░░░░░░░░░░░` 4.0% |
| `Init` | 16 | 182 | `█░░░░░░░░░░░░░░` 8.8% |
| `Handle` | 4 | 161 | `░░░░░░░░░░░░░░░` 2.5% |
| `sr::Biped` | 28 | 154 | `███░░░░░░░░░░░░` 18.2% |
| `Singleton` | 4 | 150 | `░░░░░░░░░░░░░░░` 2.7% |
| `Pool` | 6 | 133 | `█░░░░░░░░░░░░░░` 4.5% |
| `Anim` | 8 | 123 | `█░░░░░░░░░░░░░░` 6.5% |

## Who is working on what

| who | claimed batches |
|---|---|
| briank9 | 203: big_009, big_010, big_011, big_012, big_013, big_014, big_015, big_016, big_017, big_018, big_019, big_020 ... |

## Latest matches

| address | function | bytes |
|---|---|---:|
| [007a6020](../matched/007a6020_sr_srLightManager_vf09.cpp) | `sr::srLightManager::vf09` | 136 |
| [00585160](../matched/00585160_Obj_ReleaseRefcountedPtr.cpp) | `Obj_ReleaseRefcountedPtr` | 39 |
| [00732670](../matched/00732670_Color_UnpackArgbFloats.cpp) | `Color_UnpackArgbFloats` | 136 |
| [00b9ae25](../matched/00b9ae25_Com_GetPairValue.cpp) | `Com_GetPairValue` | 69 |
| [00b9acbe](../matched/00b9acbe_Rec_InitTag7E7StoreOneB.cpp) | `Rec_InitTag7E7StoreOneB` | 37 |
| [00b9ac23](../matched/00b9ac23_Rec_InitTag7DbStoreOneB.cpp) | `Rec_InitTag7DbStoreOneB` | 37 |
| [00b9ac02](../matched/00b9ac02_Rec_InitTag7DaZeroedB.cpp) | `Rec_InitTag7DaZeroedB` | 33 |
| [005779d0](../matched/005779d0_Stream_ReadBlock0x30.cpp) | `Stream_ReadBlock0x30` | 39 |
| [00b9abdd](../matched/00b9abdd_Obj_InitLargeBlock.cpp) | `Obj_InitLargeBlock` | 37 |
| [00b9abbc](../matched/00b9abbc_Rec_InitTag7D7ZeroedB.cpp) | `Rec_InitTag7D7ZeroedB` | 33 |
| [00b9ab9b](../matched/00b9ab9b_InitZeroedBlockC.cpp) | `InitZeroedBlockC` | 33 |
| [00b9ab32](../matched/00b9ab32_Rec_InitTag06ZeroedB.cpp) | `Rec_InitTag06ZeroedB` | 30 |
| [00b9ab1f](../matched/00b9ab1f_w_memset.cpp) | `w_memset` | 19 |
| [00736c30](../matched/00736c30_Net_InitSessionEntry.cpp) | `Net_InitSessionEntry` | 136 |
| [005e6e10](../matched/005e6e10_gaia_AIMap_PositionInfo_ctor_dtor.cpp) | `gaia::AIMap_PositionInfo::ctor_dtor` | 38 |
