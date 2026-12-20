# Matching progress

_Updated 2026-12-19 22:40 by `tools/match/progress.py`. Every number here is re-verified: each function was recompiled with its original compiler (VS2005, or VS .NET 2003 for Wwise) and compared byte for byte with the original Shadowrun.exe._

| | done | total | |
|---|---:|---:|---|
| **Functions** | 66,977 | 71,469 | `███████████████████░` 93.71% |
| **Code bytes** | 5,236,169 | 8,337,827 | `█████████████░░░░░░░` 62.80% |
| Close (90-99.9%) | 636 | | |

## Over time

![history](history.svg?v=66977)

Recent pace: **94 functions/hour** (at this pace the remaining 4,492 would take ~2 days).

## By function size

![by function size](sizes.svg?v=66977)

| size (bytes) | done | total | |
|---|---:|---:|---|
| 0-15 | 21,299 | 21,393 | `███████████████` 99.6% |
| 16-63 | 27,584 | 28,155 | `███████████████` 98.0% |
| 64-127 | 9,033 | 9,991 | `██████████████░` 90.4% |
| 128-511 | 7,514 | 9,061 | `████████████░░░` 82.9% |
| 512-2047 | 1,476 | 2,480 | `█████████░░░░░░` 59.5% |
| 2048+ | 71 | 389 | `███░░░░░░░░░░░░` 18.3% |

## Top contributors

![top contributors](top_contributors.svg?v=66977)


## By game area (largest 25, by name prefix)

| area | done | total | |
|---|---:|---:|---|
| `unnamed (FUN_...)` | 26,017 | 26,741 | `███████████████` 97.3% |
| `Havok` | 6,304 | 7,343 | `█████████████░░` 85.9% |
| `StaticInit` | 7,285 | 7,289 | `███████████████` 99.9% |
| `Wwise` | 3,707 | 4,262 | `█████████████░░` 87.0% |
| `Obj` | 1,426 | 1,510 | `██████████████░` 94.4% |
| `std::bad_alloc` | 1,300 | 1,380 | `██████████████░` 94.2% |
| `Wrap` | 954 | 971 | `███████████████` 98.2% |
| `Class` | 585 | 617 | `██████████████░` 94.8% |
| `Vec` | 473 | 495 | `██████████████░` 95.6% |
| `List` | 470 | 490 | `██████████████░` 95.9% |
| `Global` | 452 | 455 | `███████████████` 99.3% |
| `Tree` | 447 | 448 | `███████████████` 99.8% |
| `w` | 402 | 411 | `███████████████` 97.8% |
| `Array` | 314 | 328 | `██████████████░` 95.7% |
| `Xui` | 280 | 295 | `██████████████░` 94.9% |
| `Table` | 256 | 278 | `██████████████░` 92.1% |
| `std::length_error` | 227 | 227 | `███████████████` 100.0% |
| `Stub` | 216 | 217 | `███████████████` 99.5% |
| `Net` | 176 | 199 | `█████████████░░` 88.4% |
| `Vector` | 194 | 198 | `███████████████` 98.0% |
| `Map` | 185 | 198 | `██████████████░` 93.4% |
| `Init` | 176 | 181 | `███████████████` 97.2% |
| `Thunk` | 163 | 165 | `███████████████` 98.8% |
| `Handle` | 152 | 159 | `██████████████░` 95.6% |
| `sr::Biped` | 135 | 154 | `█████████████░░` 87.7% |

## Who is working on what

_As of 2026-12-20 03:41 UTC (updated with every claim, renew and batch commit; a claim expires 48 h after its last renew)._

| who | working on now | batches finished |
|---|---|---:|
| briank10 | 28: fresh_0694, fresh_0695, fresh_0696, fresh_0863, fresh_0873, fresh_0888, fresh_0905, fresh_0928, fresh_0964, fresh_0984, fresh_1070, fresh_1259 ... | 4,545 |
| Steve | 31: havok_001, havok_002, havok_009, havok_010, havok_011, havok_012, havok_021, unlisted_8196, unlisted_8197, unlisted_8198, unlisted_8199, unlisted_8200 ... | 71 |
| FiveDollarBagel | 15: retry2_1008, retry2_1010, retry2_1011, retry2_1012, retry2_1016, retry2_1018, retry2_1020, retry2_1031, retry2_1033, retry2_968, retry2_971, retry2_973 ... | 30 |
| BumJamas2 | 5: far_013, far_172, far_173, far_174, near2_104 | 20 |
| briank9 | 2: far_384, far_385 | 19 |

## Latest matches

| address | function | bytes |
|---|---|---:|
| [00bc40c0](../matched/00bc40c0_FUN_00bc40c0.cpp) | `FUN_00bc40c0` | 595 |
| [00a70640](../matched/00a70640_Havok_FUN_00a70640.cpp) | `Havok_FUN_00a70640` | 528 |
| [00a6e7e0](../matched/00a6e7e0_Havok_FUN_00a6e7e0.cpp) | `Havok_FUN_00a6e7e0` | 528 |
| [005a33b0](../matched/005a33b0_Bounds_ComputeMinMaxAABB.cpp) | `Bounds_ComputeMinMaxAABB` | 436 |
| [0083bdd0](../matched/0083bdd0_FUN_0083bdd0.cpp) | `FUN_0083bdd0` | 105 |
| [0060ec10](../matched/0060ec10_Havok_World_ctor_dtor.cpp) | `Havok::World::ctor_dtor` | 461 |
| [00a85410](../matched/00a85410_hkClosestCdPointCollector_ctor_dtor.cpp) | `hkClosestCdPointCollector::ctor_dtor` | 449 |
| [00b1d590](../matched/00b1d590_Havok_hk_00b1d590.cpp) | `Havok::hk_00b1d590` | 392 |
| [00b1ae20](../matched/00b1ae20_Havok_hk_00b1ae20.cpp) | `Havok::hk_00b1ae20` | 344 |
| [0060cc00](../matched/0060cc00_Havok_hk_0060cc00.cpp) | `Havok::hk_0060cc00` | 272 |
| [00a85720](../matched/00a85720_hkSimpleClosestContactCollector_ctor_dtor.cpp) | `hkSimpleClosestContactCollector::ctor_dtor` | 251 |
| [00b20ce0](../matched/00b20ce0_hk3AxisSweep_vf01.cpp) | `hk3AxisSweep::vf01` | 368 |
| [00aa16d0](../matched/00aa16d0_Havok_FUN_00aa16d0.cpp) | `Havok_FUN_00aa16d0` | 304 |
| [00a90180](../matched/00a90180_hk_00a90180.cpp) | `Havok::hk_00a90180` | 349 |
| [004f3c10](../matched/004f3c10_hk_004f3c10.cpp) | `Havok::hk_004f3c10` | 305 |
