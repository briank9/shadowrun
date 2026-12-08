# Matching progress

_Updated 2026-12-07 23:12 by `tools/match/progress.py`. Every number here is re-verified: each function was recompiled with VS2005 and compared byte for byte with the original Shadowrun.exe._

| | done | total | |
|---|---:|---:|---|
| **Functions** | 15,140 | 25,919 | `████████████░░░░░░░░` 58.41% |
| **Code bytes** | 1,160,206 | 5,688,196 | `████░░░░░░░░░░░░░░░░` 20.40% |
| Close (90-99.9%) | 89 | | |

## Over time

![history](history.svg)

Recent pace: **165 functions/hour** (at this pace the remaining 10,779 would take ~3 days).

## By function size

| size (bytes) | done | total | |
|---|---:|---:|---|
| 0-15 | 2,424 | 2,494 | `███████████████` 97.2% |
| 16-63 | 7,403 | 8,816 | `█████████████░░` 84.0% |
| 64-127 | 2,166 | 5,335 | `██████░░░░░░░░░` 40.6% |
| 128-511 | 3,033 | 6,926 | `███████░░░░░░░░` 43.8% |
| 512-2047 | 114 | 2,041 | `█░░░░░░░░░░░░░░` 5.6% |
| 2048+ | 0 | 307 | `░░░░░░░░░░░░░░░` 0.0% |

## By game area (largest 25, by name prefix)

| area | done | total | |
|---|---:|---:|---|
| `Obj` | 948 | 1,596 | `█████████░░░░░░` 59.4% |
| `std::bad_alloc` | 985 | 1,381 | `███████████░░░░` 71.3% |
| `Wrap` | 862 | 983 | `█████████████░░` 87.7% |
| `unnamed (FUN_...)` | 464 | 954 | `███████░░░░░░░░` 48.6% |
| `Class` | 385 | 646 | `█████████░░░░░░` 59.6% |
| `Vec` | 420 | 590 | `███████████░░░░` 71.2% |
| `List` | 373 | 506 | `███████████░░░░` 73.7% |
| `Global` | 417 | 455 | `██████████████░` 91.6% |
| `Tree` | 404 | 452 | `█████████████░░` 89.4% |
| `w` | 374 | 436 | `█████████████░░` 85.8% |
| `Array` | 266 | 373 | `███████████░░░░` 71.3% |
| `Table` | 159 | 297 | `████████░░░░░░░` 53.5% |
| `Xui` | 184 | 295 | `█████████░░░░░░` 62.4% |
| `std::length_error` | 225 | 227 | `███████████████` 99.1% |
| `Stub` | 218 | 220 | `███████████████` 99.1% |
| `Vector` | 172 | 215 | `████████████░░░` 80.0% |
| `Thunk` | 188 | 212 | `█████████████░░` 88.7% |
| `Net` | 50 | 202 | `████░░░░░░░░░░░` 24.8% |
| `Map` | 136 | 201 | `██████████░░░░░` 67.7% |
| `Init` | 151 | 182 | `████████████░░░` 83.0% |
| `Handle` | 126 | 161 | `████████████░░░` 78.3% |
| `sr::Biped` | 71 | 154 | `███████░░░░░░░░` 46.1% |
| `Singleton` | 136 | 150 | `██████████████░` 90.7% |
| `Pool` | 49 | 133 | `██████░░░░░░░░░` 36.8% |
| `Anim` | 16 | 123 | `██░░░░░░░░░░░░░` 13.0% |

## Who is working on what

| who | claimed batches |
|---|---|
| Bryman360 | 30: big_506, big_507, big_508, big_511, big_516, big_517, big_518, big_521, big_526, big_527, big_530, big_533 ... |
| briank9 | 719: big_009, big_010, big_011, big_012, big_013, big_014, big_015, big_016, big_017, big_018, big_019, big_020 ... |

## Latest matches

| address | function | bytes |
|---|---|---:|
| [00811ec0](../matched/00811ec0_sr_Bot_Purchase_vf36.cpp) | `sr::Bot_Purchase::vf36` | 181 |
| [0052b0e0](../matched/0052b0e0_Adept_Entity_vf23.cpp) | `Adept::Entity::vf23` | 181 |
| [00512570](../matched/00512570_Adept_BipedElement_vf17.cpp) | `Adept::BipedElement::vf17` | 181 |
| [00505630](../matched/00505630_Container_ShutdownLocked.cpp) | `Container_ShutdownLocked` | 181 |
| [004d9a80](../matched/004d9a80_RingBuffer_PushEntry.cpp) | `RingBuffer_PushEntry` | 181 |
| [004838b0](../matched/004838b0_Class_RemoveCallbackEntry.cpp) | `Class_RemoveCallbackEntry` | 181 |
| [004775b0](../matched/004775b0_PageMgr_GetRequiredPage.cpp) | `PageMgr_GetRequiredPage` | 181 |
| [00801270](../matched/00801270_sr_State_Hologram_vf36.cpp) | `sr::State_Hologram::vf36` | 181 |
| [00ba45ee](../matched/00ba45ee_Module_LoadWithCache.cpp) | `Module_LoadWithCache` | 180 |
| [00b9501b](../matched/00b9501b_Xui_EmitGeometryRecords.cpp) | `Xui_EmitGeometryRecords` | 180 |
| [00472c90](../matched/00472c90_Log_WriteIfEnabled.cpp) | `Log_WriteIfEnabled` | 181 |
| [00443e30](../matched/00443e30_Sort_Records0x150.cpp) | `Sort_Records0x150` | 181 |
| [00760b90](../matched/00760b90_sr_SrGameDataPipe_vf03.cpp) | `sr::SrGameDataPipe::vf03` | 181 |
| [00b8dbfd](../matched/00b8dbfd_UI_ParseButtonIndex.cpp) | `UI_ParseButtonIndex` | 181 |
| [008f0400](../matched/008f0400_sr_srPortal_ctor_dtor.cpp) | `sr::srPortal::ctor_dtor` | 181 |
