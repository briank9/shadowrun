# Matching progress

_Updated 2026-12-06 19:29 by `tools/match/progress.py`. Every number here is re-verified: each function was recompiled with VS2005 and compared byte for byte with the original Shadowrun.exe._

| | done | total | |
|---|---:|---:|---|
| **Functions** | 4,549 | 25,922 | `████░░░░░░░░░░░░░░░░` 17.55% |
| **Code bytes** | 178,992 | 5,687,963 | `█░░░░░░░░░░░░░░░░░░░` 3.15% |
| Close (90-99.9%) | 34 | | |

## Over time

![history](history.svg)

Recent pace: **667 functions/hour** (at this pace the remaining 21,373 would take ~1 days).

## By function size

| size (bytes) | done | total | |
|---|---:|---:|---|
| 0-15 | 1,907 | 2,496 | `███████████░░░░` 76.4% |
| 16-63 | 1,996 | 8,818 | `███░░░░░░░░░░░░` 22.6% |
| 64-127 | 73 | 5,335 | `░░░░░░░░░░░░░░░` 1.4% |
| 128-511 | 549 | 6,925 | `█░░░░░░░░░░░░░░` 7.9% |
| 512-2047 | 24 | 2,041 | `░░░░░░░░░░░░░░░` 1.2% |
| 2048+ | 0 | 307 | `░░░░░░░░░░░░░░░` 0.0% |

## By game area (largest 25, by name prefix)

| area | done | total | |
|---|---:|---:|---|
| `Obj` | 366 | 1,597 | `███░░░░░░░░░░░░` 22.9% |
| `std::bad_alloc` | 112 | 1,381 | `█░░░░░░░░░░░░░░` 8.1% |
| `Wrap` | 193 | 983 | `███░░░░░░░░░░░░` 19.6% |
| `unnamed (FUN_...)` | 146 | 954 | `██░░░░░░░░░░░░░` 15.3% |
| `Class` | 115 | 646 | `███░░░░░░░░░░░░` 17.8% |
| `Vec` | 18 | 590 | `░░░░░░░░░░░░░░░` 3.1% |
| `List` | 52 | 506 | `██░░░░░░░░░░░░░` 10.3% |
| `Global` | 27 | 455 | `█░░░░░░░░░░░░░░` 5.9% |
| `Tree` | 72 | 452 | `██░░░░░░░░░░░░░` 15.9% |
| `w` | 123 | 436 | `████░░░░░░░░░░░` 28.2% |
| `Array` | 35 | 373 | `█░░░░░░░░░░░░░░` 9.4% |
| `Table` | 37 | 297 | `██░░░░░░░░░░░░░` 12.5% |
| `Xui` | 32 | 294 | `██░░░░░░░░░░░░░` 10.9% |
| `std::length_error` | 0 | 227 | `░░░░░░░░░░░░░░░` 0.0% |
| `Stub` | 165 | 221 | `███████████░░░░` 74.7% |
| `Vector` | 7 | 215 | `░░░░░░░░░░░░░░░` 3.3% |
| `Thunk` | 37 | 212 | `███░░░░░░░░░░░░` 17.5% |
| `Net` | 20 | 202 | `█░░░░░░░░░░░░░░` 9.9% |
| `Map` | 8 | 201 | `█░░░░░░░░░░░░░░` 4.0% |
| `Init` | 19 | 182 | `██░░░░░░░░░░░░░` 10.4% |
| `Handle` | 5 | 161 | `░░░░░░░░░░░░░░░` 3.1% |
| `sr::Biped` | 28 | 154 | `███░░░░░░░░░░░░` 18.2% |
| `Singleton` | 4 | 150 | `░░░░░░░░░░░░░░░` 2.7% |
| `Pool` | 8 | 133 | `█░░░░░░░░░░░░░░` 6.0% |
| `Anim` | 8 | 123 | `█░░░░░░░░░░░░░░` 6.5% |

## Who is working on what

| who | claimed batches |
|---|---|
| briank9 | 225: big_009, big_010, big_011, big_012, big_013, big_014, big_015, big_016, big_017, big_018, big_019, big_020 ... |

## Latest matches

| address | function | bytes |
|---|---|---:|
| [00786a90](../matched/00786a90_State_TickWhenInGameMode.cpp) | `State_TickWhenInGameMode` | 37 |
| [00467b30](../matched/00467b30_w_swscanf_s.cpp) | `w_swscanf_s` | 41 |
| [0077bc50](../matched/0077bc50_sr_srPlayer_vf2D.cpp) | `sr::srPlayer::vf2D` | 20 |
| [0048fb30](../matched/0048fb30_Netlib_DyconetConnectionIndex_vf00.cpp) | `Netlib::DyconetConnectionIndex::vf00` | 41 |
| [004cdd30](../matched/004cdd30_Adept_SectorMap_vf29.cpp) | `Adept::SectorMap::vf29` | 41 |
| [00494160](../matched/00494160_Obj_InitWithSentinel.cpp) | `Obj_InitWithSentinel` | 41 |
| [0073b8b0](../matched/0073b8b0_Check_ElemCountGt3.cpp) | `Check_ElemCountGt3` | 26 |
| [0046f810](../matched/0046f810_List_InitSentinelA.cpp) | `List_InitSentinelA` | 41 |
| [004acae0](../matched/004acae0_new_T_withArg.cpp) | `std::bad_alloc::ctor_dtor` | 134 |
| [0046f7e0](../matched/0046f7e0_Tree_InitSentinel.cpp) | `Tree_InitSentinel` | 41 |
| [006e7460](../matched/006e7460_PixelStorm_Flocking_ctor_dtor.cpp) | `PixelStorm::Flocking::ctor_dtor` | 299 |
| [0069f2a0](../matched/0069f2a0_Netlib_ForwardByState0x65D930.cpp) | `Netlib_ForwardByState0x65D930` | 32 |
| [00a49ed0](../matched/00a49ed0_Pool_AllocTaggedBlock.cpp) | `Pool_AllocTaggedBlock` | 40 |
| [007211d0](../matched/007211d0_sr_ObjectManager_vf21.cpp) | `sr::ObjectManager::vf21` | 137 |
| [00643b80](../matched/00643b80_Netlib_NetworkAddress_ctor_dtor.cpp) | `Netlib::NetworkAddress::ctor_dtor` | 137 |
