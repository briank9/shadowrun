# Matching progress

_Updated 2026-12-19 19:36 by `tools/match/progress.py`. Every number here is re-verified: each function was recompiled with its original compiler (VS2005, or VS .NET 2003 for Wwise) and compared byte for byte with the original Shadowrun.exe._

| | done | total | |
|---|---:|---:|---|
| **Functions** | 66,745 | 71,469 | `███████████████████░` 93.39% |
| **Code bytes** | 5,187,899 | 8,337,827 | `████████████░░░░░░░░` 62.22% |
| Close (90-99.9%) | 603 | | |

## Over time

![history](history.svg?v=66745)

Recent pace: **96 functions/hour** (at this pace the remaining 4,724 would take ~2 days).

## By function size

![by function size](sizes.svg?v=66745)

| size (bytes) | done | total | |
|---|---:|---:|---|
| 0-15 | 21,299 | 21,393 | `███████████████` 99.6% |
| 16-63 | 27,530 | 28,155 | `███████████████` 97.8% |
| 64-127 | 8,962 | 9,991 | `█████████████░░` 89.7% |
| 128-511 | 7,421 | 9,061 | `████████████░░░` 81.9% |
| 512-2047 | 1,464 | 2,480 | `█████████░░░░░░` 59.0% |
| 2048+ | 69 | 389 | `███░░░░░░░░░░░░` 17.7% |

## Top contributors

![top contributors](top_contributors.svg?v=66745)


## By game area (largest 25, by name prefix)

| area | done | total | |
|---|---:|---:|---|
| `unnamed (FUN_...)` | 25,943 | 26,741 | `███████████████` 97.0% |
| `Havok` | 6,264 | 7,343 | `█████████████░░` 85.3% |
| `StaticInit` | 7,285 | 7,289 | `███████████████` 99.9% |
| `Wwise` | 3,677 | 4,262 | `█████████████░░` 86.3% |
| `Obj` | 1,422 | 1,510 | `██████████████░` 94.2% |
| `std::bad_alloc` | 1,300 | 1,380 | `██████████████░` 94.2% |
| `Wrap` | 953 | 971 | `███████████████` 98.1% |
| `Class` | 584 | 617 | `██████████████░` 94.7% |
| `Vec` | 471 | 495 | `██████████████░` 95.2% |
| `List` | 469 | 490 | `██████████████░` 95.7% |
| `Global` | 452 | 455 | `███████████████` 99.3% |
| `Tree` | 447 | 448 | `███████████████` 99.8% |
| `w` | 402 | 411 | `███████████████` 97.8% |
| `Array` | 312 | 328 | `██████████████░` 95.1% |
| `Xui` | 280 | 295 | `██████████████░` 94.9% |
| `Table` | 255 | 278 | `██████████████░` 91.7% |
| `std::length_error` | 226 | 227 | `███████████████` 99.6% |
| `Stub` | 216 | 217 | `███████████████` 99.5% |
| `Net` | 174 | 199 | `█████████████░░` 87.4% |
| `Vector` | 194 | 198 | `███████████████` 98.0% |
| `Map` | 185 | 198 | `██████████████░` 93.4% |
| `Init` | 176 | 181 | `███████████████` 97.2% |
| `Thunk` | 163 | 165 | `███████████████` 98.8% |
| `Handle` | 152 | 159 | `██████████████░` 95.6% |
| `sr::Biped` | 135 | 154 | `█████████████░░` 87.7% |

## Who is working on what

_As of 2026-12-20 00:43 UTC (updated with every claim, renew and batch commit; a claim expires 48 h after its last renew)._

| who | working on now | batches finished |
|---|---|---:|
| briank10 | 115: fresh_0694, fresh_0695, fresh_0696, fresh_0848, fresh_0850, fresh_0852, fresh_0855, fresh_0856, fresh_0857, fresh_0860, fresh_0863, fresh_0866 ... | 3,648 |
| Steve | 31: havok_001, havok_002, havok_009, havok_010, havok_011, havok_012, havok_021, unlisted_8196, unlisted_8197, unlisted_8198, unlisted_8199, unlisted_8200 ... | 71 |
| BumJamas2 | 5: far_013, far_172, far_173, far_174, near2_104 | 20 |
| briank9 | 2: far_384, far_385 | 19 |

## Latest matches

| address | function | bytes |
|---|---|---:|
| [00456a60](../matched/00456a60_FUN_00456a60.cpp) | `FUN_00456a60` | 68 |
| [0072ab90](../matched/0072ab90_Array_Assign_0x40.cpp) | `FUN_0072ab90` | 161 |
| [00708090](../matched/00708090_Array_Assign_0x6c.cpp) | `FUN_00708090` | 161 |
| [0098e630](../matched/0098e630_Wwise__Pool_FlushEntriesWithCallbacks.cpp) | `Wwise::Pool_FlushEntriesWithCallbacks` | 247 |
| [00c1b840](../matched/00c1b840_Havok_FUN_00c1b840.cpp) | `Havok_FUN_00c1b840` | 114 |
| [00b02240](../matched/00b02240_Havok_FUN_00b02240.cpp) | `Havok_FUN_00b02240` | 213 |
| [009ab3d0](../matched/009ab3d0_Wwise_FUN_009ab3d0.cpp) | `Wwise_FUN_009ab3d0` | 192 |
| [009b2800](../matched/009b2800_Wwise__Net_ReadCountedArray.cpp) | `Wwise::Net_ReadCountedArray` | 177 |
| [00ac2cb0](../matched/00ac2cb0_hkRigidBody_vf04.cpp) | `hkRigidBody::vf04` | 799 |
| [00b48180](../matched/00b48180_BinaryPackfileData_ctor.cpp) | `hkBinaryPackfileReader::BinaryPackfileData::ctor_dtor` | 116 |
| [00aaded0](../matched/00aaded0_hkSimpleShapePhantom_vf0B.cpp) | `hkSimpleShapePhantom::vf0B` | 117 |
| [00a975e0](../matched/00a975e0_Havok_FUN_00a975e0.cpp) | `Havok_FUN_00a975e0` | 117 |
| [00a97660](../matched/00a97660_Havok_FUN_00a97660.cpp) | `Havok_FUN_00a97660` | 117 |
| [00a4ad20](../matched/00a4ad20_Havok_FUN_00a4ad20.cpp) | `Havok_FUN_00a4ad20` | 117 |
| [00b3d720](../matched/00b3d720_hk_00b3d720.cpp) | `Havok::hk_00b3d720` | 641 |
