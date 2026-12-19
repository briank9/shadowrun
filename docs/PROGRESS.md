# Matching progress

_Updated 2026-12-19 18:17 by `tools/match/progress.py`. Every number here is re-verified: each function was recompiled with its original compiler (VS2005, or VS .NET 2003 for Wwise) and compared byte for byte with the original Shadowrun.exe._

| | done | total | |
|---|---:|---:|---|
| **Functions** | 66,450 | 71,469 | `███████████████████░` 92.98% |
| **Code bytes** | 5,164,885 | 8,337,827 | `████████████░░░░░░░░` 61.95% |
| Close (90-99.9%) | 594 | | |

## Over time

![history](history.svg?v=66450)

Recent pace: **86 functions/hour** (at this pace the remaining 5,019 would take ~2 days).

## By function size

![by function size](sizes.svg?v=66450)

| size (bytes) | done | total | |
|---|---:|---:|---|
| 0-15 | 21,293 | 21,393 | `███████████████` 99.5% |
| 16-63 | 27,365 | 28,155 | `███████████████` 97.2% |
| 64-127 | 8,875 | 9,991 | `█████████████░░` 88.8% |
| 128-511 | 7,388 | 9,061 | `████████████░░░` 81.5% |
| 512-2047 | 1,460 | 2,480 | `█████████░░░░░░` 58.9% |
| 2048+ | 69 | 389 | `███░░░░░░░░░░░░` 17.7% |

## Top contributors

![top contributors](top_contributors.svg?v=66450)


## By game area (largest 25, by name prefix)

| area | done | total | |
|---|---:|---:|---|
| `unnamed (FUN_...)` | 25,758 | 26,741 | `██████████████░` 96.3% |
| `Havok` | 6,199 | 7,343 | `█████████████░░` 84.4% |
| `StaticInit` | 7,284 | 7,289 | `███████████████` 99.9% |
| `Wwise` | 3,671 | 4,262 | `█████████████░░` 86.1% |
| `Obj` | 1,417 | 1,510 | `██████████████░` 93.8% |
| `std::bad_alloc` | 1,300 | 1,380 | `██████████████░` 94.2% |
| `Wrap` | 953 | 971 | `███████████████` 98.1% |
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
| `Thunk` | 163 | 165 | `███████████████` 98.8% |
| `Handle` | 152 | 159 | `██████████████░` 95.6% |
| `sr::Biped` | 134 | 154 | `█████████████░░` 87.0% |

## Who is working on what

_As of 2026-12-19 23:28 UTC (updated with every claim, renew and batch commit; a claim expires 48 h after its last renew)._

| who | working on now | batches finished |
|---|---|---:|
| briank10 | 120: fresh_0685, fresh_0686, fresh_0687, fresh_0694, fresh_0695, fresh_0696, fresh_0697, fresh_0698, fresh_0699, fresh_0712, fresh_0713, fresh_0714 ... | 3,046 |
| Steve | 31: havok_001, havok_002, havok_009, havok_010, havok_011, havok_012, havok_021, unlisted_8196, unlisted_8197, unlisted_8198, unlisted_8199, unlisted_8200 ... | 71 |
| BumJamas2 | 5: far_013, far_172, far_173, far_174, near2_104 | 20 |
| briank9 | 2: far_384, far_385 | 19 |

## Latest matches

| address | function | bytes |
|---|---|---:|
| [00a64970](../matched/00a64970_hkStorageExtendedMeshShape_vf01.cpp) | `hkStorageExtendedMeshShape::vf01` | 167 |
| [00a68b20](../matched/00a68b20_hkConvexTranslateShape_vf03.cpp) | `hkConvexTranslateShape::vf03` | 168 |
| [00bbb720](../matched/00bbb720_Handles_UnregisterObject.cpp) | `Handles_UnregisterObject` | 166 |
| [00ab5130](../matched/00ab5130_hkBaseObject_ctor_dtor.cpp) | `hkBaseObject::ctor_dtor` | 166 |
| [00abe670](../matched/00abe670_hkCachingShapePhantom_vf08.cpp) | `hkCachingShapePhantom::vf08` | 168 |
| [004b5090](../matched/004b5090_Queue_DrainItems.cpp) | `Queue_DrainItems` | 167 |
| [007c5390](../matched/007c5390_Gate_CheckAndForwardQuery.cpp) | `Gate_CheckAndForwardQuery` | 166 |
| [00a51660](../matched/00a51660_Havok_hk_00a51660.cpp) | `Havok::hk_00a51660` | 125 |
| [00a6af60](../matched/00a6af60_hkConvexListShape_vf01.cpp) | `hkConvexListShape::vf01` | 126 |
| [00a94eb0](../matched/00a94eb0_hkGskfAgent_ctor_dtor.cpp) | `hkGskfAgent::ctor_dtor` | 125 |
| [00b3c0c0](../matched/00b3c0c0_Havok_hk_00b3c1c0_dup.cpp) | `Havok::hk_00b3c1c0_dup` | 126 |
| [00b3c1c0](../matched/00b3c1c0_Havok_hk_00b3c1c0.cpp) | `Havok::hk_00b3c1c0` | 126 |
| [00b3c140](../matched/00b3c140_Havok_Vec3_CopyFloats.cpp) | `Havok::Vec3_CopyFloats` | 126 |
| [00abe190](../matched/00abe190_hkConstraintChainInstance_ctor_dtor.cpp) | `hkConstraintChainInstance::ctor_dtor` | 125 |
| [00ac1ae0](../matched/00ac1ae0_hkWorldObject_vf01.cpp) | `hkWorldObject::vf01` | 125 |
