# Matching progress

_Updated 2026-12-20 06:20 by `tools/match/progress.py`. Every number here is re-verified: each function was recompiled with its original compiler (VS2005, or VS .NET 2003 for Wwise) and compared byte for byte with the original Shadowrun.exe._

| | done | total | |
|---|---:|---:|---|
| **Functions** | 67,451 | 71,469 | `███████████████████░` 94.38% |
| **Code bytes** | 5,313,038 | 8,337,827 | `█████████████░░░░░░░` 63.72% |
| Close (90-99.9%) | 615 | | |

## Over time

![history](history.svg?v=67451)

Recent pace: **115 functions/hour** (at this pace the remaining 4,018 would take ~1 days).

## By function size

![by function size](sizes.svg?v=67451)

| size (bytes) | done | total | |
|---|---:|---:|---|
| 0-15 | 21,304 | 21,393 | `███████████████` 99.6% |
| 16-63 | 27,690 | 28,155 | `███████████████` 98.3% |
| 64-127 | 9,215 | 9,991 | `██████████████░` 92.2% |
| 128-511 | 7,670 | 9,061 | `█████████████░░` 84.6% |
| 512-2047 | 1,500 | 2,480 | `█████████░░░░░░` 60.5% |
| 2048+ | 72 | 389 | `███░░░░░░░░░░░░` 18.5% |

## Top contributors

![top contributors](top_contributors.svg?v=67451)


## By game area (largest 25, by name prefix)

| area | done | total | |
|---|---:|---:|---|
| `unnamed (FUN_...)` | 26,107 | 26,741 | `███████████████` 97.6% |
| `Havok` | 6,385 | 7,343 | `█████████████░░` 87.0% |
| `StaticInit` | 7,286 | 7,289 | `███████████████` 100.0% |
| `Wwise` | 3,755 | 4,262 | `█████████████░░` 88.1% |
| `Obj` | 1,441 | 1,510 | `██████████████░` 95.4% |
| `std::bad_alloc` | 1,308 | 1,380 | `██████████████░` 94.8% |
| `Wrap` | 958 | 971 | `███████████████` 98.7% |
| `Class` | 589 | 617 | `██████████████░` 95.5% |
| `Vec` | 485 | 495 | `███████████████` 98.0% |
| `List` | 472 | 490 | `██████████████░` 96.3% |
| `Global` | 453 | 455 | `███████████████` 99.6% |
| `Tree` | 447 | 448 | `███████████████` 99.8% |
| `w` | 405 | 411 | `███████████████` 98.5% |
| `Array` | 322 | 328 | `███████████████` 98.2% |
| `Xui` | 283 | 295 | `██████████████░` 95.9% |
| `Table` | 257 | 278 | `██████████████░` 92.4% |
| `std::length_error` | 227 | 227 | `███████████████` 100.0% |
| `Stub` | 216 | 217 | `███████████████` 99.5% |
| `Net` | 180 | 199 | `██████████████░` 90.5% |
| `Vector` | 197 | 198 | `███████████████` 99.5% |
| `Map` | 194 | 198 | `███████████████` 98.0% |
| `Init` | 176 | 181 | `███████████████` 97.2% |
| `Thunk` | 163 | 165 | `███████████████` 98.8% |
| `Handle` | 154 | 159 | `███████████████` 96.9% |
| `sr::Biped` | 137 | 154 | `█████████████░░` 89.0% |

## Who is working on what

_As of 2026-12-20 11:21 UTC (updated with every claim, renew and batch commit; a claim expires 48 h after its last renew)._

| who | working on now | batches finished |
|---|---|---:|
| briank10 | 3: retry2_950, retry2_951, retry2_952 | 4,545 |
| Steve | 31: havok_001, havok_002, havok_009, havok_010, havok_011, havok_012, havok_021, unlisted_8196, unlisted_8197, unlisted_8198, unlisted_8199, unlisted_8200 ... | 71 |
| FiveDollarBagel | 20: retry2_1036, retry2_2137, retry2_2206, retry2_2291, retry2_2298, retry2_2304, retry2_2330, retry2_2334, retry2_2382, retry2_2436, retry2_2661, retry2_2672 ... | 45 |
| BumJamas2 | 5: far_013, far_172, far_173, far_174, near2_104 | 20 |
| briank9 | 2: far_384, far_385 | 19 |

## Latest matches

| address | function | bytes |
|---|---|---:|
| [004b60d0](../matched/004b60d0_IO_ClientUser_EISDActionUser_vf02.cpp) | `IO::ClientUser::EISDActionUser::vf02` | 19 |
| [004b5ff0](../matched/004b5ff0_IO_ClientUser_EISDInputUser_vf02.cpp) | `IO::ClientUser::EISDInputUser::vf02` | 19 |
| [004bc9c0](../matched/004bc9c0_FUN_004bc9c0.cpp) | `FUN_004bc9c0` | 21 |
| [00bcfcd0](../matched/00bcfcd0_FUN_00bcfcd0.cpp) | `FUN_00bcfcd0` | 26 |
| [00aaec70](../matched/00aaec70_Havok_FUN_00aaec70.cpp) | `Havok_FUN_00aaec70` | 12 |
| [00bc40c0](../matched/00bc40c0_FUN_00bc40c0.cpp) | `FUN_00bc40c0` | 595 |
| [00564600](../matched/00564600_Connect_ParamErrorBase_ctor_dtor.cpp) | `Connect::ParamErrorBase::ctor_dtor` | 518 |
| [0056d6b0](../matched/0056d6b0_Connect_ParamErrorBase_ctor_dtor.cpp) | `Connect::ParamErrorBase::ctor_dtor` | 518 |
| [00a70640](../matched/00a70640_Havok_FUN_00a70640.cpp) | `Havok_FUN_00a70640` | 528 |
| [00a6e7e0](../matched/00a6e7e0_Havok_FUN_00a6e7e0.cpp) | `Havok_FUN_00a6e7e0` | 528 |
| [005a33b0](../matched/005a33b0_Bounds_ComputeMinMaxAABB.cpp) | `Bounds_ComputeMinMaxAABB` | 436 |
| [0083bdd0](../matched/0083bdd0_FUN_0083bdd0.cpp) | `FUN_0083bdd0` | 105 |
| [00578270](../matched/00578270_Connect_ParamErrorBase_ctor_dtor.cpp) | `Connect::ParamErrorBase::ctor_dtor` | 518 |
| [0057cf70](../matched/0057cf70_Connect_ParamErrorBase_ctor_dtor.cpp) | `Connect::ParamErrorBase::ctor_dtor` | 518 |
| [00493ce0](../matched/00493ce0_StrVec_Resize.cpp) | `StrVec_Resize` | 537 |
