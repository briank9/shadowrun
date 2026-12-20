# Matching progress

_Updated 2026-12-19 20:41 by `tools/match/progress.py`. Every number here is re-verified: each function was recompiled with its original compiler (VS2005, or VS .NET 2003 for Wwise) and compared byte for byte with the original Shadowrun.exe._

| | done | total | |
|---|---:|---:|---|
| **Functions** | 66,886 | 71,469 | `███████████████████░` 93.59% |
| **Code bytes** | 5,206,639 | 8,337,827 | `████████████░░░░░░░░` 62.45% |
| Close (90-99.9%) | 619 | | |

## Over time

![history](history.svg?v=66886)

Recent pace: **98 functions/hour** (at this pace the remaining 4,583 would take ~2 days).

## By function size

![by function size](sizes.svg?v=66886)

| size (bytes) | done | total | |
|---|---:|---:|---|
| 0-15 | 21,299 | 21,393 | `███████████████` 99.6% |
| 16-63 | 27,563 | 28,155 | `███████████████` 97.9% |
| 64-127 | 9,013 | 9,991 | `██████████████░` 90.2% |
| 128-511 | 7,477 | 9,061 | `████████████░░░` 82.5% |
| 512-2047 | 1,465 | 2,480 | `█████████░░░░░░` 59.1% |
| 2048+ | 69 | 389 | `███░░░░░░░░░░░░` 17.7% |

## Top contributors

![top contributors](top_contributors.svg?v=66886)


## By game area (largest 25, by name prefix)

| area | done | total | |
|---|---:|---:|---|
| `unnamed (FUN_...)` | 25,985 | 26,741 | `███████████████` 97.2% |
| `Havok` | 6,295 | 7,343 | `█████████████░░` 85.7% |
| `StaticInit` | 7,285 | 7,289 | `███████████████` 99.9% |
| `Wwise` | 3,695 | 4,262 | `█████████████░░` 86.7% |
| `Obj` | 1,424 | 1,510 | `██████████████░` 94.3% |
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
| `Table` | 255 | 278 | `██████████████░` 91.7% |
| `std::length_error` | 227 | 227 | `███████████████` 100.0% |
| `Stub` | 216 | 217 | `███████████████` 99.5% |
| `Net` | 174 | 199 | `█████████████░░` 87.4% |
| `Vector` | 194 | 198 | `███████████████` 98.0% |
| `Map` | 185 | 198 | `██████████████░` 93.4% |
| `Init` | 176 | 181 | `███████████████` 97.2% |
| `Thunk` | 163 | 165 | `███████████████` 98.8% |
| `Handle` | 152 | 159 | `██████████████░` 95.6% |
| `sr::Biped` | 135 | 154 | `█████████████░░` 87.7% |

## Who is working on what

_As of 2026-12-20 01:46 UTC (updated with every claim, renew and batch commit; a claim expires 48 h after its last renew)._

| who | working on now | batches finished |
|---|---|---:|
| briank10 | 84: fresh_0694, fresh_0695, fresh_0696, fresh_0863, fresh_0873, fresh_0888, fresh_0905, fresh_0928, fresh_0964, fresh_0984, fresh_1070, fresh_1259 ... | 3,953 |
| Steve | 31: havok_001, havok_002, havok_009, havok_010, havok_011, havok_012, havok_021, unlisted_8196, unlisted_8197, unlisted_8198, unlisted_8199, unlisted_8200 ... | 71 |
| BumJamas2 | 5: far_013, far_172, far_173, far_174, near2_104 | 20 |
| briank9 | 2: far_384, far_385 | 19 |

## Latest matches

| address | function | bytes |
|---|---|---:|
| [004f3c10](../matched/004f3c10_hk_004f3c10.cpp) | `Havok::hk_004f3c10` | 305 |
| [00a89d60](../matched/00a89d60_hk_00a89d60.cpp) | `Havok::hk_00a89d60` | 317 |
| [00a89b30](../matched/00a89b30_hk_00a89b30.cpp) | `Havok::hk_00a89b30` | 308 |
| [00a89830](../matched/00a89830_hkShapeCollectionAgent__vf03.cpp) | `hkShapeCollectionAgent::vf03` | 223 |
| [00a89750](../matched/00a89750_hkShapeCollectionAgent__vf05.cpp) | `hkShapeCollectionAgent::vf05` | 223 |
| [00b1f020](../matched/00b1f020_hk3AxisSweep__vf0B.cpp) | `hk3AxisSweep::vf0B` | 224 |
| [00b6bf30](../matched/00b6bf30_hkVehicleInstance_vf06.cpp) | `hkVehicleInstance::vf06` | 281 |
| [00a71e60](../matched/00a71e60_hkConvexPieceShape_vf03.cpp) | `hkConvexPieceShape::vf03` | 279 |
| [00a71c00](../matched/00a71c00_hkConvexPieceShape_vf0B.cpp) | `hkConvexPieceShape::vf0B` | 273 |
| [00b65730](../matched/00b65730_Havok_FUN_00b65730.cpp) | `Havok_FUN_00b65730` | 293 |
| [00a61c70](../matched/00a61c70_hkMoppBvTreeShape_vf07.cpp) | `hkMoppBvTreeShape::vf07` | 197 |
| [00b57ed0](../matched/00b57ed0_hkBaseObject_ctor_dtor.cpp) | `hkBaseObject::ctor_dtor` | 224 |
| [00b5a620](../matched/00b5a620_hkCharacterProxy_vf01.cpp) | `hkCharacterProxy::vf01` | 224 |
| [005610c0](../matched/005610c0_FUN_005610c0.cpp) | `FUN_005610c0` | 198 |
| [00adaa50](../matched/00adaa50_Havok_FUN_00adaa50.cpp) | `Havok_FUN_00adaa50` | 168 |
