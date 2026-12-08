# Matching progress

_Updated 2026-12-07 21:50 by `tools/match/progress.py`. Every number here is re-verified: each function was recompiled with VS2005 and compared byte for byte with the original Shadowrun.exe._

| | done | total | |
|---|---:|---:|---|
| **Functions** | 14,778 | 25,919 | `███████████░░░░░░░░░` 57.02% |
| **Code bytes** | 1,098,384 | 5,688,196 | `████░░░░░░░░░░░░░░░░` 19.31% |
| Close (90-99.9%) | 76 | | |

## Over time

![history](history.svg)

Recent pace: **341 functions/hour** (at this pace the remaining 11,141 would take ~1 days).

## By function size

| size (bytes) | done | total | |
|---|---:|---:|---|
| 0-15 | 2,424 | 2,494 | `███████████████` 97.2% |
| 16-63 | 7,403 | 8,816 | `█████████████░░` 84.0% |
| 64-127 | 2,166 | 5,335 | `██████░░░░░░░░░` 40.6% |
| 128-511 | 2,671 | 6,926 | `██████░░░░░░░░░` 38.6% |
| 512-2047 | 114 | 2,041 | `█░░░░░░░░░░░░░░` 5.6% |
| 2048+ | 0 | 307 | `░░░░░░░░░░░░░░░` 0.0% |

## By game area (largest 25, by name prefix)

| area | done | total | |
|---|---:|---:|---|
| `Obj` | 924 | 1,596 | `█████████░░░░░░` 57.9% |
| `std::bad_alloc` | 963 | 1,381 | `██████████░░░░░` 69.7% |
| `Wrap` | 860 | 983 | `█████████████░░` 87.5% |
| `unnamed (FUN_...)` | 452 | 954 | `███████░░░░░░░░` 47.4% |
| `Class` | 378 | 646 | `█████████░░░░░░` 58.5% |
| `Vec` | 413 | 590 | `██████████░░░░░` 70.0% |
| `List` | 367 | 506 | `███████████░░░░` 72.5% |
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
| briank9 | 575: big_009, big_010, big_011, big_012, big_013, big_014, big_015, big_016, big_017, big_018, big_019, big_020 ... |

## Latest matches

| address | function | bytes |
|---|---|---:|
| [00594870](../matched/00594870_Cmp_PhysicsSweepFromEvents.cpp) | `Cmp_PhysicsSweepFromEvents` | 162 |
| [00586510](../matched/00586510_Obj_InitFromString.cpp) | `Obj_InitFromString` | 162 |
| [00584f10](../matched/00584f10_Generic_TriggeredThread_ctor_dtor.cpp) | `Generic::TriggeredThread::ctor_dtor` | 162 |
| [0048c380](../matched/0048c380_Ptr_ReleasePair.cpp) | `Ptr_ReleasePair` | 162 |
| [0048b9b0](../matched/0048b9b0_Scm_RevertFile.cpp) | `Scm_RevertFile` | 162 |
| [004677b0](../matched/004677b0_std_bad_alloc_ctor_dtor.cpp) | `std::bad_alloc::ctor_dtor` | 162 |
| [00bdaa90](../matched/00bdaa90_UnionFind_Merge.cpp) | `UnionFind_Merge` | 162 |
| [00853870](../matched/00853870_sr_teame_ctfAttack_vf32.cpp) | `sr::teame_ctfAttack::vf32` | 162 |
| [00836480](../matched/00836480_sr_State_Guard_vf40.cpp) | `sr::State_Guard::vf40` | 162 |
| [0077ea20](../matched/0077ea20_Entity_CompareTimeLimit.cpp) | `Entity_CompareTimeLimit` | 162 |
| [0077e180](../matched/0077e180_Entity_GetCurrentSlotValue.cpp) | `Entity_GetCurrentSlotValue` | 162 |
| [007592d0](../matched/007592d0_sr_srGameType_vf83.cpp) | `sr::srGameType::vf83` | 162 |
| [0072c9b0](../matched/0072c9b0_std_bad_alloc_ctor_dtor.cpp) | `std::bad_alloc::ctor_dtor` | 162 |
| [00ba2e56](../matched/00ba2e56_Range_OverlapsWithNaNCheck.cpp) | `Range_OverlapsWithNaNCheck` | 161 |
| [00b8e34e](../matched/00b8e34e_XuiSetTransitionIndex.cpp) | `XuiSetTransitionIndex` | 161 |
