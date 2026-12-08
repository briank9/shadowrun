# Matching progress

_Updated 2026-12-08 06:47 by `tools/match/progress.py`. Every number here is re-verified: each function was recompiled with VS2005 and compared byte for byte with the original Shadowrun.exe._

| | done | total | |
|---|---:|---:|---|
| **Functions** | 16,675 | 25,918 | `█████████████░░░░░░░` 64.34% |
| **Code bytes** | 1,403,365 | 5,695,086 | `█████░░░░░░░░░░░░░░░` 24.64% |
| Close (90-99.9%) | 148 | | |

## Over time

![history](history.svg)

Recent pace: **213 functions/hour** (at this pace the remaining 9,243 would take ~2 days).

## By function size

![by function size](sizes.svg)

| size (bytes) | done | total | |
|---|---:|---:|---|
| 0-15 | 2,423 | 2,493 | `███████████████` 97.2% |
| 16-63 | 7,875 | 8,811 | `█████████████░░` 89.4% |
| 64-127 | 2,207 | 5,339 | `██████░░░░░░░░░` 41.3% |
| 128-511 | 4,054 | 6,924 | `█████████░░░░░░` 58.5% |
| 512-2047 | 116 | 2,043 | `█░░░░░░░░░░░░░░` 5.7% |
| 2048+ | 0 | 308 | `░░░░░░░░░░░░░░░` 0.0% |

## Top contributors

![top contributors](contributors.svg)


## By game area (largest 25, by name prefix)

| area | done | total | |
|---|---:|---:|---|
| `Obj` | 1,061 | 1,596 | `██████████░░░░░` 66.5% |
| `std::bad_alloc` | 1,032 | 1,381 | `███████████░░░░` 74.7% |
| `Wrap` | 873 | 983 | `█████████████░░` 88.8% |
| `unnamed (FUN_...)` | 496 | 954 | `████████░░░░░░░` 52.0% |
| `Class` | 425 | 646 | `██████████░░░░░` 65.8% |
| `Vec` | 437 | 590 | `███████████░░░░` 74.1% |
| `List` | 399 | 506 | `████████████░░░` 78.9% |
| `Global` | 421 | 455 | `██████████████░` 92.5% |
| `Tree` | 414 | 452 | `██████████████░` 91.6% |
| `w` | 397 | 435 | `██████████████░` 91.3% |
| `Array` | 288 | 373 | `████████████░░░` 77.2% |
| `Table` | 170 | 297 | `█████████░░░░░░` 57.2% |
| `Xui` | 207 | 295 | `███████████░░░░` 70.2% |
| `std::length_error` | 225 | 227 | `███████████████` 99.1% |
| `Stub` | 218 | 220 | `███████████████` 99.1% |
| `Vector` | 176 | 215 | `████████████░░░` 81.9% |
| `Thunk` | 190 | 212 | `█████████████░░` 89.6% |
| `Net` | 65 | 202 | `█████░░░░░░░░░░` 32.2% |
| `Map` | 147 | 201 | `███████████░░░░` 73.1% |
| `Init` | 152 | 182 | `█████████████░░` 83.5% |
| `Handle` | 131 | 161 | `████████████░░░` 81.4% |
| `sr::Biped` | 75 | 154 | `███████░░░░░░░░` 48.7% |
| `Singleton` | 137 | 150 | `██████████████░` 91.3% |
| `Pool` | 57 | 133 | `██████░░░░░░░░░` 42.9% |
| `Anim` | 24 | 123 | `███░░░░░░░░░░░░` 19.5% |

## Who is working on what

| who | working on now | batches finished |
|---|---|---:|
| briank9 | 1: big_991 | 868 |
| Bryman360 | 12: big_936, big_937, big_938, big_940, big_941, big_942, big_943, big_944, big_945, big_946, big_947, big_948 | 297 |

## Latest matches

| address | function | bytes |
|---|---|---:|
| [007250a0](../matched/007250a0_Entities_ForEachUpdate.cpp) | `Entities_ForEachUpdate` | 238 |
| [006a0eb0](../matched/006a0eb0_PCNetwork_PartyClient_ctor_dtor.cpp) | `PCNetwork::PartyClient::ctor_dtor` | 237 |
| [00592e50](../matched/00592e50_gaia_botNameTable_ctor_dtor.cpp) | `gaia::botNameTable::ctor_dtor` | 238 |
| [006fa1f0](../matched/006fa1f0_Pool_ClearBuckets.cpp) | `Pool_ClearBuckets` | 238 |
| [00574f80](../matched/00574f80_std_bad_alloc_ctor_dtor.cpp) | `std::bad_alloc::ctor_dtor` | 238 |
| [0064d6c0](../matched/0064d6c0_Net_MarkMigrationDone.cpp) | `Net_MarkMigrationDone` | 238 |
| [006d8b00](../matched/006d8b00_PixelStorm_ProjectionRenderer_vf11.cpp) | `PixelStorm::ProjectionRenderer::vf11` | 238 |
| [00ba1299](../matched/00ba1299_File_OpenWideAndWrap.cpp) | `File_OpenWideAndWrap` | 236 |
| [00b751cb](../matched/00b751cb_Xui_SetPropertyByType.cpp) | `Xui_SetPropertyByType` | 236 |
| [00acee30](../matched/00acee30_Collision_ScratchVtbl10Call.cpp) | `Collision_ScratchVtbl10Call` | 235 |
| [00a9a160](../matched/00a9a160_Physics_SetFrictionParams.cpp) | `Physics_SetFrictionParams` | 236 |
| [00a99f80](../matched/00a99f80_Serialize_WriteLinSoftConstraint.cpp) | `Serialize_WriteLinSoftConstraint` | 236 |
| [00987650](../matched/00987650_TnT_IUploadManager_ctor_dtor.cpp) | `TnT::IUploadManager::ctor_dtor` | 235 |
| [008bff60](../matched/008bff60_sr_ReloadComboHolder_vf21.cpp) | `sr::ReloadComboHolder::vf21` | 235 |
| [00815330](../matched/00815330_sr_Bot_Team_vf3B.cpp) | `sr::Bot_Team::vf3B` | 236 |
