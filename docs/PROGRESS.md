# Matching progress

_Updated 2026-12-19 18:08 by `tools/match/progress.py`. Every number here is re-verified: each function was recompiled with its original compiler (VS2005, or VS .NET 2003 for Wwise) and compared byte for byte with the original Shadowrun.exe._

| | done | total | |
|---|---:|---:|---|
| **Functions** | 66,407 | 71,469 | `███████████████████░` 92.92% |
| **Code bytes** | 5,161,088 | 8,337,827 | `████████████░░░░░░░░` 61.90% |
| Close (90-99.9%) | 589 | | |

## Over time

![history](history.svg?v=66407)

Recent pace: **85 functions/hour** (at this pace the remaining 5,062 would take ~2 days).

## By function size

![by function size](sizes.svg?v=66407)

| size (bytes) | done | total | |
|---|---:|---:|---|
| 0-15 | 21,283 | 21,393 | `███████████████` 99.5% |
| 16-63 | 27,365 | 28,155 | `███████████████` 97.2% |
| 64-127 | 8,852 | 9,991 | `█████████████░░` 88.6% |
| 128-511 | 7,378 | 9,061 | `████████████░░░` 81.4% |
| 512-2047 | 1,460 | 2,480 | `█████████░░░░░░` 58.9% |
| 2048+ | 69 | 389 | `███░░░░░░░░░░░░` 17.7% |

## Top contributors

![top contributors](top_contributors.svg?v=66407)


## By game area (largest 25, by name prefix)

| area | done | total | |
|---|---:|---:|---|
| `unnamed (FUN_...)` | 25,758 | 26,741 | `██████████████░` 96.3% |
| `Havok` | 6,182 | 7,343 | `█████████████░░` 84.2% |
| `StaticInit` | 7,284 | 7,289 | `███████████████` 99.9% |
| `Wwise` | 3,671 | 4,262 | `█████████████░░` 86.1% |
| `Obj` | 1,417 | 1,510 | `██████████████░` 93.8% |
| `std::bad_alloc` | 1,300 | 1,380 | `██████████████░` 94.2% |
| `Wrap` | 947 | 971 | `███████████████` 97.5% |
| `Class` | 583 | 617 | `██████████████░` 94.5% |
| `Vec` | 470 | 495 | `██████████████░` 94.9% |
| `List` | 468 | 490 | `██████████████░` 95.5% |
| `Global` | 452 | 455 | `███████████████` 99.3% |
| `Tree` | 447 | 448 | `███████████████` 99.8% |
| `w` | 401 | 411 | `███████████████` 97.6% |
| `Array` | 309 | 328 | `██████████████░` 94.2% |
| `Xui` | 279 | 295 | `██████████████░` 94.6% |
| `Table` | 254 | 278 | `██████████████░` 91.4% |
| `std::length_error` | 226 | 227 | `███████████████` 99.6% |
| `Stub` | 215 | 217 | `███████████████` 99.1% |
| `Net` | 174 | 199 | `█████████████░░` 87.4% |
| `Vector` | 194 | 198 | `███████████████` 98.0% |
| `Map` | 185 | 198 | `██████████████░` 93.4% |
| `Init` | 176 | 181 | `███████████████` 97.2% |
| `Thunk` | 162 | 165 | `███████████████` 98.2% |
| `Handle` | 152 | 159 | `██████████████░` 95.6% |
| `sr::Biped` | 134 | 154 | `█████████████░░` 87.0% |

## Who is working on what

_As of 2026-12-19 23:14 UTC (updated with every claim, renew and batch commit; a claim expires 48 h after its last renew)._

| who | working on now | batches finished |
|---|---|---:|
| briank10 | 57: fresh_0193, fresh_0194, fresh_0195, fresh_0352, fresh_0353, fresh_0354, fresh_0370, fresh_0371, fresh_0372, fresh_0451, fresh_0452, fresh_0453 ... | 2,980 |
| Steve | 31: havok_001, havok_002, havok_009, havok_010, havok_011, havok_012, havok_021, unlisted_8196, unlisted_8197, unlisted_8198, unlisted_8199, unlisted_8200 ... | 71 |
| BumJamas2 | 5: far_013, far_172, far_173, far_174, near2_104 | 20 |
| briank9 | 2: far_384, far_385 | 19 |

## Latest matches

| address | function | bytes |
|---|---|---:|
| [00a3fcc0](../matched/00a3fcc0_hkInterleavedSkeletalAnimation_vf05.cpp) | `hkInterleavedSkeletalAnimation::vf05` | 8 |
| [00a4ffd0](../matched/00a4ffd0_hkSocket_vf08.cpp) | `hkSocket::vf08` | 8 |
| [00a52350](../matched/00a52350_hkSphereShape_vf05.cpp) | `hkSphereShape::vf05` | 8 |
| [00a536b0](../matched/00a536b0_hkCapsuleShape_vf05.cpp) | `hkCapsuleShape::vf05` | 8 |
| [00a3fc90](../matched/00a3fc90_hkInterleavedSkeletalAnimation_vf04.cpp) | `hkInterleavedSkeletalAnimation::vf04` | 8 |
| [00abed60](../matched/00abed60_Havok_CustomCachingShapePhantom_vf09.cpp) | `Havok::CustomCachingShapePhantom::vf09` | 364 |
| [00aadd60](../matched/00aadd60_hkSimpleShapePhantom_vf09.cpp) | `hkSimpleShapePhantom::vf09` | 364 |
| [00b69720](../matched/00b69720_hkVehicleInstance_ctor_dtor.cpp) | `hkVehicleInstance::ctor_dtor` | 543 |
| [00a5b980](../matched/00a5b980_hkRemoveTerminalsMoppModifier_ctor.cpp) | `hkRemoveTerminalsMoppModifier::ctor_dtor` | 431 |
| [00ac2b00](../matched/00ac2b00_hkEntity_dtor.cpp) | `hkEntity::ctor_dtor` | 430 |
| [00a6adb0](../matched/00a6adb0_hkConvexListShape_getAabb.cpp) | `hkConvexListShape::vf06` | 431 |
| [00aafe60](../matched/00aafe60_hkWheelConstraintData_ctor.cpp) | `hkWheelConstraintData::ctor_dtor` | 439 |
| [00a4fb70](../matched/00a4fb70_hkStackTracer_dumpStackTrace.cpp) | `Havok::hk_00a4fb70` | 396 |
| [00a8df20](../matched/00a8df20_hk_00a8df20.cpp) | `Havok::hk_00a8df20` | 381 |
| [00b5a790](../matched/00b5a790_hkBaseObject_ctor_dtor.cpp) | `hkBaseObject::ctor_dtor` | 380 |
