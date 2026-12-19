# Matching progress

_Updated 2026-12-19 15:53 by `tools/match/progress.py`. Every number here is re-verified: each function was recompiled with its original compiler (VS2005, or VS .NET 2003 for Wwise) and compared byte for byte with the original Shadowrun.exe._

| | done | total | |
|---|---:|---:|---|
| **Functions** | 66,374 | 71,469 | `███████████████████░` 92.87% |
| **Code bytes** | 5,151,444 | 8,337,827 | `████████████░░░░░░░░` 61.78% |
| Close (90-99.9%) | 575 | | |

## Over time

![history](history.svg?v=66374)

Recent pace: **68 functions/hour** (at this pace the remaining 5,095 would take ~3 days).

## By function size

![by function size](sizes.svg?v=66374)

| size (bytes) | done | total | |
|---|---:|---:|---|
| 0-15 | 21,278 | 21,393 | `███████████████` 99.5% |
| 16-63 | 27,365 | 28,155 | `███████████████` 97.2% |
| 64-127 | 8,852 | 9,991 | `█████████████░░` 88.6% |
| 128-511 | 7,351 | 9,061 | `████████████░░░` 81.1% |
| 512-2047 | 1,459 | 2,480 | `█████████░░░░░░` 58.8% |
| 2048+ | 69 | 389 | `███░░░░░░░░░░░░` 17.7% |

## Top contributors

![top contributors](top_contributors.svg?v=66374)


## By game area (largest 25, by name prefix)

| area | done | total | |
|---|---:|---:|---|
| `unnamed (FUN_...)` | 25,758 | 26,741 | `██████████████░` 96.3% |
| `Havok` | 6,180 | 7,343 | `█████████████░░` 84.2% |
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

_As of 2026-12-19 20:59 UTC (updated with every claim, renew and batch commit; a claim expires 48 h after its last renew)._

| who | working on now | batches finished |
|---|---|---:|
| briank10 | 102: fresh_0007, fresh_0008, fresh_0009, fresh_0193, fresh_0194, fresh_0195, fresh_0352, fresh_0353, fresh_0354, fresh_0370, fresh_0371, fresh_0372 ... | 2,878 |
| Steve | 31: havok_001, havok_002, havok_009, havok_010, havok_011, havok_012, havok_021, unlisted_8196, unlisted_8197, unlisted_8198, unlisted_8199, unlisted_8200 ... | 71 |
| BumJamas2 | 5: far_013, far_172, far_173, far_174, near2_104 | 20 |
| briank9 | 2: far_384, far_385 | 19 |

## Latest matches

| address | function | bytes |
|---|---|---:|
| [00ac2880](../matched/00ac2880_hkMaxSizeMotion_ctor_dtor.cpp) | `hkMaxSizeMotion::ctor_dtor` | 231 |
| [00610560](../matched/00610560_Havok_World_ctor_dtor.cpp) | `Havok::World::ctor_dtor` | 228 |
| [00b50b80](../matched/00b50b80_hkPlatformObjectWriter_ctor_dtor.cpp) | `hkPlatformObjectWriter::ctor_dtor` | 228 |
| [00b567d0](../matched/00b567d0_hkPairwiseCollisionFilter_dtor.cpp) | `hkBaseObject::ctor_dtor` | 276 |
| [00aaece0](../matched/00aaece0_hk_00aaece0.cpp) | `Havok::hk_00aaece0` | 256 |
| [00a4fa00](../matched/00a4fa00_hkStackTracer_ctor.cpp) | `hkStackTracer::ctor_dtor` | 257 |
| [00556290](../matched/00556290_FUN_00556290.cpp) | `FUN_00556290` | 206 |
| [00561a60](../matched/00561a60_FUN_00561a60.cpp) | `FUN_00561a60` | 206 |
| [004b5380](../matched/004b5380_Queue_DrainRingBuffer_004b5380.cpp) | `Queue_DrainRingBuffer_004b5380` | 208 |
| [00b4cb70](../matched/00b4cb70_hkPackfileWriter_ctor_dtor.cpp) | `hkPackfileWriter::ctor_dtor` | 205 |
| [00a6c0a0](../matched/00a6c0a0_hkBoxShape_vf0B.cpp) | `hkBoxShape::vf0B` | 222 |
| [0060da80](../matched/0060da80_RayCasterAllHits_vf03.cpp) | `Havok::RayCasterAllHits::vf03` | 237 |
| [00b58550](../matched/00b58550_hkConstrainedSystemFilter_vf01.cpp) | `hkConstrainedSystemFilter::vf01` | 236 |
| [00789b10](../matched/00789b10_FUN_00789b10.cpp) | `FUN_00789b10` | 203 |
| [00674720](../matched/00674720_FUN_00674720.cpp) | `FUN_00674720` | 204 |
