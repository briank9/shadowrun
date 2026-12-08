# Matching progress

_Updated 2026-12-08 06:55 by `tools/match/progress.py`. Every number here is re-verified: each function was recompiled with VS2005 and compared byte for byte with the original Shadowrun.exe._

| | done | total | |
|---|---:|---:|---|
| **Functions** | 16,718 | 25,918 | `█████████████░░░░░░░` 64.50% |
| **Code bytes** | 1,413,624 | 5,695,086 | `█████░░░░░░░░░░░░░░░` 24.82% |
| Close (90-99.9%) | 150 | | |

## Over time

![history](history.svg)

Recent pace: **215 functions/hour** (at this pace the remaining 9,200 would take ~2 days).

## By function size

![by function size](sizes.svg)

| size (bytes) | done | total | |
|---|---:|---:|---|
| 0-15 | 2,423 | 2,493 | `███████████████` 97.2% |
| 16-63 | 7,875 | 8,811 | `█████████████░░` 89.4% |
| 64-127 | 2,207 | 5,339 | `██████░░░░░░░░░` 41.3% |
| 128-511 | 4,097 | 6,924 | `█████████░░░░░░` 59.2% |
| 512-2047 | 116 | 2,043 | `█░░░░░░░░░░░░░░` 5.7% |
| 2048+ | 0 | 308 | `░░░░░░░░░░░░░░░` 0.0% |

## Top contributors

![top contributors](contributors.svg)


## By game area (largest 25, by name prefix)

| area | done | total | |
|---|---:|---:|---|
| `Obj` | 1,063 | 1,596 | `██████████░░░░░` 66.6% |
| `std::bad_alloc` | 1,032 | 1,381 | `███████████░░░░` 74.7% |
| `Wrap` | 873 | 983 | `█████████████░░` 88.8% |
| `unnamed (FUN_...)` | 497 | 954 | `████████░░░░░░░` 52.1% |
| `Class` | 426 | 646 | `██████████░░░░░` 65.9% |
| `Vec` | 438 | 590 | `███████████░░░░` 74.2% |
| `List` | 399 | 506 | `████████████░░░` 78.9% |
| `Global` | 421 | 455 | `██████████████░` 92.5% |
| `Tree` | 415 | 452 | `██████████████░` 91.8% |
| `w` | 397 | 435 | `██████████████░` 91.3% |
| `Array` | 288 | 373 | `████████████░░░` 77.2% |
| `Table` | 172 | 297 | `█████████░░░░░░` 57.9% |
| `Xui` | 207 | 295 | `███████████░░░░` 70.2% |
| `std::length_error` | 225 | 227 | `███████████████` 99.1% |
| `Stub` | 218 | 220 | `███████████████` 99.1% |
| `Vector` | 176 | 215 | `████████████░░░` 81.9% |
| `Thunk` | 190 | 212 | `█████████████░░` 89.6% |
| `Net` | 66 | 202 | `█████░░░░░░░░░░` 32.7% |
| `Map` | 147 | 201 | `███████████░░░░` 73.1% |
| `Init` | 152 | 182 | `█████████████░░` 83.5% |
| `Handle` | 132 | 161 | `████████████░░░` 82.0% |
| `sr::Biped` | 75 | 154 | `███████░░░░░░░░` 48.7% |
| `Singleton` | 137 | 150 | `██████████████░` 91.3% |
| `Pool` | 57 | 133 | `██████░░░░░░░░░` 42.9% |
| `Anim` | 24 | 123 | `███░░░░░░░░░░░░` 19.5% |

## Who is working on what

| who | working on now | batches finished |
|---|---|---:|
| briank9 | 3: big_1002, big_1005, big_1006 | 883 |
| Bryman360 | 12: big_936, big_937, big_938, big_940, big_941, big_942, big_943, big_944, big_945, big_946, big_947, big_948 | 297 |

## Latest matches

| address | function | bytes |
|---|---|---:|
| [00adf810](../matched/00adf810_Vec_InsertGap48.cpp) | `Vec_InsertGap48` | 238 |
| [00a99bf0](../matched/00a99bf0_Serialize_LocalTranslations.cpp) | `Serialize_LocalTranslations` | 238 |
| [00a997e0](../matched/00a997e0_Simulation_ParseSettings.cpp) | `Simulation_ParseSettings` | 238 |
| [00852f90](../matched/00852f90_sr_teame_ctfAttack_ctor_dtor.cpp) | `sr::teame_ctfAttack::ctor_dtor` | 240 |
| [007d1660](../matched/007d1660_Render_UpdateBucketsIfChanged.cpp) | `Render_UpdateBucketsIfChanged` | 240 |
| [00775c50](../matched/00775c50_sr_srAI_vf32.cpp) | `sr::srAI::vf32` | 239 |
| [00735740](../matched/00735740_sr_XUIHudManager_ctor_dtor.cpp) | `sr::XUIHudManager::ctor_dtor` | 239 |
| [006e5560](../matched/006e5560_PixelStorm_HighCapacityEmitterCube_vf01.cpp) | `PixelStorm::HighCapacityEmitterCube::vf01` | 239 |
| [006a3750](../matched/006a3750_Tree_FindInsertByPair.cpp) | `Tree_FindInsertByPair` | 239 |
| [006a16c0](../matched/006a16c0_PCNetwork_PartyUserTransaction_vf01.cpp) | `PCNetwork::PartyUserTransaction::vf01` | 240 |
| [005c3b70](../matched/005c3b70_gaia_MoverAI_vf3E.cpp) | `gaia::MoverAI::vf3E` | 240 |
| [0059d1d0](../matched/0059d1d0_gaia_AreaOpFile_ctor_dtor.cpp) | `gaia::AreaOpFile::ctor_dtor` | 239 |
| [0058ceb0](../matched/0058ceb0_Handle_FindMatchingEntry.cpp) | `Handle_FindMatchingEntry` | 239 |
| [0053a000](../matched/0053a000_Connect_ParamErrorBase_ctor_dtor.cpp) | `Connect::ParamErrorBase::ctor_dtor` | 240 |
| [00456270](../matched/00456270_Class_ResetSlotsSentinel.cpp) | `Class_ResetSlotsSentinel` | 240 |
