# Matching progress

_Updated 2026-12-19 16:02 by `tools/match/progress.py`. Every number here is re-verified: each function was recompiled with its original compiler (VS2005, or VS .NET 2003 for Wwise) and compared byte for byte with the original Shadowrun.exe._

| | done | total | |
|---|---:|---:|---|
| **Functions** | 66,394 | 71,469 | `███████████████████░` 92.90% |
| **Code bytes** | 5,157,650 | 8,337,827 | `████████████░░░░░░░░` 61.86% |
| Close (90-99.9%) | 579 | | |

## Over time

![history](history.svg?v=66394)

Recent pace: **68 functions/hour** (at this pace the remaining 5,075 would take ~3 days).

## By function size

![by function size](sizes.svg?v=66394)

| size (bytes) | done | total | |
|---|---:|---:|---|
| 0-15 | 21,278 | 21,393 | `███████████████` 99.5% |
| 16-63 | 27,365 | 28,155 | `███████████████` 97.2% |
| 64-127 | 8,852 | 9,991 | `█████████████░░` 88.6% |
| 128-511 | 7,371 | 9,061 | `████████████░░░` 81.3% |
| 512-2047 | 1,459 | 2,480 | `█████████░░░░░░` 58.8% |
| 2048+ | 69 | 389 | `███░░░░░░░░░░░░` 17.7% |

## Top contributors

![top contributors](top_contributors.svg?v=66394)


## By game area (largest 25, by name prefix)

| area | done | total | |
|---|---:|---:|---|
| `unnamed (FUN_...)` | 25,758 | 26,741 | `██████████████░` 96.3% |
| `Havok` | 6,181 | 7,343 | `█████████████░░` 84.2% |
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

_As of 2026-12-19 21:06 UTC (updated with every claim, renew and batch commit; a claim expires 48 h after its last renew)._

| who | working on now | batches finished |
|---|---|---:|
| briank10 | 72: fresh_0007, fresh_0008, fresh_0009, fresh_0193, fresh_0194, fresh_0195, fresh_0352, fresh_0353, fresh_0354, fresh_0370, fresh_0371, fresh_0372 ... | 2,935 |
| Steve | 31: havok_001, havok_002, havok_009, havok_010, havok_011, havok_012, havok_021, unlisted_8196, unlisted_8197, unlisted_8198, unlisted_8199, unlisted_8200 ... | 71 |
| BumJamas2 | 5: far_013, far_172, far_173, far_174, near2_104 | 20 |
| briank9 | 2: far_384, far_385 | 19 |

## Latest matches

| address | function | bytes |
|---|---|---:|
| [00b5a790](../matched/00b5a790_hkBaseObject_ctor_dtor.cpp) | `hkBaseObject::ctor_dtor` | 380 |
| [00a8df20](../matched/00a8df20_hk_00a8df20.cpp) | `Havok::hk_00a8df20` | 381 |
| [00b69df0](../matched/00b69df0_hkVehicleInstance_vf01.cpp) | `hkVehicleInstance::vf01` | 392 |
| [00ab7940](../matched/00ab7940_hkPhysicsSystem_dtor.cpp) | `hkBaseObject::ctor_dtor` | 370 |
| [00b4e860](../matched/00b4e860_hkPackfileData_dtor.cpp) | `hkBaseObject::ctor_dtor` | 334 |
| [00a62ce0](../matched/00a62ce0_hkListShape_vf07.cpp) | `hkListShape::vf07` | 333 |
| [00a59940](../matched/00a59940_hkStorageExtendedMeshShape_dtor.cpp) | `hkStorageExtendedMeshShape::ctor_dtor` | 327 |
| [00722440](../matched/00722440_Adept_PlayerIdentifier_ctor_dtor.cpp) | `Adept::PlayerIdentifier::ctor_dtor` | 317 |
| [00b6da70](../matched/00b6da70_hkVehicleDefaultTransmission_vf04.cpp) | `hkVehicleDefaultTransmission::vf04` | 319 |
| [00b4e9b0](../matched/00b4e9b0_hkBinaryPackfileReader_BinaryPackfileData_vf04.cpp) | `hkBinaryPackfileReader::BinaryPackfileData::vf04` | 288 |
| [005590a0](../matched/005590a0_RenderItem_CreateWithMatrix.cpp) | `RenderItem_CreateWithMatrix` | 286 |
| [00b55050](../matched/00b55050_hkBaseObject_ctor_dtor.cpp) | `hkBaseObject::ctor_dtor` | 286 |
| [00a85fd0](../matched/00a85fd0_hkSymmetricAgent_ShapeCollection_ctor.cpp) | `hkSymmetricAgent<hkShapeCollectionAgent>::ctor_dtor` | 298 |
| [0061b0e0](../matched/0061b0e0_HKFootIKData_vf02.cpp) | `Havok::HKFootIKData::vf02` | 282 |
| [0062ca50](../matched/0062ca50_CharacterPhantomGlue_vf15.cpp) | `Havok::CharacterPhantomGlue::vf15` | 266 |
