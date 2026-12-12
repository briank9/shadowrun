# Matching progress

_Updated 2026-12-12 01:41 by `tools/match/progress.py`. Every number here is re-verified: each function was recompiled with VS2005 and compared byte for byte with the original Shadowrun.exe._

| | done | total | |
|---|---:|---:|---|
| **Functions** | 18,736 | 25,918 | `██████████████░░░░░░` 72.29% |
| **Code bytes** | 2,024,220 | 5,695,086 | `███████░░░░░░░░░░░░░` 35.54% |
| Close (90-99.9%) | 384 | | |

## Over time

![history](history.svg?v=18736)

Recent pace: **737 functions/hour** (at this pace the remaining 7,182 would take ~0 days).

## By function size

![by function size](sizes.svg?v=18736)

| size (bytes) | done | total | |
|---|---:|---:|---|
| 0-15 | 2,423 | 2,493 | `███████████████` 97.2% |
| 16-63 | 7,876 | 8,811 | `█████████████░░` 89.4% |
| 64-127 | 2,458 | 5,339 | `███████░░░░░░░░` 46.0% |
| 128-511 | 5,862 | 6,924 | `█████████████░░` 84.7% |
| 512-2047 | 117 | 2,043 | `█░░░░░░░░░░░░░░` 5.7% |
| 2048+ | 0 | 308 | `░░░░░░░░░░░░░░░` 0.0% |

## Top contributors

![top contributors](contributors.svg?v=18736)


## By game area (largest 25, by name prefix)

| area | done | total | |
|---|---:|---:|---|
| `Obj` | 1,143 | 1,596 | `███████████░░░░` 71.6% |
| `std::bad_alloc` | 1,156 | 1,381 | `█████████████░░` 83.7% |
| `Wrap` | 876 | 983 | `█████████████░░` 89.1% |
| `unnamed (FUN_...)` | 558 | 954 | `█████████░░░░░░` 58.5% |
| `Class` | 468 | 646 | `███████████░░░░` 72.4% |
| `Vec` | 474 | 590 | `████████████░░░` 80.3% |
| `List` | 414 | 506 | `████████████░░░` 81.8% |
| `Global` | 423 | 455 | `██████████████░` 93.0% |
| `Tree` | 423 | 452 | `██████████████░` 93.6% |
| `w` | 397 | 435 | `██████████████░` 91.3% |
| `Array` | 296 | 373 | `████████████░░░` 79.4% |
| `Table` | 191 | 297 | `██████████░░░░░` 64.3% |
| `Xui` | 225 | 295 | `███████████░░░░` 76.3% |
| `std::length_error` | 225 | 227 | `███████████████` 99.1% |
| `Stub` | 218 | 220 | `███████████████` 99.1% |
| `Vector` | 186 | 215 | `█████████████░░` 86.5% |
| `Thunk` | 191 | 212 | `██████████████░` 90.1% |
| `Net` | 110 | 202 | `████████░░░░░░░` 54.5% |
| `Map` | 158 | 201 | `████████████░░░` 78.6% |
| `Init` | 160 | 182 | `█████████████░░` 87.9% |
| `Handle` | 135 | 161 | `█████████████░░` 83.9% |
| `sr::Biped` | 98 | 154 | `██████████░░░░░` 63.6% |
| `Singleton` | 140 | 150 | `██████████████░` 93.3% |
| `Pool` | 73 | 133 | `████████░░░░░░░` 54.9% |
| `Anim` | 45 | 123 | `█████░░░░░░░░░░` 36.6% |

## Who is working on what

_As of 2026-12-12 06:41 UTC (updated with every claim, renew and batch commit; a claim expires 48 h after its last renew)._

| who | working on now | batches finished |
|---|---|---:|
| briank9 | 3: big_1875, big_1877, big_1878 | 1,102 |
| BumJamas2 | 7: big_1974, big_1977, big_1978, big_1979, big_1980, big_1981, big_1982 | 46 |
| EMERGx | 5: big_1929, big_1931, big_1936, big_1937, big_1938 | 35 |
| Steve | 8: mid_027, mid_028, mid_029, mid_030, mid_031, mid_032, mid_033, mid_034 | 26 |

## Latest matches

| address | function | bytes |
|---|---|---:|
| [008c4540](../matched/008c4540_sr_WeaponAnimStateEngine_ctor_dtor.cpp) | `sr::WeaponAnimStateEngine::ctor_dtor` | 443 |
| [00710c70](../matched/00710c70_sr_srApplication_vf24.cpp) | `sr::srApplication::vf24` | 442 |
| [00633b30](../matched/00633b30_XSession_End.cpp) | `XSession_End` | 438 |
| [004349d0](../matched/004349d0_CSettings_Video_vf03.cpp) | `CSettings_Video::vf03` | 443 |
| [00bc2f10](../matched/00bc2f10_Radix_UpdateHistogramTable.cpp) | `Radix_UpdateHistogramTable` | 494 |
| [0097d890](../matched/0097d890_sr_CollidablePositionUpdate_vf0F.cpp) | `sr::CollidablePositionUpdate::vf0F` | 495 |
| [006f8610](../matched/006f8610_Anim_ComputeOffsetPair.cpp) | `Anim_ComputeOffsetPair` | 494 |
| [0097e940](../matched/0097e940_sr_BipedPositionUpdate_vf08.cpp) | `sr::BipedPositionUpdate::vf08` | 493 |
| [00b4cd60](../matched/00b4cd60_FUN_00b4cd60.cpp) | `FUN_00b4cd60` | 492 |
| [00741270](../matched/00741270_sr_PlayerProfile_Save.cpp) | `sr::PlayerProfile::Save` | 495 |
| [00664ec0](../matched/00664ec0_Net_ProcessTickQueues.cpp) | `Net_ProcessTickQueues` | 494 |
| [007449e0](../matched/007449e0_Wrap_SelectSubobjectAndCall.cpp) | `Wrap_SelectSubobjectAndCall` | 69 |
| [00bcc5b0](../matched/00bcc5b0_Obj_ReleaseDeviceHandle.cpp) | `Obj_ReleaseDeviceHandle` | 69 |
| [0074bf80](../matched/0074bf80_Table_ContainsHandleKey.cpp) | `Table_ContainsHandleKey` | 69 |
| [007fb8d0](../matched/007fb8d0_Class_ResetStateFlags.cpp) | `Class_ResetStateFlags` | 70 |
