# Matching progress

_Updated 2026-12-07 23:26 by `tools/match/progress.py`. Every number here is re-verified: each function was recompiled with VS2005 and compared byte for byte with the original Shadowrun.exe._

| | done | total | |
|---|---:|---:|---|
| **Functions** | 15,377 | 25,919 | `████████████░░░░░░░░` 59.33% |
| **Code bytes** | 1,188,906 | 5,688,196 | `████░░░░░░░░░░░░░░░░` 20.90% |
| Close (90-99.9%) | 102 | | |

## Over time

![history](history.svg)

Recent pace: **173 functions/hour** (at this pace the remaining 10,542 would take ~3 days).

## By function size

| size (bytes) | done | total | |
|---|---:|---:|---|
| 0-15 | 2,424 | 2,494 | `███████████████` 97.2% |
| 16-63 | 7,513 | 8,816 | `█████████████░░` 85.2% |
| 64-127 | 2,166 | 5,335 | `██████░░░░░░░░░` 40.6% |
| 128-511 | 3,160 | 6,926 | `███████░░░░░░░░` 45.6% |
| 512-2047 | 114 | 2,041 | `█░░░░░░░░░░░░░░` 5.6% |
| 2048+ | 0 | 307 | `░░░░░░░░░░░░░░░` 0.0% |

## By game area (largest 25, by name prefix)

| area | done | total | |
|---|---:|---:|---|
| `Obj` | 963 | 1,596 | `█████████░░░░░░` 60.3% |
| `std::bad_alloc` | 998 | 1,381 | `███████████░░░░` 72.3% |
| `Wrap` | 865 | 983 | `█████████████░░` 88.0% |
| `unnamed (FUN_...)` | 467 | 954 | `███████░░░░░░░░` 49.0% |
| `Class` | 391 | 646 | `█████████░░░░░░` 60.5% |
| `Vec` | 421 | 590 | `███████████░░░░` 71.4% |
| `List` | 376 | 506 | `███████████░░░░` 74.3% |
| `Global` | 418 | 455 | `██████████████░` 91.9% |
| `Tree` | 406 | 452 | `█████████████░░` 89.8% |
| `w` | 377 | 436 | `█████████████░░` 86.5% |
| `Array` | 269 | 373 | `███████████░░░░` 72.1% |
| `Table` | 162 | 297 | `████████░░░░░░░` 54.5% |
| `Xui` | 191 | 295 | `██████████░░░░░` 64.7% |
| `std::length_error` | 225 | 227 | `███████████████` 99.1% |
| `Stub` | 218 | 220 | `███████████████` 99.1% |
| `Vector` | 173 | 215 | `████████████░░░` 80.5% |
| `Thunk` | 188 | 212 | `█████████████░░` 88.7% |
| `Net` | 53 | 202 | `████░░░░░░░░░░░` 26.2% |
| `Map` | 137 | 201 | `██████████░░░░░` 68.2% |
| `Init` | 151 | 182 | `████████████░░░` 83.0% |
| `Handle` | 126 | 161 | `████████████░░░` 78.3% |
| `sr::Biped` | 71 | 154 | `███████░░░░░░░░` 46.1% |
| `Singleton` | 136 | 150 | `██████████████░` 90.7% |
| `Pool` | 52 | 133 | `██████░░░░░░░░░` 39.1% |
| `Anim` | 19 | 123 | `██░░░░░░░░░░░░░` 15.4% |

## Who is working on what

| who | claimed batches |
|---|---|
| Bryman360 | 34: big_506, big_507, big_508, big_511, big_516, big_517, big_518, big_521, big_526, big_527, big_530, big_533 ... |
| briank9 | 745: big_009, big_010, big_011, big_012, big_013, big_014, big_015, big_016, big_017, big_018, big_019, big_020 ... |

## Latest matches

| address | function | bytes |
|---|---|---:|
| [008c8540](../matched/008c8540_sr_PersonDescription_Load.cpp) | `sr::PersonDescription::Load` | 182 |
| [008bf950](../matched/008bf950_std_bad_alloc_ctor_dtor.cpp) | `std::bad_alloc::ctor_dtor` | 182 |
| [0089eb00](../matched/0089eb00_sr_srPlayerAI_ctor_dtor.cpp) | `sr::srPlayerAI::ctor_dtor` | 182 |
| [00753490](../matched/00753490_Table_PickRandomEntry.cpp) | `Table_PickRandomEntry` | 182 |
| [0074c560](../matched/0074c560_Netlib_Moniker_ctor_dtor.cpp) | `Netlib::Moniker::ctor_dtor` | 182 |
| [007c4db0](../matched/007c4db0_Obj_UpdateAllowFlag.cpp) | `Obj_UpdateAllowFlag` | 183 |
| [008211a0](../matched/008211a0_sr_State_Panic_vf40.cpp) | `sr::State_Panic::vf40` | 184 |
| [00b4e2c0](../matched/00b4e2c0_Map_BuildIndexList.cpp) | `Map_BuildIndexList` | 184 |
| [00bb003b](../matched/00bb003b_Obj_AllocScaledNode.cpp) | `Obj_AllocScaledNode` | 182 |
| [00ad4d00](../matched/00ad4d00_Skin_InitBoneRecord.cpp) | `Skin_InitBoneRecord` | 184 |
| [005c88f0](../matched/005c88f0_gaia_Encounter_vf36.cpp) | `gaia::Encounter::vf36` | 185 |
| [0080c450](../matched/0080c450_sr_Bot_Guard_ctor_dtor.cpp) | `sr::Bot_Guard::ctor_dtor` | 184 |
| [007a6870](../matched/007a6870_sr_srLightManager_vf0A.cpp) | `sr::srLightManager::vf0A` | 183 |
| [005b5e00](../matched/005b5e00_gaia_TriggerList_vf02.cpp) | `gaia::TriggerList::vf02` | 185 |
| [00a495c0](../matched/00a495c0_WStr_InsertCharsAt.cpp) | `WStr_InsertCharsAt` | 184 |
