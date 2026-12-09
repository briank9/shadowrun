# Matching progress

_Updated 2026-12-08 20:49 by `tools/match/progress.py`. Every number here is re-verified: each function was recompiled with VS2005 and compared byte for byte with the original Shadowrun.exe._

| | done | total | |
|---|---:|---:|---|
| **Functions** | 17,834 | 25,918 | `██████████████░░░░░░` 68.81% |
| **Code bytes** | 1,737,276 | 5,695,086 | `██████░░░░░░░░░░░░░░` 30.50% |
| Close (90-99.9%) | 251 | | |

## Over time

![history](history.svg)

Recent pace: **135 functions/hour** (at this pace the remaining 8,084 would take ~3 days).

## By function size

![by function size](sizes.svg)

| size (bytes) | done | total | |
|---|---:|---:|---|
| 0-15 | 2,423 | 2,493 | `███████████████` 97.2% |
| 16-63 | 7,875 | 8,811 | `█████████████░░` 89.4% |
| 64-127 | 2,207 | 5,339 | `██████░░░░░░░░░` 41.3% |
| 128-511 | 5,213 | 6,924 | `███████████░░░░` 75.3% |
| 512-2047 | 116 | 2,043 | `█░░░░░░░░░░░░░░` 5.7% |
| 2048+ | 0 | 308 | `░░░░░░░░░░░░░░░` 0.0% |

## Top contributors

![top contributors](contributors.svg)


## By game area (largest 25, by name prefix)

| area | done | total | |
|---|---:|---:|---|
| `Obj` | 1,101 | 1,596 | `██████████░░░░░` 69.0% |
| `std::bad_alloc` | 1,109 | 1,381 | `████████████░░░` 80.3% |
| `Wrap` | 873 | 983 | `█████████████░░` 88.8% |
| `unnamed (FUN_...)` | 533 | 954 | `████████░░░░░░░` 55.9% |
| `Class` | 446 | 646 | `██████████░░░░░` 69.0% |
| `Vec` | 457 | 590 | `████████████░░░` 77.5% |
| `List` | 403 | 506 | `████████████░░░` 79.6% |
| `Global` | 422 | 455 | `██████████████░` 92.7% |
| `Tree` | 420 | 452 | `██████████████░` 92.9% |
| `w` | 397 | 435 | `██████████████░` 91.3% |
| `Array` | 293 | 373 | `████████████░░░` 78.6% |
| `Table` | 181 | 297 | `█████████░░░░░░` 60.9% |
| `Xui` | 212 | 295 | `███████████░░░░` 71.9% |
| `std::length_error` | 225 | 227 | `███████████████` 99.1% |
| `Stub` | 218 | 220 | `███████████████` 99.1% |
| `Vector` | 183 | 215 | `█████████████░░` 85.1% |
| `Thunk` | 191 | 212 | `██████████████░` 90.1% |
| `Net` | 86 | 202 | `██████░░░░░░░░░` 42.6% |
| `Map` | 155 | 201 | `████████████░░░` 77.1% |
| `Init` | 154 | 182 | `█████████████░░` 84.6% |
| `Handle` | 132 | 161 | `████████████░░░` 82.0% |
| `sr::Biped` | 90 | 154 | `█████████░░░░░░` 58.4% |
| `Singleton` | 138 | 150 | `██████████████░` 92.0% |
| `Pool` | 64 | 133 | `███████░░░░░░░░` 48.1% |
| `Anim` | 35 | 123 | `████░░░░░░░░░░░` 28.5% |

## Who is working on what

| who | working on now | batches finished |
|---|---|---:|
| briank9 | 6: big_1659, big_1660, big_1661, big_1662, big_1663, big_1667 | 1,048 |
| Bryman360 | 12: big_1630, big_1635, big_1636, big_1640, big_1641, big_1642, big_1643, big_1644, big_1645, big_1646, big_1647, big_1648 | 622 |

## Latest matches

| address | function | bytes |
|---|---|---:|
| [005eca80](../matched/005eca80_Parse_IntLinesTable.cpp) | `Parse_IntLinesTable` | 361 |
| [00491990](../matched/00491990_std_bad_alloc_ctor_dtor.cpp) | `std::bad_alloc::ctor_dtor` | 362 |
| [00ba7c7e](../matched/00ba7c7e_Grid_ClearAndFillCells.cpp) | `Grid_ClearAndFillCells` | 360 |
| [008cb820](../matched/008cb820_sr_BipedGlue_vf1D.cpp) | `sr::BipedGlue::vf1D` | 361 |
| [0042a3c0](../matched/0042a3c0_CPublicLobby_vf13.cpp) | `CPublicLobby::vf13` | 363 |
| [008f1f30](../matched/008f1f30_sr_CameraManager_vf02.cpp) | `sr::CameraManager::vf02` | 362 |
| [00ba33da](../matched/00ba33da_Path_AppendPointTrack.cpp) | `Path_AppendPointTrack` | 361 |
| [00684600](../matched/00684600_Session_CreateMirrored.cpp) | `Session_CreateMirrored` | 362 |
| [0057efc0](../matched/0057efc0_Elemental_RasterizerElemental_ctor_dtor.cpp) | `Elemental::RasterizerElemental::ctor_dtor` | 361 |
| [008b4490](../matched/008b4490_sr_srMissionExtraction_vf01.cpp) | `sr::srMissionExtraction::vf01` | 360 |
| [004b9150](../matched/004b9150_FasaAnim_RedirectionTable_Save.cpp) | `FasaAnim::RedirectionTable::Save` | 362 |
| [008b35a0](../matched/008b35a0_Vec_ResizeRecords0x18.cpp) | `Vec_ResizeRecords0x18` | 360 |
| [0053cb20](../matched/0053cb20_std_bad_alloc_ctor_dtor.cpp) | `std::bad_alloc::ctor_dtor` | 361 |
| [00acef20](../matched/00acef20_Registry_CollectMatchingNodes.cpp) | `Registry_CollectMatchingNodes` | 361 |
| [00ba24f9](../matched/00ba24f9_Xui_CopyRecordTable.cpp) | `Xui_CopyRecordTable` | 360 |
