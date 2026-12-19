# Matching progress

_Updated 2026-12-19 14:50 by `tools/match/progress.py`. Every number here is re-verified: each function was recompiled with its original compiler (VS2005, or VS .NET 2003 for Wwise) and compared byte for byte with the original Shadowrun.exe._

| | done | total | |
|---|---:|---:|---|
| **Functions** | 65,426 | 71,469 | `██████████████████░░` 91.54% |
| **Code bytes** | 5,069,787 | 8,337,827 | `████████████░░░░░░░░` 60.80% |
| Close (90-99.9%) | 487 | | |

## Over time

![history](history.svg?v=65426)

Recent pace: **30 functions/hour** (at this pace the remaining 6,043 would take ~8 days).

## By function size

![by function size](sizes.svg?v=65426)

| size (bytes) | done | total | |
|---|---:|---:|---|
| 0-15 | 21,278 | 21,393 | `███████████████` 99.5% |
| 16-63 | 27,017 | 28,155 | `██████████████░` 96.0% |
| 64-127 | 8,398 | 9,991 | `█████████████░░` 84.1% |
| 128-511 | 7,205 | 9,061 | `████████████░░░` 79.5% |
| 512-2047 | 1,459 | 2,480 | `█████████░░░░░░` 58.8% |
| 2048+ | 69 | 389 | `███░░░░░░░░░░░░` 17.7% |

## Top contributors

![top contributors](top_contributors.svg?v=65426)


## By game area (largest 25, by name prefix)

| area | done | total | |
|---|---:|---:|---|
| `unnamed (FUN_...)` | 25,657 | 26,741 | `██████████████░` 95.9% |
| `Havok` | 5,969 | 7,343 | `████████████░░░` 81.3% |
| `StaticInit` | 7,283 | 7,289 | `███████████████` 99.9% |
| `Wwise` | 3,662 | 4,262 | `█████████████░░` 85.9% |
| `Obj` | 1,405 | 1,510 | `██████████████░` 93.0% |
| `std::bad_alloc` | 1,299 | 1,380 | `██████████████░` 94.1% |
| `Wrap` | 945 | 971 | `███████████████` 97.3% |
| `Class` | 582 | 617 | `██████████████░` 94.3% |
| `Vec` | 465 | 495 | `██████████████░` 93.9% |
| `List` | 464 | 490 | `██████████████░` 94.7% |
| `Global` | 448 | 455 | `███████████████` 98.5% |
| `Tree` | 447 | 448 | `███████████████` 99.8% |
| `w` | 399 | 411 | `███████████████` 97.1% |
| `Array` | 306 | 328 | `██████████████░` 93.3% |
| `Xui` | 279 | 295 | `██████████████░` 94.6% |
| `Table` | 254 | 278 | `██████████████░` 91.4% |
| `std::length_error` | 226 | 227 | `███████████████` 99.6% |
| `Stub` | 215 | 217 | `███████████████` 99.1% |
| `Net` | 174 | 199 | `█████████████░░` 87.4% |
| `Vector` | 193 | 198 | `███████████████` 97.5% |
| `Map` | 184 | 198 | `██████████████░` 92.9% |
| `Init` | 176 | 181 | `███████████████` 97.2% |
| `Thunk` | 162 | 165 | `███████████████` 98.2% |
| `Handle` | 152 | 159 | `██████████████░` 95.6% |
| `sr::Biped` | 134 | 154 | `█████████████░░` 87.0% |

## Who is working on what

_As of 2026-12-19 19:57 UTC (updated with every claim, renew and batch commit; a claim expires 48 h after its last renew)._

| who | working on now | batches finished |
|---|---|---:|
| briank10 | 181: fresh_0007, fresh_0008, fresh_0009, fresh_0073, fresh_0074, fresh_0075, fresh_0076, fresh_0077, fresh_0078, fresh_0079, fresh_0080, fresh_0081 ... | 2,397 |
| Steve | 31: havok_001, havok_002, havok_009, havok_010, havok_011, havok_012, havok_021, unlisted_8196, unlisted_8197, unlisted_8198, unlisted_8199, unlisted_8200 ... | 71 |
| BumJamas2 | 5: far_013, far_172, far_173, far_174, near2_104 | 20 |
| briank9 | 2: far_384, far_385 | 19 |

## Latest matches

| address | function | bytes |
|---|---|---:|
| [00760500](../matched/00760500_sr_SrVoiceDataPipe_vf00.cpp) | `sr::SrVoiceDataPipe::vf00` | 31 |
| [00a561c0](../matched/00a561c0_hkTriSampledHeightFieldBvTreeShape_vf06.cpp) | `hkTriSampledHeightFieldBvTreeShape::vf06` | 31 |
| [00b56be0](../matched/00b56be0_hkMouseSpringAction_ctor_dtor.cpp) | `hkMouseSpringAction::ctor_dtor` | 31 |
| [00629f70](../matched/00629f70_Havok_BadgerCharacterStateInAir_ctor_dtor.cpp) | `Havok::BadgerCharacterStateInAir::ctor_dtor` | 31 |
| [00a619c0](../matched/00a619c0_hkMoppBvTreeShape_vf06.cpp) | `hkMoppBvTreeShape::vf06` | 31 |
| [00a6bd00](../matched/00a6bd00_hkBvShape_vf06.cpp) | `hkBvShape::vf06` | 31 |
| [00a4dba0](../matched/00a4dba0_Havok_hk_00a4dba0.cpp) | `Havok::hk_00a4dba0` | 31 |
| [00ba4d7a](../matched/00ba4d7a_Wrap_NullCheckCopyBlock16.cpp) | `Wrap_NullCheckCopyBlock16` | 31 |
| [00b49f70](../matched/00b49f70_hkBinaryPackfileWriter_ctor_dtor.cpp) | `hkBinaryPackfileWriter::ctor_dtor` | 31 |
| [00a675a0](../matched/00a675a0_hkConvexVerticesShape_vf0A.cpp) | `hkConvexVerticesShape::vf0A` | 31 |
| [00abec50](../matched/00abec50_hkCachingShapePhantom_ctor.cpp) | `hkCachingShapePhantom::ctor_dtor` | 33 |
| [00ab27b0](../matched/00ab27b0_hkRigidBody_ctor.cpp) | `hkRigidBody::ctor_dtor` | 33 |
| [00aadca0](../matched/00aadca0_hkSimpleShapePhantom_ctor.cpp) | `hkSimpleShapePhantom::ctor_dtor` | 33 |
| [00a4a220](../matched/00a4a220_hkMemory_vf00.cpp) | `hkMemory::vf00` | 32 |
| [00a882d0](../matched/00a882d0_hkTransformAgent_vf06.cpp) | `hkTransformAgent::vf06` | 32 |
