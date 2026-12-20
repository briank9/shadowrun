# Matching progress

_Updated 2026-12-19 23:13 by `tools/match/progress.py`. Every number here is re-verified: each function was recompiled with its original compiler (VS2005, or VS .NET 2003 for Wwise) and compared byte for byte with the original Shadowrun.exe._

| | done | total | |
|---|---:|---:|---|
| **Functions** | 67,239 | 71,469 | `███████████████████░` 94.08% |
| **Code bytes** | 5,282,610 | 8,337,827 | `█████████████░░░░░░░` 63.36% |
| Close (90-99.9%) | 610 | | |

## Over time

![history](history.svg?v=67239)

Recent pace: **103 functions/hour** (at this pace the remaining 4,230 would take ~2 days).

## By function size

![by function size](sizes.svg?v=67239)

| size (bytes) | done | total | |
|---|---:|---:|---|
| 0-15 | 21,299 | 21,393 | `███████████████` 99.6% |
| 16-63 | 27,645 | 28,155 | `███████████████` 98.2% |
| 64-127 | 9,120 | 9,991 | `██████████████░` 91.3% |
| 128-511 | 7,611 | 9,061 | `█████████████░░` 84.0% |
| 512-2047 | 1,492 | 2,480 | `█████████░░░░░░` 60.2% |
| 2048+ | 72 | 389 | `███░░░░░░░░░░░░` 18.5% |

## Top contributors

![top contributors](top_contributors.svg?v=67239)


## By game area (largest 25, by name prefix)

| area | done | total | |
|---|---:|---:|---|
| `unnamed (FUN_...)` | 26,072 | 26,741 | `███████████████` 97.5% |
| `Havok` | 6,306 | 7,343 | `█████████████░░` 85.9% |
| `StaticInit` | 7,285 | 7,289 | `███████████████` 99.9% |
| `Wwise` | 3,721 | 4,262 | `█████████████░░` 87.3% |
| `Obj` | 1,441 | 1,510 | `██████████████░` 95.4% |
| `std::bad_alloc` | 1,307 | 1,380 | `██████████████░` 94.7% |
| `Wrap` | 956 | 971 | `███████████████` 98.5% |
| `Class` | 588 | 617 | `██████████████░` 95.3% |
| `Vec` | 485 | 495 | `███████████████` 98.0% |
| `List` | 472 | 490 | `██████████████░` 96.3% |
| `Global` | 453 | 455 | `███████████████` 99.6% |
| `Tree` | 447 | 448 | `███████████████` 99.8% |
| `w` | 404 | 411 | `███████████████` 98.3% |
| `Array` | 321 | 328 | `███████████████` 97.9% |
| `Xui` | 281 | 295 | `██████████████░` 95.3% |
| `Table` | 257 | 278 | `██████████████░` 92.4% |
| `std::length_error` | 227 | 227 | `███████████████` 100.0% |
| `Stub` | 216 | 217 | `███████████████` 99.5% |
| `Net` | 179 | 199 | `█████████████░░` 89.9% |
| `Vector` | 197 | 198 | `███████████████` 99.5% |
| `Map` | 186 | 198 | `██████████████░` 93.9% |
| `Init` | 176 | 181 | `███████████████` 97.2% |
| `Thunk` | 163 | 165 | `███████████████` 98.8% |
| `Handle` | 154 | 159 | `███████████████` 96.9% |
| `sr::Biped` | 136 | 154 | `█████████████░░` 88.3% |

## Who is working on what

_As of 2026-12-20 04:14 UTC (updated with every claim, renew and batch commit; a claim expires 48 h after its last renew)._

| who | working on now | batches finished |
|---|---|---:|
| briank10 | 3: retry2_950, retry2_951, retry2_952 | 4,545 |
| Steve | 31: havok_001, havok_002, havok_009, havok_010, havok_011, havok_012, havok_021, unlisted_8196, unlisted_8197, unlisted_8198, unlisted_8199, unlisted_8200 ... | 71 |
| FiveDollarBagel | - | 45 |
| BumJamas2 | 5: far_013, far_172, far_173, far_174, near2_104 | 20 |
| briank9 | 2: far_384, far_385 | 19 |

## Latest matches

| address | function | bytes |
|---|---|---:|
| [00bc40c0](../matched/00bc40c0_FUN_00bc40c0.cpp) | `FUN_00bc40c0` | 595 |
| [00564600](../matched/00564600_Connect_ParamErrorBase_ctor_dtor.cpp) | `Connect::ParamErrorBase::ctor_dtor` | 518 |
| [0056d6b0](../matched/0056d6b0_Connect_ParamErrorBase_ctor_dtor.cpp) | `Connect::ParamErrorBase::ctor_dtor` | 518 |
| [00a70640](../matched/00a70640_Havok_FUN_00a70640.cpp) | `Havok_FUN_00a70640` | 528 |
| [00a6e7e0](../matched/00a6e7e0_Havok_FUN_00a6e7e0.cpp) | `Havok_FUN_00a6e7e0` | 528 |
| [005a33b0](../matched/005a33b0_Bounds_ComputeMinMaxAABB.cpp) | `Bounds_ComputeMinMaxAABB` | 436 |
| [0083bdd0](../matched/0083bdd0_FUN_0083bdd0.cpp) | `FUN_0083bdd0` | 105 |
| [0057cf70](../matched/0057cf70_Connect_ParamErrorBase_ctor_dtor.cpp) | `Connect::ParamErrorBase::ctor_dtor` | 518 |
| [00578270](../matched/00578270_Connect_ParamErrorBase_ctor_dtor.cpp) | `Connect::ParamErrorBase::ctor_dtor` | 518 |
| [00493ce0](../matched/00493ce0_StrVec_Resize.cpp) | `StrVec_Resize` | 537 |
| [0041a480](../matched/0041a480_CPrivateMatchXboxLive_vf01.cpp) | `CPrivateMatchXboxLive::vf01` | 457 |
| [0060ec10](../matched/0060ec10_Havok_World_ctor_dtor.cpp) | `Havok::World::ctor_dtor` | 461 |
| [00a85410](../matched/00a85410_hkClosestCdPointCollector_ctor_dtor.cpp) | `hkClosestCdPointCollector::ctor_dtor` | 449 |
| [00571430](../matched/00571430_Elemental_List_vf23.cpp) | `Elemental::List::vf23` | 382 |
| [0072efc0](../matched/0072efc0_Connect_ParamErrorBase_ctor_dtor.cpp) | `Connect::ParamErrorBase::ctor_dtor` | 240 |
