# Matching progress

_Updated 2026-12-07 02:42 by `tools/match/progress.py`. Every number here is re-verified: each function was recompiled with VS2005 and compared byte for byte with the original Shadowrun.exe._

| | done | total | |
|---|---:|---:|---|
| **Functions** | 14,644 | 25,919 | `███████████░░░░░░░░░` 56.50% |
| **Code bytes** | 1,077,011 | 5,688,196 | `████░░░░░░░░░░░░░░░░` 18.93% |
| Close (90-99.9%) | 72 | | |

## Over time

![history](history.svg)

Recent pace: **1,166 functions/hour** (at this pace the remaining 11,275 would take ~0 days).

## By function size

| size (bytes) | done | total | |
|---|---:|---:|---|
| 0-15 | 2,424 | 2,494 | `███████████████` 97.2% |
| 16-63 | 7,403 | 8,816 | `█████████████░░` 84.0% |
| 64-127 | 2,166 | 5,335 | `██████░░░░░░░░░` 40.6% |
| 128-511 | 2,537 | 6,926 | `█████░░░░░░░░░░` 36.6% |
| 512-2047 | 114 | 2,041 | `█░░░░░░░░░░░░░░` 5.6% |
| 2048+ | 0 | 307 | `░░░░░░░░░░░░░░░` 0.0% |

## By game area (largest 25, by name prefix)

| area | done | total | |
|---|---:|---:|---|
| `Obj` | 918 | 1,596 | `█████████░░░░░░` 57.5% |
| `std::bad_alloc` | 953 | 1,381 | `██████████░░░░░` 69.0% |
| `Wrap` | 859 | 983 | `█████████████░░` 87.4% |
| `unnamed (FUN_...)` | 447 | 954 | `███████░░░░░░░░` 46.9% |
| `Class` | 375 | 646 | `█████████░░░░░░` 58.0% |
| `Vec` | 410 | 590 | `██████████░░░░░` 69.5% |
| `List` | 367 | 506 | `███████████░░░░` 72.5% |
| `Global` | 417 | 455 | `██████████████░` 91.6% |
| `Tree` | 402 | 452 | `█████████████░░` 88.9% |
| `w` | 374 | 436 | `█████████████░░` 85.8% |
| `Array` | 264 | 373 | `███████████░░░░` 70.8% |
| `Table` | 152 | 297 | `████████░░░░░░░` 51.2% |
| `Xui` | 181 | 295 | `█████████░░░░░░` 61.4% |
| `std::length_error` | 225 | 227 | `███████████████` 99.1% |
| `Stub` | 218 | 220 | `███████████████` 99.1% |
| `Vector` | 170 | 215 | `████████████░░░` 79.1% |
| `Thunk` | 187 | 212 | `█████████████░░` 88.2% |
| `Net` | 46 | 202 | `███░░░░░░░░░░░░` 22.8% |
| `Map` | 133 | 201 | `██████████░░░░░` 66.2% |
| `Init` | 148 | 182 | `████████████░░░` 81.3% |
| `Handle` | 125 | 161 | `████████████░░░` 77.6% |
| `sr::Biped` | 65 | 154 | `██████░░░░░░░░░` 42.2% |
| `Singleton` | 136 | 150 | `██████████████░` 90.7% |
| `Pool` | 43 | 133 | `█████░░░░░░░░░░` 32.3% |
| `Anim` | 14 | 123 | `██░░░░░░░░░░░░░` 11.4% |

## Who is working on what

| who | claimed batches |
|---|---|
| briank9 | 505: big_009, big_010, big_011, big_012, big_013, big_014, big_015, big_016, big_017, big_018, big_019, big_020 ... |

## Latest matches

| address | function | bytes |
|---|---|---:|
| [00bc24f0](../matched/00bc24f0_Rand_CheckCachedThreshold.cpp) | `Rand_CheckCachedThreshold` | 156 |
| [00b99cf1](../matched/00b99cf1_Query_ResolveAndApply.cpp) | `Query_ResolveAndApply` | 156 |
| [00b532f0](../matched/00b532f0_Phys_ComputeDistanceCached.cpp) | `Phys_ComputeDistanceCached` | 155 |
| [00ac1c60](../matched/00ac1c60_List_AddUniqueEntry.cpp) | `List_AddUniqueEntry` | 155 |
| [005ea860](../matched/005ea860_Format_WriteStateLine.cpp) | `Format_WriteStateLine` | 156 |
| [006015e0](../matched/006015e0_Obj_ResetDefaults.cpp) | `Obj_ResetDefaults` | 156 |
| [00b335e0](../matched/00b335e0_Tls_ResetCache.cpp) | `Tls_ResetCache` | 156 |
| [00be47d0](../matched/00be47d0_Phys_SubmitJointRecord.cpp) | `Phys_SubmitJointRecord` | 154 |
| [00bc43d0](../matched/00bc43d0_Dice_vf01.cpp) | `Dice::vf01` | 154 |
| [00b7bd38](../matched/00b7bd38_Handle_ValidateAndFinalize.cpp) | `Handle_ValidateAndFinalize` | 154 |
| [00b43230](../matched/00b43230_Math_CopyMatrix3x4AndApply.cpp) | `Math_CopyMatrix3x4AndApply` | 154 |
| [00849320](../matched/00849320_Obj_NotifyChildrenOfType3.cpp) | `Obj_NotifyChildrenOfType3` | 156 |
| [0073e080](../matched/0073e080_sr_XUIMessageBoxCommand_ctor_dtor.cpp) | `sr::XUIMessageBoxCommand::ctor_dtor` | 156 |
| [0070d6b0](../matched/0070d6b0_Class_ReleaseOwnedObject.cpp) | `Class_ReleaseOwnedObject` | 156 |
| [006eb910](../matched/006eb910_PixelStorm_ColorFunction_ctor_dtor.cpp) | `PixelStorm::ColorFunction::ctor_dtor` | 156 |
