# Matching progress

_Updated 2026-12-19 20:08 by `tools/match/progress.py`. Every number here is re-verified: each function was recompiled with its original compiler (VS2005, or VS .NET 2003 for Wwise) and compared byte for byte with the original Shadowrun.exe._

| | done | total | |
|---|---:|---:|---|
| **Functions** | 66,818 | 71,469 | `███████████████████░` 93.49% |
| **Code bytes** | 5,194,089 | 8,337,827 | `████████████░░░░░░░░` 62.30% |
| Close (90-99.9%) | 610 | | |

## Over time

![history](history.svg?v=66818)

Recent pace: **97 functions/hour** (at this pace the remaining 4,651 would take ~2 days).

## By function size

![by function size](sizes.svg?v=66818)

| size (bytes) | done | total | |
|---|---:|---:|---|
| 0-15 | 21,299 | 21,393 | `███████████████` 99.6% |
| 16-63 | 27,557 | 28,155 | `███████████████` 97.9% |
| 64-127 | 9,004 | 9,991 | `██████████████░` 90.1% |
| 128-511 | 7,424 | 9,061 | `████████████░░░` 81.9% |
| 512-2047 | 1,465 | 2,480 | `█████████░░░░░░` 59.1% |
| 2048+ | 69 | 389 | `███░░░░░░░░░░░░` 17.7% |

## Top contributors

![top contributors](top_contributors.svg?v=66818)


## By game area (largest 25, by name prefix)

| area | done | total | |
|---|---:|---:|---|
| `unnamed (FUN_...)` | 25,968 | 26,741 | `███████████████` 97.1% |
| `Havok` | 6,276 | 7,343 | `█████████████░░` 85.5% |
| `StaticInit` | 7,285 | 7,289 | `███████████████` 99.9% |
| `Wwise` | 3,684 | 4,262 | `█████████████░░` 86.4% |
| `Obj` | 1,424 | 1,510 | `██████████████░` 94.3% |
| `std::bad_alloc` | 1,300 | 1,380 | `██████████████░` 94.2% |
| `Wrap` | 953 | 971 | `███████████████` 98.1% |
| `Class` | 584 | 617 | `██████████████░` 94.7% |
| `Vec` | 472 | 495 | `██████████████░` 95.4% |
| `List` | 470 | 490 | `██████████████░` 95.9% |
| `Global` | 452 | 455 | `███████████████` 99.3% |
| `Tree` | 447 | 448 | `███████████████` 99.8% |
| `w` | 402 | 411 | `███████████████` 97.8% |
| `Array` | 314 | 328 | `██████████████░` 95.7% |
| `Xui` | 280 | 295 | `██████████████░` 94.9% |
| `Table` | 255 | 278 | `██████████████░` 91.7% |
| `std::length_error` | 227 | 227 | `███████████████` 100.0% |
| `Stub` | 216 | 217 | `███████████████` 99.5% |
| `Net` | 174 | 199 | `█████████████░░` 87.4% |
| `Vector` | 194 | 198 | `███████████████` 98.0% |
| `Map` | 185 | 198 | `██████████████░` 93.4% |
| `Init` | 176 | 181 | `███████████████` 97.2% |
| `Thunk` | 163 | 165 | `███████████████` 98.8% |
| `Handle` | 152 | 159 | `██████████████░` 95.6% |
| `sr::Biped` | 135 | 154 | `█████████████░░` 87.7% |

## Who is working on what

_As of 2026-12-20 01:20 UTC (updated with every claim, renew and batch commit; a claim expires 48 h after its last renew)._

| who | working on now | batches finished |
|---|---|---:|
| briank10 | 76: fresh_0694, fresh_0695, fresh_0696, fresh_0863, fresh_0873, fresh_0888, fresh_0905, fresh_0928, fresh_0964, fresh_0984, fresh_1070, fresh_1259 ... | 3,855 |
| Steve | 31: havok_001, havok_002, havok_009, havok_010, havok_011, havok_012, havok_021, unlisted_8196, unlisted_8197, unlisted_8198, unlisted_8199, unlisted_8200 ... | 71 |
| BumJamas2 | 5: far_013, far_172, far_173, far_174, near2_104 | 20 |
| briank9 | 2: far_384, far_385 | 19 |

## Latest matches

| address | function | bytes |
|---|---|---:|
| [00a99260](../matched/00a99260_Havok_FUN_00a99260.cpp) | `Havok_FUN_00a99260` | 86 |
| [006b8570](../matched/006b8570_PixelStorm_ParticleSystemInstance_ctor_dtor.cpp) | `PixelStorm::ParticleSystemInstance::ctor_dtor` | 97 |
| [00625fd0](../matched/00625fd0_hkBaseObject_ctor_dtor.cpp) | `hkBaseObject::ctor_dtor` | 97 |
| [0080e1a0](../matched/0080e1a0_sr_Bot_MoveToUncover_ctor_dtor.cpp) | `sr::Bot_MoveToUncover::ctor_dtor` | 98 |
| [008209d0](../matched/008209d0_sr_State_Panic_ctor_dtor.cpp) | `sr::State_Panic::ctor_dtor` | 97 |
| [0053d610](../matched/0053d610_FUN_0053d610.cpp) | `FUN_0053d610` | 97 |
| [00b6e170](../matched/00b6e170_hkVehicleSuspension_vf00.cpp) | `hkVehicleSuspension::vf00` | 97 |
| [009d9230](../matched/009d9230_Wwise_Audio_SumPendingBytes.cpp) | `Wwise::Audio_SumPendingBytes` | 86 |
| [00accc90](../matched/00accc90_Havok_hk_00accc90.cpp) | `Havok::hk_00accc90` | 71 |
| [00accc40](../matched/00accc40_Havok_hk_00accc40.cpp) | `Havok::hk_00accc40` | 71 |
| [00ac0330](../matched/00ac0330_hkBallSocketChainData_ctor_dtor.cpp) | `hkBallSocketChainData::ctor_dtor` | 58 |
| [004836a0](../matched/004836a0_FUN_004836a0.cpp) | `FUN_004836a0` | 67 |
| [00abf840](../matched/00abf840_hkBreakableConstraintData_ctor_dtor.cpp) | `hkBreakableConstraintData::ctor_dtor` | 58 |
| [00ab5210](../matched/00ab5210_hkPoweredChainData_ctor_dtor.cpp) | `hkPoweredChainData::ctor_dtor` | 58 |
| [00ab8ff0](../matched/00ab8ff0_hkMalleableConstraintData_ctor_dtor.cpp) | `hkMalleableConstraintData::ctor_dtor` | 58 |
