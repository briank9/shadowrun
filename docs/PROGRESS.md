# Matching progress

_Updated 2026-12-12 01:33 by `tools/match/progress.py`. Every number here is re-verified: each function was recompiled with VS2005 and compared byte for byte with the original Shadowrun.exe._

| | done | total | |
|---|---:|---:|---|
| **Functions** | 18,733 | 25,918 | `██████████████░░░░░░` 72.28% |
| **Code bytes** | 2,022,897 | 5,695,086 | `███████░░░░░░░░░░░░░` 35.52% |
| Close (90-99.9%) | 382 | | |

## Over time

![history](history.svg?v=18733)

Recent pace: **1,044 functions/hour** (at this pace the remaining 7,185 would take ~0 days).

## By function size

![by function size](sizes.svg?v=18733)

| size (bytes) | done | total | |
|---|---:|---:|---|
| 0-15 | 2,423 | 2,493 | `███████████████` 97.2% |
| 16-63 | 7,876 | 8,811 | `█████████████░░` 89.4% |
| 64-127 | 2,458 | 5,339 | `███████░░░░░░░░` 46.0% |
| 128-511 | 5,859 | 6,924 | `█████████████░░` 84.6% |
| 512-2047 | 117 | 2,043 | `█░░░░░░░░░░░░░░` 5.7% |
| 2048+ | 0 | 308 | `░░░░░░░░░░░░░░░` 0.0% |

## Top contributors

![top contributors](contributors.svg?v=18733)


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

_As of 2026-12-12 06:33 UTC (updated with every claim, renew and batch commit; a claim expires 48 h after its last renew)._

| who | working on now | batches finished |
|---|---|---:|
| briank9 | 3: big_1866, big_1873, big_1875 | 1,099 |
| BumJamas2 | 7: big_1974, big_1977, big_1978, big_1979, big_1980, big_1981, big_1982 | 46 |
| EMERGx | 5: big_1929, big_1931, big_1936, big_1937, big_1938 | 35 |
| Steve | 8: mid_027, mid_028, mid_029, mid_030, mid_031, mid_032, mid_033, mid_034 | 26 |

## Latest matches

| address | function | bytes |
|---|---|---:|
| [004349d0](../matched/004349d0_CSettings_Video_vf03.cpp) | `CSettings_Video::vf03` | 443 |
| [00b4cd60](../matched/00b4cd60_FUN_00b4cd60.cpp) | `FUN_00b4cd60` | 492 |
| [00bc2f10](../matched/00bc2f10_Radix_UpdateHistogramTable.cpp) | `Radix_UpdateHistogramTable` | 494 |
| [00664ec0](../matched/00664ec0_Net_ProcessTickQueues.cpp) | `Net_ProcessTickQueues` | 494 |
| [00741270](../matched/00741270_sr_PlayerProfile_Save.cpp) | `sr::PlayerProfile::Save` | 495 |
| [0097e940](../matched/0097e940_sr_BipedPositionUpdate_vf08.cpp) | `sr::BipedPositionUpdate::vf08` | 493 |
| [006f8610](../matched/006f8610_Anim_ComputeOffsetPair.cpp) | `Anim_ComputeOffsetPair` | 494 |
| [0097d890](../matched/0097d890_sr_CollidablePositionUpdate_vf0F.cpp) | `sr::CollidablePositionUpdate::vf0F` | 495 |
| [00ba1ce5](../matched/00ba1ce5_Query_SetValueFromHandle.cpp) | `Query_SetValueFromHandle` | 69 |
| [005daa60](../matched/005daa60_Map_GetTileIdMasked.cpp) | `Map_GetTileIdMasked` | 70 |
| [0082a990](../matched/0082a990_sr_Action_Sound_vf02.cpp) | `sr::Action_Sound::vf02` | 70 |
| [00bcd2b0](../matched/00bcd2b0_Node_ReleaseAttached.cpp) | `Node_ReleaseAttached` | 69 |
| [00595390](../matched/00595390_Dispatch_ForTypeGroup.cpp) | `Dispatch_ForTypeGroup` | 70 |
| [00b9fb7e](../matched/00b9fb7e_Stream_WriteShortString.cpp) | `Stream_WriteShortString` | 69 |
| [007aeaa0](../matched/007aeaa0_Sum_ListFloatField8.cpp) | `Sum_ListFloatField8` | 69 |
