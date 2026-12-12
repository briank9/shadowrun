# Matching progress

_Updated 2026-12-12 01:20 by `tools/match/progress.py`. Every number here is re-verified: each function was recompiled with VS2005 and compared byte for byte with the original Shadowrun.exe._

| | done | total | |
|---|---:|---:|---|
| **Functions** | 18,674 | 25,918 | `██████████████░░░░░░` 72.05% |
| **Code bytes** | 2,018,496 | 5,695,086 | `███████░░░░░░░░░░░░░` 35.44% |
| Close (90-99.9%) | 376 | | |

## Over time

![history](history.svg)

Recent pace: **2,520 functions/hour** (at this pace the remaining 7,244 would take ~0 days).

## By function size

![by function size](sizes.svg)

| size (bytes) | done | total | |
|---|---:|---:|---|
| 0-15 | 2,423 | 2,493 | `███████████████` 97.2% |
| 16-63 | 7,876 | 8,811 | `█████████████░░` 89.4% |
| 64-127 | 2,400 | 5,339 | `███████░░░░░░░░` 45.0% |
| 128-511 | 5,858 | 6,924 | `█████████████░░` 84.6% |
| 512-2047 | 117 | 2,043 | `█░░░░░░░░░░░░░░` 5.7% |
| 2048+ | 0 | 308 | `░░░░░░░░░░░░░░░` 0.0% |

## Top contributors

![top contributors](contributors.svg)


## By game area (largest 25, by name prefix)

| area | done | total | |
|---|---:|---:|---|
| `Obj` | 1,140 | 1,596 | `███████████░░░░` 71.4% |
| `std::bad_alloc` | 1,155 | 1,381 | `█████████████░░` 83.6% |
| `Wrap` | 876 | 983 | `█████████████░░` 89.1% |
| `unnamed (FUN_...)` | 558 | 954 | `█████████░░░░░░` 58.5% |
| `Class` | 467 | 646 | `███████████░░░░` 72.3% |
| `Vec` | 474 | 590 | `████████████░░░` 80.3% |
| `List` | 409 | 506 | `████████████░░░` 80.8% |
| `Global` | 423 | 455 | `██████████████░` 93.0% |
| `Tree` | 423 | 452 | `██████████████░` 93.6% |
| `w` | 397 | 435 | `██████████████░` 91.3% |
| `Array` | 295 | 373 | `████████████░░░` 79.1% |
| `Table` | 190 | 297 | `██████████░░░░░` 64.0% |
| `Xui` | 224 | 295 | `███████████░░░░` 75.9% |
| `std::length_error` | 225 | 227 | `███████████████` 99.1% |
| `Stub` | 218 | 220 | `███████████████` 99.1% |
| `Vector` | 186 | 215 | `█████████████░░` 86.5% |
| `Thunk` | 191 | 212 | `██████████████░` 90.1% |
| `Net` | 110 | 202 | `████████░░░░░░░` 54.5% |
| `Map` | 158 | 201 | `████████████░░░` 78.6% |
| `Init` | 160 | 182 | `█████████████░░` 87.9% |
| `Handle` | 134 | 161 | `████████████░░░` 83.2% |
| `sr::Biped` | 98 | 154 | `██████████░░░░░` 63.6% |
| `Singleton` | 140 | 150 | `██████████████░` 93.3% |
| `Pool` | 73 | 133 | `████████░░░░░░░` 54.9% |
| `Anim` | 45 | 123 | `█████░░░░░░░░░░` 36.6% |

## Who is working on what

_As of 2026-12-12 06:20 UTC (updated with every claim, renew and batch commit; a claim expires 48 h after its last renew)._

| who | working on now | batches finished |
|---|---|---:|
| briank9 | - | 1,098 |
| BumJamas2 | 7: big_1974, big_1977, big_1978, big_1979, big_1980, big_1981, big_1982 | 46 |
| EMERGx | 5: big_1929, big_1931, big_1936, big_1937, big_1938 | 35 |
| Steve | 14: mid_015, mid_016, mid_017, mid_018, mid_019, mid_020, mid_027, mid_028, mid_029, mid_030, mid_031, mid_032 ... | 20 |

## Latest matches

| address | function | bytes |
|---|---|---:|
| [0097e940](../matched/0097e940_sr_BipedPositionUpdate_vf08.cpp) | `sr::BipedPositionUpdate::vf08` | 493 |
| [00b4cd60](../matched/00b4cd60_FUN_00b4cd60.cpp) | `FUN_00b4cd60` | 492 |
| [00664ec0](../matched/00664ec0_Net_ProcessTickQueues.cpp) | `Net_ProcessTickQueues` | 494 |
| [006f8610](../matched/006f8610_Anim_ComputeOffsetPair.cpp) | `Anim_ComputeOffsetPair` | 494 |
| [00bc2f10](../matched/00bc2f10_Radix_UpdateHistogramTable.cpp) | `Radix_UpdateHistogramTable` | 494 |
| [00741270](../matched/00741270_sr_PlayerProfile_Save.cpp) | `sr::PlayerProfile::Save` | 495 |
| [0097d890](../matched/0097d890_sr_CollidablePositionUpdate_vf0F.cpp) | `sr::CollidablePositionUpdate::vf0F` | 495 |
| [008cf4d0](../matched/008cf4d0_Class_SetPivotAndOffset.cpp) | `Class_SetPivotAndOffset` | 69 |
| [004ae090](../matched/004ae090_Anim_AnimLimitedSpeedBlender_vf17.cpp) | `Anim::AnimLimitedSpeedBlender::vf17` | 70 |
| [00ba1ce5](../matched/00ba1ce5_Query_SetValueFromHandle.cpp) | `Query_SetValueFromHandle` | 69 |
| [007aeaa0](../matched/007aeaa0_Sum_ListFloatField8.cpp) | `Sum_ListFloatField8` | 69 |
| [00750850](../matched/00750850_sr_srGameType_vf90.cpp) | `sr::srGameType::vf90` | 70 |
| [008437e0](../matched/008437e0_sr_srEncounter_vf4F.cpp) | `sr::srEncounter::vf4F` | 70 |
| [0060ef70](../matched/0060ef70_gaia_gaiaWorld_vf51.cpp) | `gaia::gaiaWorld::vf51` | 69 |
| [007449e0](../matched/007449e0_Wrap_SelectSubobjectAndCall.cpp) | `Wrap_SelectSubobjectAndCall` | 69 |
