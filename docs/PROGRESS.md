# Matching progress

_Updated 2026-12-19 21:34 by `tools/match/progress.py`. Every number here is re-verified: each function was recompiled with its original compiler (VS2005, or VS .NET 2003 for Wwise) and compared byte for byte with the original Shadowrun.exe._

| | done | total | |
|---|---:|---:|---|
| **Functions** | 66,921 | 71,469 | `███████████████████░` 93.64% |
| **Code bytes** | 5,218,401 | 8,337,827 | `█████████████░░░░░░░` 62.59% |
| Close (90-99.9%) | 622 | | |

## Over time

![history](history.svg?v=66921)

Recent pace: **95 functions/hour** (at this pace the remaining 4,548 would take ~2 days).

## By function size

![by function size](sizes.svg?v=66921)

| size (bytes) | done | total | |
|---|---:|---:|---|
| 0-15 | 21,299 | 21,393 | `███████████████` 99.6% |
| 16-63 | 27,569 | 28,155 | `███████████████` 97.9% |
| 64-127 | 9,017 | 9,991 | `██████████████░` 90.3% |
| 128-511 | 7,495 | 9,061 | `████████████░░░` 82.7% |
| 512-2047 | 1,472 | 2,480 | `█████████░░░░░░` 59.4% |
| 2048+ | 69 | 389 | `███░░░░░░░░░░░░` 17.7% |

## Top contributors

![top contributors](top_contributors.svg?v=66921)


## By game area (largest 25, by name prefix)

| area | done | total | |
|---|---:|---:|---|
| `unnamed (FUN_...)` | 25,991 | 26,741 | `███████████████` 97.2% |
| `Havok` | 6,302 | 7,343 | `█████████████░░` 85.8% |
| `StaticInit` | 7,285 | 7,289 | `███████████████` 99.9% |
| `Wwise` | 3,703 | 4,262 | `█████████████░░` 86.9% |
| `Obj` | 1,425 | 1,510 | `██████████████░` 94.4% |
| `std::bad_alloc` | 1,300 | 1,380 | `██████████████░` 94.2% |
| `Wrap` | 953 | 971 | `███████████████` 98.1% |
| `Class` | 584 | 617 | `██████████████░` 94.7% |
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
| `Net` | 175 | 199 | `█████████████░░` 87.9% |
| `Vector` | 194 | 198 | `███████████████` 98.0% |
| `Map` | 185 | 198 | `██████████████░` 93.4% |
| `Init` | 176 | 181 | `███████████████` 97.2% |
| `Thunk` | 163 | 165 | `███████████████` 98.8% |
| `Handle` | 152 | 159 | `██████████████░` 95.6% |
| `sr::Biped` | 135 | 154 | `█████████████░░` 87.7% |

## Who is working on what

_As of 2026-12-20 02:42 UTC (updated with every claim, renew and batch commit; a claim expires 48 h after its last renew)._

| who | working on now | batches finished |
|---|---|---:|
| briank10 | 100: fresh_0694, fresh_0695, fresh_0696, fresh_0863, fresh_0873, fresh_0888, fresh_0905, fresh_0928, fresh_0964, fresh_0984, fresh_1070, fresh_1259 ... | 4,223 |
| Steve | 31: havok_001, havok_002, havok_009, havok_010, havok_011, havok_012, havok_021, unlisted_8196, unlisted_8197, unlisted_8198, unlisted_8199, unlisted_8200 ... | 71 |
| BumJamas2 | 5: far_013, far_172, far_173, far_174, near2_104 | 20 |
| briank9 | 2: far_384, far_385 | 19 |
| FiveDollarBagel | 15: retry2_297, retry2_303, retry2_344, retry2_357, retry2_360, retry2_385, retry2_407, retry2_485, retry2_486, retry2_491, retry2_669, retry2_672 ... | 5 |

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
