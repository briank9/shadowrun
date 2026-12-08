# Matching progress

_Updated 2026-12-07 23:39 by `tools/match/progress.py`. Every number here is re-verified: each function was recompiled with VS2005 and compared byte for byte with the original Shadowrun.exe._

| | done | total | |
|---|---:|---:|---|
| **Functions** | 15,475 | 25,919 | `████████████░░░░░░░░` 59.71% |
| **Code bytes** | 1,201,418 | 5,688,196 | `████░░░░░░░░░░░░░░░░` 21.12% |
| Close (90-99.9%) | 105 | | |

## Over time

![history](history.svg)

Recent pace: **98 functions/hour** (at this pace the remaining 10,444 would take ~4 days).

## By function size

| size (bytes) | done | total | |
|---|---:|---:|---|
| 0-15 | 2,424 | 2,494 | `███████████████` 97.2% |
| 16-63 | 7,557 | 8,816 | `█████████████░░` 85.7% |
| 64-127 | 2,166 | 5,335 | `██████░░░░░░░░░` 40.6% |
| 128-511 | 3,214 | 6,926 | `███████░░░░░░░░` 46.4% |
| 512-2047 | 114 | 2,041 | `█░░░░░░░░░░░░░░` 5.6% |
| 2048+ | 0 | 307 | `░░░░░░░░░░░░░░░` 0.0% |

## By game area (largest 25, by name prefix)

| area | done | total | |
|---|---:|---:|---|
| `Obj` | 970 | 1,596 | `█████████░░░░░░` 60.8% |
| `std::bad_alloc` | 1,002 | 1,381 | `███████████░░░░` 72.6% |
| `Wrap` | 865 | 983 | `█████████████░░` 88.0% |
| `unnamed (FUN_...)` | 470 | 954 | `███████░░░░░░░░` 49.3% |
| `Class` | 393 | 646 | `█████████░░░░░░` 60.8% |
| `Vec` | 422 | 590 | `███████████░░░░` 71.5% |
| `List` | 376 | 506 | `███████████░░░░` 74.3% |
| `Global` | 418 | 455 | `██████████████░` 91.9% |
| `Tree` | 406 | 452 | `█████████████░░` 89.8% |
| `w` | 378 | 436 | `█████████████░░` 86.7% |
| `Array` | 273 | 373 | `███████████░░░░` 73.2% |
| `Table` | 162 | 297 | `████████░░░░░░░` 54.5% |
| `Xui` | 194 | 295 | `██████████░░░░░` 65.8% |
| `std::length_error` | 225 | 227 | `███████████████` 99.1% |
| `Stub` | 218 | 220 | `███████████████` 99.1% |
| `Vector` | 173 | 215 | `████████████░░░` 80.5% |
| `Thunk` | 188 | 212 | `█████████████░░` 88.7% |
| `Net` | 54 | 202 | `████░░░░░░░░░░░` 26.7% |
| `Map` | 139 | 201 | `██████████░░░░░` 69.2% |
| `Init` | 152 | 182 | `█████████████░░` 83.5% |
| `Handle` | 127 | 161 | `████████████░░░` 78.9% |
| `sr::Biped` | 72 | 154 | `███████░░░░░░░░` 46.8% |
| `Singleton` | 136 | 150 | `██████████████░` 90.7% |
| `Pool` | 52 | 133 | `██████░░░░░░░░░` 39.1% |
| `Anim` | 19 | 123 | `██░░░░░░░░░░░░░` 15.4% |

## Who is working on what

| who | claimed batches |
|---|---|
| Bryman360 | 39: big_506, big_507, big_508, big_511, big_516, big_517, big_518, big_521, big_526, big_527, big_530, big_533 ... |
| briank9 | 779: big_009, big_010, big_011, big_012, big_013, big_014, big_015, big_016, big_017, big_018, big_019, big_020 ... |

## Latest matches

| address | function | bytes |
|---|---|---:|
| [0040b270](../matched/0040b270_CGameTypeList_vf01.cpp) | `CGameTypeList::vf01` | 187 |
| [00bb24e1](../matched/00bb24e1_Obj_ReleaseRefcounted.cpp) | `Obj_ReleaseRefcounted` | 55 |
| [00baf1af](../matched/00baf1af_Font_CreatePointsFromParent.cpp) | `Font_CreatePointsFromParent` | 55 |
| [00ba0ca7](../matched/00ba0ca7_Xui_ReleaseCachedObject.cpp) | `Xui_ReleaseCachedObject` | 55 |
| [00b992f1](../matched/00b992f1_Cache_LookupAddRef.cpp) | `Cache_LookupAddRef` | 55 |
| [00b8cc63](../matched/00b8cc63_Xui_UpdateChildrenScrollState.cpp) | `Xui_UpdateChildrenScrollState` | 55 |
| [00b86849](../matched/00b86849_Query_ReadAndRelease.cpp) | `Query_ReadAndRelease` | 55 |
| [00b8437b](../matched/00b8437b_Class_SetModeByIndex.cpp) | `Class_SetModeByIndex` | 55 |
| [00b83298](../matched/00b83298_Handle_LookupAndSetSize.cpp) | `Handle_LookupAndSetSize` | 55 |
| [00b80c96](../matched/00b80c96_Xui_GetOrComputeValue.cpp) | `Xui_GetOrComputeValue` | 55 |
| [00ab2da0](../matched/00ab2da0_Obj_ForwardSubsystemRadius.cpp) | `Obj_ForwardSubsystemRadius` | 56 |
| [00a4cd00](../matched/00a4cd00_Hash_ProbeSlotIndex.cpp) | `Hash_ProbeSlotIndex` | 56 |
| [00985ac0](../matched/00985ac0_TnT_LspUploadManager_vf0B.cpp) | `TnT::LspUploadManager::vf0B` | 56 |
| [0082f400](../matched/0082f400_sr_Action_Obey_ctor_dtor.cpp) | `sr::Action_Obey::ctor_dtor` | 56 |
| [007d5fb0](../matched/007d5fb0_Map_CompareRangeThenCall.cpp) | `Map_CompareRangeThenCall` | 56 |
