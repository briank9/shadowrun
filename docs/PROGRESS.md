# Matching progress

_Updated 2026-12-19 15:12 by `tools/match/progress.py`. Every number here is re-verified: each function was recompiled with its original compiler (VS2005, or VS .NET 2003 for Wwise) and compared byte for byte with the original Shadowrun.exe._

| | done | total | |
|---|---:|---:|---|
| **Functions** | 65,896 | 71,469 | `██████████████████░░` 92.20% |
| **Code bytes** | 5,095,862 | 8,337,827 | `████████████░░░░░░░░` 61.12% |
| Close (90-99.9%) | 501 | | |

## Over time

![history](history.svg?v=65896)

Recent pace: **49 functions/hour** (at this pace the remaining 5,573 would take ~5 days).

## By function size

![by function size](sizes.svg?v=65896)

| size (bytes) | done | total | |
|---|---:|---:|---|
| 0-15 | 21,278 | 21,393 | `███████████████` 99.5% |
| 16-63 | 27,365 | 28,155 | `███████████████` 97.2% |
| 64-127 | 8,516 | 9,991 | `█████████████░░` 85.2% |
| 128-511 | 7,209 | 9,061 | `████████████░░░` 79.6% |
| 512-2047 | 1,459 | 2,480 | `█████████░░░░░░` 58.8% |
| 2048+ | 69 | 389 | `███░░░░░░░░░░░░` 17.7% |

## Top contributors

![top contributors](top_contributors.svg?v=65896)


## By game area (largest 25, by name prefix)

| area | done | total | |
|---|---:|---:|---|
| `unnamed (FUN_...)` | 25,690 | 26,741 | `██████████████░` 96.1% |
| `Havok` | 6,065 | 7,343 | `████████████░░░` 82.6% |
| `StaticInit` | 7,283 | 7,289 | `███████████████` 99.9% |
| `Wwise` | 3,666 | 4,262 | `█████████████░░` 86.0% |
| `Obj` | 1,416 | 1,510 | `██████████████░` 93.8% |
| `std::bad_alloc` | 1,299 | 1,380 | `██████████████░` 94.1% |
| `Wrap` | 945 | 971 | `███████████████` 97.3% |
| `Class` | 583 | 617 | `██████████████░` 94.5% |
| `Vec` | 465 | 495 | `██████████████░` 93.9% |
| `List` | 467 | 490 | `██████████████░` 95.3% |
| `Global` | 452 | 455 | `███████████████` 99.3% |
| `Tree` | 447 | 448 | `███████████████` 99.8% |
| `w` | 401 | 411 | `███████████████` 97.6% |
| `Array` | 308 | 328 | `██████████████░` 93.9% |
| `Xui` | 279 | 295 | `██████████████░` 94.6% |
| `Table` | 254 | 278 | `██████████████░` 91.4% |
| `std::length_error` | 226 | 227 | `███████████████` 99.6% |
| `Stub` | 215 | 217 | `███████████████` 99.1% |
| `Net` | 174 | 199 | `█████████████░░` 87.4% |
| `Vector` | 193 | 198 | `███████████████` 97.5% |
| `Map` | 185 | 198 | `██████████████░` 93.4% |
| `Init` | 176 | 181 | `███████████████` 97.2% |
| `Thunk` | 162 | 165 | `███████████████` 98.2% |
| `Handle` | 152 | 159 | `██████████████░` 95.6% |
| `sr::Biped` | 134 | 154 | `█████████████░░` 87.0% |

## Who is working on what

_As of 2026-12-19 20:22 UTC (updated with every claim, renew and batch commit; a claim expires 48 h after its last renew)._

| who | working on now | batches finished |
|---|---|---:|
| briank10 | 198: fresh_0007, fresh_0008, fresh_0009, fresh_0193, fresh_0194, fresh_0195, fresh_0211, fresh_0212, fresh_0213, fresh_0217, fresh_0218, fresh_0219 ... | 2,548 |
| Steve | 31: havok_001, havok_002, havok_009, havok_010, havok_011, havok_012, havok_021, unlisted_8196, unlisted_8197, unlisted_8198, unlisted_8199, unlisted_8200 ... | 71 |
| BumJamas2 | 5: far_013, far_172, far_173, far_174, near2_104 | 20 |
| briank9 | 2: far_384, far_385 | 19 |

## Latest matches

| address | function | bytes |
|---|---|---:|
| [00a4a8c0](../matched/00a4a8c0_hkOstream_ctor.cpp) | `hkOstream::ctor_dtor` | 75 |
| [00ae31e0](../matched/00ae31e0_hkRagdollConstraintData_dtor.cpp) | `hkBaseObject::ctor_dtor` | 75 |
| [00848e90](../matched/00848e90_FUN_00848e90.cpp) | `FUN_00848e90` | 75 |
| [00abe030](../matched/00abe030_hkConstraintChainInstance_vf03.cpp) | `hkConstraintChainInstance::vf03` | 75 |
| [00a51070](../matched/00a51070_Havok_FUN_00a51070.cpp) | `Havok_FUN_00a51070` | 75 |
| [00848e40](../matched/00848e40_FUN_00848e40.cpp) | `FUN_00848e40` | 75 |
| [00a87d50](../matched/00a87d50_Havok_FUN_00a87d50.cpp) | `Havok_FUN_00a87d50` | 75 |
| [00a4aa60](../matched/00a4aa60_hkErrStream_ctor.cpp) | `hkErrStream::ctor_dtor` | 75 |
| [00acbfa0](../matched/00acbfa0_hkSimpleContactConstraintData_dtor.cpp) | `hkBaseObject::ctor_dtor` | 75 |
| [0048b300](../matched/0048b300_IO_File_vf06.cpp) | `IO::File::vf06` | 77 |
| [00504270](../matched/00504270_Mat3x4_CopyFrom.cpp) | `Mat3x4_CopyFrom` | 77 |
| [00ee2b80](../matched/00ee2b80_hkRigidBody_ctor_dtor.cpp) | `hkRigidBody::ctor_dtor` | 68 |
| [00ee1670](../matched/00ee1670_hkSimpleShapePhantom_ctor_dtor.cpp) | `hkSimpleShapePhantom::ctor_dtor` | 68 |
| [0065d880](../matched/0065d880_BitWriter_Write32.cpp) | `BitWriter_Write32` | 69 |
| [00ac1190](../matched/00ac1190_hkAabbPhantom_vf06.cpp) | `hkAabbPhantom::vf06` | 68 |
