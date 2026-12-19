# Matching progress

_Updated 2026-12-19 18:52 by `tools/match/progress.py`. Every number here is re-verified: each function was recompiled with its original compiler (VS2005, or VS .NET 2003 for Wwise) and compared byte for byte with the original Shadowrun.exe._

| | done | total | |
|---|---:|---:|---|
| **Functions** | 66,551 | 71,469 | `███████████████████░` 93.12% |
| **Code bytes** | 5,173,207 | 8,337,827 | `████████████░░░░░░░░` 62.05% |
| Close (90-99.9%) | 605 | | |

## Over time

![history](history.svg?v=66551)

Recent pace: **89 functions/hour** (at this pace the remaining 4,918 would take ~2 days).

## By function size

![by function size](sizes.svg?v=66551)

| size (bytes) | done | total | |
|---|---:|---:|---|
| 0-15 | 21,295 | 21,393 | `███████████████` 99.5% |
| 16-63 | 27,424 | 28,155 | `███████████████` 97.4% |
| 64-127 | 8,906 | 9,991 | `█████████████░░` 89.1% |
| 128-511 | 7,394 | 9,061 | `████████████░░░` 81.6% |
| 512-2047 | 1,463 | 2,480 | `█████████░░░░░░` 59.0% |
| 2048+ | 69 | 389 | `███░░░░░░░░░░░░` 17.7% |

## Top contributors

![top contributors](top_contributors.svg?v=66551)


## By game area (largest 25, by name prefix)

| area | done | total | |
|---|---:|---:|---|
| `unnamed (FUN_...)` | 25,821 | 26,741 | `██████████████░` 96.6% |
| `Havok` | 6,219 | 7,343 | `█████████████░░` 84.7% |
| `StaticInit` | 7,284 | 7,289 | `███████████████` 99.9% |
| `Wwise` | 3,677 | 4,262 | `█████████████░░` 86.3% |
| `Obj` | 1,419 | 1,510 | `██████████████░` 94.0% |
| `std::bad_alloc` | 1,300 | 1,380 | `██████████████░` 94.2% |
| `Wrap` | 953 | 971 | `███████████████` 98.1% |
| `Class` | 583 | 617 | `██████████████░` 94.5% |
| `Vec` | 470 | 495 | `██████████████░` 94.9% |
| `List` | 468 | 490 | `██████████████░` 95.5% |
| `Global` | 452 | 455 | `███████████████` 99.3% |
| `Tree` | 447 | 448 | `███████████████` 99.8% |
| `w` | 402 | 411 | `███████████████` 97.8% |
| `Array` | 310 | 328 | `██████████████░` 94.5% |
| `Xui` | 279 | 295 | `██████████████░` 94.6% |
| `Table` | 254 | 278 | `██████████████░` 91.4% |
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

_As of 2026-12-19 23:58 UTC (updated with every claim, renew and batch commit; a claim expires 48 h after its last renew)._

| who | working on now | batches finished |
|---|---|---:|
| briank10 | 117: fresh_0685, fresh_0686, fresh_0687, fresh_0694, fresh_0695, fresh_0696, fresh_0845, fresh_0849, fresh_0862, fresh_0865, fresh_0872, fresh_0879 ... | 3,271 |
| Steve | 31: havok_001, havok_002, havok_009, havok_010, havok_011, havok_012, havok_021, unlisted_8196, unlisted_8197, unlisted_8198, unlisted_8199, unlisted_8200 ... | 71 |
| BumJamas2 | 5: far_013, far_172, far_173, far_174, near2_104 | 20 |
| briank9 | 2: far_384, far_385 | 19 |

## Latest matches

| address | function | bytes |
|---|---|---:|
| [0098e630](../matched/0098e630_Wwise__Pool_FlushEntriesWithCallbacks.cpp) | `Wwise::Pool_FlushEntriesWithCallbacks` | 247 |
| [00c1b840](../matched/00c1b840_Havok_FUN_00c1b840.cpp) | `Havok_FUN_00c1b840` | 114 |
| [00b02240](../matched/00b02240_Havok_FUN_00b02240.cpp) | `Havok_FUN_00b02240` | 213 |
| [009ab3d0](../matched/009ab3d0_Wwise_FUN_009ab3d0.cpp) | `Wwise_FUN_009ab3d0` | 192 |
| [009b2800](../matched/009b2800_Wwise__Net_ReadCountedArray.cpp) | `Wwise::Net_ReadCountedArray` | 177 |
| [00ac2cb0](../matched/00ac2cb0_hkRigidBody_vf04.cpp) | `hkRigidBody::vf04` | 799 |
| [00a975e0](../matched/00a975e0_Havok_FUN_00a975e0.cpp) | `Havok_FUN_00a975e0` | 117 |
| [00b48180](../matched/00b48180_BinaryPackfileData_ctor.cpp) | `hkBinaryPackfileReader::BinaryPackfileData::ctor_dtor` | 116 |
| [00aaded0](../matched/00aaded0_hkSimpleShapePhantom_vf0B.cpp) | `hkSimpleShapePhantom::vf0B` | 117 |
| [00a97660](../matched/00a97660_Havok_FUN_00a97660.cpp) | `Havok_FUN_00a97660` | 117 |
| [00a4ad20](../matched/00a4ad20_Havok_FUN_00a4ad20.cpp) | `Havok_FUN_00a4ad20` | 117 |
| [00b3d720](../matched/00b3d720_hk_00b3d720.cpp) | `Havok::hk_00b3d720` | 641 |
| [009b8d40](../matched/009b8d40_Wwise_FUN_009b8d40.cpp) | `Wwise_FUN_009b8d40` | 140 |
| [009ab490](../matched/009ab490_Wwise_FUN_009ab490.cpp) | `Wwise_FUN_009ab490` | 152 |
| [00b57620](../matched/00b57620_Havok_hk_00b57620.cpp) | `Havok::hk_00b57620` | 665 |
