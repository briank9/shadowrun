# Matching progress

_Updated 2026-12-07 21:51 by `tools/match/progress.py`. Every number here is re-verified: each function was recompiled with VS2005 and compared byte for byte with the original Shadowrun.exe._

| | done | total | |
|---|---:|---:|---|
| **Functions** | 14,786 | 25,919 | `███████████░░░░░░░░░` 57.05% |
| **Code bytes** | 1,099,685 | 5,688,196 | `████░░░░░░░░░░░░░░░░` 19.33% |
| Close (90-99.9%) | 77 | | |

## Over time

![history](history.svg)

Recent pace: **341 functions/hour** (at this pace the remaining 11,133 would take ~1 days).

## By function size

| size (bytes) | done | total | |
|---|---:|---:|---|
| 0-15 | 2,424 | 2,494 | `███████████████` 97.2% |
| 16-63 | 7,403 | 8,816 | `█████████████░░` 84.0% |
| 64-127 | 2,166 | 5,335 | `██████░░░░░░░░░` 40.6% |
| 128-511 | 2,679 | 6,926 | `██████░░░░░░░░░` 38.7% |
| 512-2047 | 114 | 2,041 | `█░░░░░░░░░░░░░░` 5.6% |
| 2048+ | 0 | 307 | `░░░░░░░░░░░░░░░` 0.0% |

## By game area (largest 25, by name prefix)

| area | done | total | |
|---|---:|---:|---|
| `Obj` | 924 | 1,596 | `█████████░░░░░░` 57.9% |
| `std::bad_alloc` | 963 | 1,381 | `██████████░░░░░` 69.7% |
| `Wrap` | 860 | 983 | `█████████████░░` 87.5% |
| `unnamed (FUN_...)` | 452 | 954 | `███████░░░░░░░░` 47.4% |
| `Class` | 379 | 646 | `█████████░░░░░░` 58.7% |
| `Vec` | 413 | 590 | `██████████░░░░░` 70.0% |
| `List` | 368 | 506 | `███████████░░░░` 72.7% |
| `Global` | 417 | 455 | `██████████████░` 91.6% |
| `Tree` | 403 | 452 | `█████████████░░` 89.2% |
| `w` | 374 | 436 | `█████████████░░` 85.8% |
| `Array` | 264 | 373 | `███████████░░░░` 70.8% |
| `Table` | 156 | 297 | `████████░░░░░░░` 52.5% |
| `Xui` | 181 | 295 | `█████████░░░░░░` 61.4% |
| `std::length_error` | 225 | 227 | `███████████████` 99.1% |
| `Stub` | 218 | 220 | `███████████████` 99.1% |
| `Vector` | 170 | 215 | `████████████░░░` 79.1% |
| `Thunk` | 188 | 212 | `█████████████░░` 88.7% |
| `Net` | 47 | 202 | `███░░░░░░░░░░░░` 23.3% |
| `Map` | 134 | 201 | `██████████░░░░░` 66.7% |
| `Init` | 149 | 182 | `████████████░░░` 81.9% |
| `Handle` | 126 | 161 | `████████████░░░` 78.3% |
| `sr::Biped` | 67 | 154 | `███████░░░░░░░░` 43.5% |
| `Singleton` | 136 | 150 | `██████████████░` 90.7% |
| `Pool` | 46 | 133 | `█████░░░░░░░░░░` 34.6% |
| `Anim` | 15 | 123 | `██░░░░░░░░░░░░░` 12.2% |

## Who is working on what

| who | claimed batches |
|---|---|
| briank9 | 579: big_009, big_010, big_011, big_012, big_013, big_014, big_015, big_016, big_017, big_018, big_019, big_020 ... |

## Latest matches

| address | function | bytes |
|---|---|---:|
| [0063efa0](../matched/0063efa0_Netlib_Moniker_ctor_dtor.cpp) | `Netlib::Moniker::ctor_dtor` | 163 |
| [005f8bc0](../matched/005f8bc0_gaia_AIBlackboard_vf02.cpp) | `gaia::AIBlackboard::vf02` | 163 |
| [005b6890](../matched/005b6890_List_RebuildFromIterator.cpp) | `List_RebuildFromIterator` | 163 |
| [005a9a80](../matched/005a9a80_State_TransitionChildren.cpp) | `State_TransitionChildren` | 163 |
| [005853f0](../matched/005853f0_Generic_TriggeredThread_ctor_dtor.cpp) | `Generic::TriggeredThread::ctor_dtor` | 163 |
| [00bdaa90](../matched/00bdaa90_UnionFind_Merge.cpp) | `UnionFind_Merge` | 162 |
| [00bb474c](../matched/00bb474c_Vec4_MaxAbsOfPairs.cpp) | `Vec4_MaxAbsOfPairs` | 162 |
| [00ba51ad](../matched/00ba51ad_Init_ConfigureLayer.cpp) | `Init_ConfigureLayer` | 162 |
| [00ad42f0](../matched/00ad42f0_Pool_InitHeaderAndFree.cpp) | `Pool_InitHeaderAndFree` | 162 |
| [008e25d0](../matched/008e25d0_Timer_DecayEntries.cpp) | `Timer_DecayEntries` | 162 |
| [008acb00](../matched/008acb00_sr_ReplyControl_ctor_dtor.cpp) | `sr::ReplyControl::ctor_dtor` | 162 |
| [00594870](../matched/00594870_Cmp_PhysicsSweepFromEvents.cpp) | `Cmp_PhysicsSweepFromEvents` | 162 |
| [00586510](../matched/00586510_Obj_InitFromString.cpp) | `Obj_InitFromString` | 162 |
| [00584f10](../matched/00584f10_Generic_TriggeredThread_ctor_dtor.cpp) | `Generic::TriggeredThread::ctor_dtor` | 162 |
| [0048c380](../matched/0048c380_Ptr_ReleasePair.cpp) | `Ptr_ReleasePair` | 162 |
