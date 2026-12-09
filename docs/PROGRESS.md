# Matching progress

_Updated 2026-12-08 23:53 by `tools/match/progress.py`. Every number here is re-verified: each function was recompiled with VS2005 and compared byte for byte with the original Shadowrun.exe._

| | done | total | |
|---|---:|---:|---|
| **Functions** | 17,913 | 25,918 | `██████████████░░░░░░` 69.11% |
| **Code bytes** | 1,766,151 | 5,695,086 | `██████░░░░░░░░░░░░░░` 31.01% |
| Close (90-99.9%) | 259 | | |

## Over time

![history](history.svg)

Recent pace: **95 functions/hour** (at this pace the remaining 8,005 would take ~4 days).

## By function size

![by function size](sizes.svg)

| size (bytes) | done | total | |
|---|---:|---:|---|
| 0-15 | 2,423 | 2,493 | `███████████████` 97.2% |
| 16-63 | 7,876 | 8,811 | `█████████████░░` 89.4% |
| 64-127 | 2,208 | 5,339 | `██████░░░░░░░░░` 41.4% |
| 128-511 | 5,289 | 6,924 | `███████████░░░░` 76.4% |
| 512-2047 | 117 | 2,043 | `█░░░░░░░░░░░░░░` 5.7% |
| 2048+ | 0 | 308 | `░░░░░░░░░░░░░░░` 0.0% |

## Top contributors

![top contributors](contributors.svg)


## By game area (largest 25, by name prefix)

| area | done | total | |
|---|---:|---:|---|
| `Obj` | 1,103 | 1,596 | `██████████░░░░░` 69.1% |
| `std::bad_alloc` | 1,115 | 1,381 | `████████████░░░` 80.7% |
| `Wrap` | 873 | 983 | `█████████████░░` 88.8% |
| `unnamed (FUN_...)` | 534 | 954 | `████████░░░░░░░` 56.0% |
| `Class` | 446 | 646 | `██████████░░░░░` 69.0% |
| `Vec` | 457 | 590 | `████████████░░░` 77.5% |
| `List` | 403 | 506 | `████████████░░░` 79.6% |
| `Global` | 422 | 455 | `██████████████░` 92.7% |
| `Tree` | 420 | 452 | `██████████████░` 92.9% |
| `w` | 397 | 435 | `██████████████░` 91.3% |
| `Array` | 293 | 373 | `████████████░░░` 78.6% |
| `Table` | 183 | 297 | `█████████░░░░░░` 61.6% |
| `Xui` | 212 | 295 | `███████████░░░░` 71.9% |
| `std::length_error` | 225 | 227 | `███████████████` 99.1% |
| `Stub` | 218 | 220 | `███████████████` 99.1% |
| `Vector` | 184 | 215 | `█████████████░░` 85.6% |
| `Thunk` | 191 | 212 | `██████████████░` 90.1% |
| `Net` | 89 | 202 | `███████░░░░░░░░` 44.1% |
| `Map` | 156 | 201 | `████████████░░░` 77.6% |
| `Init` | 154 | 182 | `█████████████░░` 84.6% |
| `Handle` | 132 | 161 | `████████████░░░` 82.0% |
| `sr::Biped` | 90 | 154 | `█████████░░░░░░` 58.4% |
| `Singleton` | 138 | 150 | `██████████████░` 92.0% |
| `Pool` | 66 | 133 | `███████░░░░░░░░` 49.6% |
| `Anim` | 37 | 123 | `█████░░░░░░░░░░` 30.1% |

## Who is working on what

| who | working on now | batches finished |
|---|---|---:|
| briank9 | 2: big_1695, big_1697 | 1,082 |
| Bryman360 | 12: big_1630, big_1635, big_1636, big_1640, big_1641, big_1642, big_1643, big_1644, big_1645, big_1646, big_1647, big_1648 | 622 |

## Latest matches

| address | function | bytes |
|---|---|---:|
| [005583f0](../matched/005583f0_Pool_AllocNextSlot0x38.cpp) | `Pool_AllocNextSlot0x38` | 372 |
| [00550f20](../matched/00550f20_Obj_CopyStateFrom.cpp) | `Obj_CopyStateFrom` | 372 |
| [006e8890](../matched/006e8890_PixelStorm_Wiggler_vf0E.cpp) | `PixelStorm::Wiggler::vf0E` | 371 |
| [00798140](../matched/00798140_sr_ControlsManager_vf15.cpp) | `sr::ControlsManager::vf15` | 370 |
| [009512f0](../matched/009512f0_std_bad_alloc_ctor_dtor.cpp) | `std::bad_alloc::ctor_dtor` | 370 |
| [00658f00](../matched/00658f00_Net_DispatchMessageHandlers.cpp) | `Net_DispatchMessageHandlers` | 371 |
| [00720580](../matched/00720580_Net_SendMagicHandshake.cpp) | `Net_SendMagicHandshake` | 371 |
| [0060dc70](../matched/0060dc70_Vector_ResizeEhElems128.cpp) | `Vector_ResizeEhElems128` | 370 |
| [004b3aa0](../matched/004b3aa0_Anim_AnimHolder_vf0C.cpp) | `Anim::AnimHolder::vf0C` | 370 |
| [0070fed0](../matched/0070fed0_std_bad_alloc_ctor_dtor.cpp) | `std::bad_alloc::ctor_dtor` | 371 |
| [006eb080](../matched/006eb080_Math_CosineForVectorA.cpp) | `Math_CosineForVectorA` | 371 |
| [005ea660](../matched/005ea660_Score_AverageOverNodes.cpp) | `Score_AverageOverNodes` | 370 |
| [00bd03d0](../matched/00bd03d0_std_bad_alloc_ctor_dtor.cpp) | `std::bad_alloc::ctor_dtor` | 370 |
| [00b25940](../matched/00b25940_Bounds_QuantizeToShortGrid.cpp) | `Bounds_QuantizeToShortGrid` | 371 |
| [0047c9a0](../matched/0047c9a0_Quat_Multiply.cpp) | `Quat_Multiply` | 370 |
