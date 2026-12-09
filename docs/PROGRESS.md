# Matching progress

_Updated 2026-12-08 21:43 by `tools/match/progress.py`. Every number here is re-verified: each function was recompiled with VS2005 and compared byte for byte with the original Shadowrun.exe._

| | done | total | |
|---|---:|---:|---|
| **Functions** | 17,900 | 25,918 | `██████████████░░░░░░` 69.06% |
| **Code bytes** | 1,761,334 | 5,695,086 | `██████░░░░░░░░░░░░░░` 30.93% |
| Close (90-99.9%) | 256 | | |

## Over time

![history](history.svg)

Recent pace: **132 functions/hour** (at this pace the remaining 8,018 would take ~3 days).

## By function size

![by function size](sizes.svg)

| size (bytes) | done | total | |
|---|---:|---:|---|
| 0-15 | 2,423 | 2,493 | `███████████████` 97.2% |
| 16-63 | 7,876 | 8,811 | `█████████████░░` 89.4% |
| 64-127 | 2,208 | 5,339 | `██████░░░░░░░░░` 41.4% |
| 128-511 | 5,276 | 6,924 | `███████████░░░░` 76.2% |
| 512-2047 | 117 | 2,043 | `█░░░░░░░░░░░░░░` 5.7% |
| 2048+ | 0 | 308 | `░░░░░░░░░░░░░░░` 0.0% |

## Top contributors

![top contributors](contributors.svg)


## By game area (largest 25, by name prefix)

| area | done | total | |
|---|---:|---:|---|
| `Obj` | 1,102 | 1,596 | `██████████░░░░░` 69.0% |
| `std::bad_alloc` | 1,113 | 1,381 | `████████████░░░` 80.6% |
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
| `Vector` | 183 | 215 | `█████████████░░` 85.1% |
| `Thunk` | 191 | 212 | `██████████████░` 90.1% |
| `Net` | 88 | 202 | `███████░░░░░░░░` 43.6% |
| `Map` | 156 | 201 | `████████████░░░` 77.6% |
| `Init` | 154 | 182 | `█████████████░░` 84.6% |
| `Handle` | 132 | 161 | `████████████░░░` 82.0% |
| `sr::Biped` | 90 | 154 | `█████████░░░░░░` 58.4% |
| `Singleton` | 138 | 150 | `██████████████░` 92.0% |
| `Pool` | 65 | 133 | `███████░░░░░░░░` 48.9% |
| `Anim` | 37 | 123 | `█████░░░░░░░░░░` 30.1% |

## Who is working on what

| who | working on now | batches finished |
|---|---|---:|
| briank9 | 8: big_1689, big_1690, big_1692, big_1693, big_1695, big_1696, big_1697, big_1698 | 1,076 |
| Bryman360 | 12: big_1630, big_1635, big_1636, big_1640, big_1641, big_1642, big_1643, big_1644, big_1645, big_1646, big_1647, big_1648 | 622 |

## Latest matches

| address | function | bytes |
|---|---|---:|
| [00720580](../matched/00720580_Net_SendMagicHandshake.cpp) | `Net_SendMagicHandshake` | 371 |
| [0070fed0](../matched/0070fed0_std_bad_alloc_ctor_dtor.cpp) | `std::bad_alloc::ctor_dtor` | 371 |
| [006eb080](../matched/006eb080_Math_CosineForVectorA.cpp) | `Math_CosineForVectorA` | 371 |
| [0068c540](../matched/0068c540_Netlib_UserIdentifier_ctor_dtor.cpp) | `Netlib::UserIdentifier::ctor_dtor` | 369 |
| [007b3380](../matched/007b3380_Camera_ApplyOffsetFromAnchor.cpp) | `Camera_ApplyOffsetFromAnchor` | 369 |
| [00be1800](../matched/00be1800_Constraint_NormalizeAndCompute.cpp) | `Constraint_NormalizeAndCompute` | 366 |
| [007a2250](../matched/007a2250_sr_srSector_vf34.cpp) | `sr::srSector::vf34` | 367 |
| [006db710](../matched/006db710_PixelStorm_Trail_vf10.cpp) | `PixelStorm::Trail::vf10` | 367 |
| [0068c6c0](../matched/0068c6c0_Netlib_UserIdentifier_ctor_dtor.cpp) | `Netlib::UserIdentifier::ctor_dtor` | 368 |
| [006d55d0](../matched/006d55d0_Render_ApplyTransformAndDraw.cpp) | `Render_ApplyTransformAndDraw` | 367 |
| [00b2a170](../matched/00b2a170_Sort_QuickSort16.cpp) | `Sort_QuickSort16` | 368 |
| [00b7b5ce](../matched/00b7b5ce_Descriptor_InitSoundStateEditor.cpp) | `Descriptor_InitSoundStateEditor` | 369 |
| [0066b980](../matched/0066b980_Netlib_PortAddress_ctor_dtor.cpp) | `Netlib::PortAddress::ctor_dtor` | 367 |
| [0042ce70](../matched/0042ce70_CPublicLobby_vf02.cpp) | `CPublicLobby::vf02` | 368 |
| [00bd7330](../matched/00bd7330_Map_FindOrInsertUShort.cpp) | `Map_FindOrInsertUShort` | 369 |
