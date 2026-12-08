# Matching progress

_Updated 2026-12-08 00:11 by `tools/match/progress.py`. Every number here is re-verified: each function was recompiled with VS2005 and compared byte for byte with the original Shadowrun.exe._

| | done | total | |
|---|---:|---:|---|
| **Functions** | 15,806 | 25,919 | `████████████░░░░░░░░` 60.98% |
| **Code bytes** | 1,242,692 | 5,688,196 | `████░░░░░░░░░░░░░░░░` 21.85% |
| Close (90-99.9%) | 113 | | |

## Over time

![history](history.svg)

Recent pace: **110 functions/hour** (at this pace the remaining 10,113 would take ~4 days).

## By function size

![by function size](sizes.svg)

| size (bytes) | done | total | |
|---|---:|---:|---|
| 0-15 | 2,424 | 2,494 | `███████████████` 97.2% |
| 16-63 | 7,721 | 8,816 | `█████████████░░` 87.6% |
| 64-127 | 2,166 | 5,335 | `██████░░░░░░░░░` 40.6% |
| 128-511 | 3,381 | 6,926 | `███████░░░░░░░░` 48.8% |
| 512-2047 | 114 | 2,041 | `█░░░░░░░░░░░░░░` 5.6% |
| 2048+ | 0 | 307 | `░░░░░░░░░░░░░░░` 0.0% |

## Top contributors

![top contributors](contributors.svg)


## By game area (largest 25, by name prefix)

| area | done | total | |
|---|---:|---:|---|
| `Obj` | 998 | 1,596 | `█████████░░░░░░` 62.5% |
| `std::bad_alloc` | 1,006 | 1,381 | `███████████░░░░` 72.8% |
| `Wrap` | 868 | 983 | `█████████████░░` 88.3% |
| `unnamed (FUN_...)` | 476 | 954 | `███████░░░░░░░░` 49.9% |
| `Class` | 400 | 646 | `█████████░░░░░░` 61.9% |
| `Vec` | 428 | 590 | `███████████░░░░` 72.5% |
| `List` | 383 | 506 | `███████████░░░░` 75.7% |
| `Global` | 419 | 455 | `██████████████░` 92.1% |
| `Tree` | 407 | 452 | `██████████████░` 90.0% |
| `w` | 388 | 436 | `█████████████░░` 89.0% |
| `Array` | 277 | 373 | `███████████░░░░` 74.3% |
| `Table` | 165 | 297 | `████████░░░░░░░` 55.6% |
| `Xui` | 198 | 295 | `██████████░░░░░` 67.1% |
| `std::length_error` | 225 | 227 | `███████████████` 99.1% |
| `Stub` | 218 | 220 | `███████████████` 99.1% |
| `Vector` | 174 | 215 | `████████████░░░` 80.9% |
| `Thunk` | 189 | 212 | `█████████████░░` 89.2% |
| `Net` | 57 | 202 | `████░░░░░░░░░░░` 28.2% |
| `Map` | 140 | 201 | `██████████░░░░░` 69.7% |
| `Init` | 152 | 182 | `█████████████░░` 83.5% |
| `Handle` | 130 | 161 | `████████████░░░` 80.7% |
| `sr::Biped` | 73 | 154 | `███████░░░░░░░░` 47.4% |
| `Singleton` | 137 | 150 | `██████████████░` 91.3% |
| `Pool` | 54 | 133 | `██████░░░░░░░░░` 40.6% |
| `Anim` | 20 | 123 | `██░░░░░░░░░░░░░` 16.3% |

## Who is working on what

| who | claimed batches |
|---|---|
| Bryman360 | 72: big_506, big_507, big_508, big_511, big_516, big_517, big_518, big_521, big_526, big_527, big_530, big_533 ... |
| briank9 | 808: big_009, big_010, big_011, big_012, big_013, big_014, big_015, big_016, big_017, big_018, big_019, big_020 ... |

## Latest matches

| address | function | bytes |
|---|---|---:|
| [00655a80](../matched/00655a80_Netlib_CMessageBasedQosManager_vf01.cpp) | `Netlib::CMessageBasedQosManager::vf01` | 195 |
| [005a9bb0](../matched/005a9bb0_gaia_Action_Migrate_vf33.cpp) | `gaia::Action_Migrate::vf33` | 195 |
| [00637820](../matched/00637820_Obj_CloseHandleAndFreeNodes.cpp) | `Obj_CloseHandleAndFreeNodes` | 195 |
| [004975e0](../matched/004975e0_IO_BufferedFile_vf06.cpp) | `IO::BufferedFile::vf06` | 195 |
| [00baab0f](../matched/00baab0f_Text_LayoutDrawLocked.cpp) | `Text_LayoutDrawLocked` | 194 |
| [004d7210](../matched/004d7210_Adept_VoiceManager_ctor_dtor.cpp) | `Adept::VoiceManager::ctor_dtor` | 193 |
| [0049a2c0](../matched/0049a2c0_Queue_DrainEntries.cpp) | `Queue_DrainEntries` | 193 |
| [0048bb00](../matched/0048bb00_Str_FileExistsIgnoreSuffix.cpp) | `Str_FileExistsIgnoreSuffix` | 193 |
| [00480100](../matched/00480100_Buffer_ShutdownAndFree.cpp) | `Buffer_ShutdownAndFree` | 193 |
| [00469e70](../matched/00469e70_WStrList_FindByPrefix.cpp) | `WStrList_FindByPrefix` | 193 |
| [00aa52a0](../matched/00aa52a0_Havok_HasActiveContacts.cpp) | `Havok_HasActiveContacts` | 194 |
| [005ec0c0](../matched/005ec0c0_Obj_InitIndexTable.cpp) | `Obj_InitIndexTable` | 195 |
| [005dfe10](../matched/005dfe10_Obj_DestroyArraysAndBuffers.cpp) | `Obj_DestroyArraysAndBuffers` | 195 |
| [005c0c20](../matched/005c0c20_gaia_MoverAI_vf95.cpp) | `gaia::MoverAI::vf95` | 195 |
| [005bc6d0](../matched/005bc6d0_gaia_WorldAI_vf1D.cpp) | `gaia::WorldAI::vf1D` | 195 |
