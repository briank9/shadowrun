# Matching progress

_Updated 2026-12-09 13:35 by `tools/match/progress.py`. Every number here is re-verified: each function was recompiled with VS2005 and compared byte for byte with the original Shadowrun.exe._

| | done | total | |
|---|---:|---:|---|
| **Functions** | 18,068 | 25,918 | `██████████████░░░░░░` 69.71% |
| **Code bytes** | 1,824,810 | 5,695,086 | `██████░░░░░░░░░░░░░░` 32.04% |
| Close (90-99.9%) | 297 | | |

## Over time

![history](history.svg)

Recent pace: **24 functions/hour** (at this pace the remaining 7,850 would take ~13 days).

## By function size

![by function size](sizes.svg)

| size (bytes) | done | total | |
|---|---:|---:|---|
| 0-15 | 2,423 | 2,493 | `███████████████` 97.2% |
| 16-63 | 7,876 | 8,811 | `█████████████░░` 89.4% |
| 64-127 | 2,208 | 5,339 | `██████░░░░░░░░░` 41.4% |
| 128-511 | 5,444 | 6,924 | `████████████░░░` 78.6% |
| 512-2047 | 117 | 2,043 | `█░░░░░░░░░░░░░░` 5.7% |
| 2048+ | 0 | 308 | `░░░░░░░░░░░░░░░` 0.0% |

## Top contributors

![top contributors](contributors.svg)


## By game area (largest 25, by name prefix)

| area | done | total | |
|---|---:|---:|---|
| `Obj` | 1,107 | 1,596 | `██████████░░░░░` 69.4% |
| `std::bad_alloc` | 1,126 | 1,381 | `████████████░░░` 81.5% |
| `Wrap` | 873 | 983 | `█████████████░░` 88.8% |
| `unnamed (FUN_...)` | 537 | 954 | `████████░░░░░░░` 56.3% |
| `Class` | 447 | 646 | `██████████░░░░░` 69.2% |
| `Vec` | 459 | 590 | `████████████░░░` 77.8% |
| `List` | 403 | 506 | `████████████░░░` 79.6% |
| `Global` | 422 | 455 | `██████████████░` 92.7% |
| `Tree` | 421 | 452 | `██████████████░` 93.1% |
| `w` | 397 | 435 | `██████████████░` 91.3% |
| `Array` | 294 | 373 | `████████████░░░` 78.8% |
| `Table` | 183 | 297 | `█████████░░░░░░` 61.6% |
| `Xui` | 213 | 295 | `███████████░░░░` 72.2% |
| `std::length_error` | 225 | 227 | `███████████████` 99.1% |
| `Stub` | 218 | 220 | `███████████████` 99.1% |
| `Vector` | 184 | 215 | `█████████████░░` 85.6% |
| `Thunk` | 191 | 212 | `██████████████░` 90.1% |
| `Net` | 96 | 202 | `███████░░░░░░░░` 47.5% |
| `Map` | 156 | 201 | `████████████░░░` 77.6% |
| `Init` | 155 | 182 | `█████████████░░` 85.2% |
| `Handle` | 133 | 161 | `████████████░░░` 82.6% |
| `sr::Biped` | 92 | 154 | `█████████░░░░░░` 59.7% |
| `Singleton` | 138 | 150 | `██████████████░` 92.0% |
| `Pool` | 69 | 133 | `████████░░░░░░░` 51.9% |
| `Anim` | 40 | 123 | `█████░░░░░░░░░░` 32.5% |

## Who is working on what

_As of 2026-12-09 18:42 UTC (updated with every claim, renew and batch commit; a claim expires 48 h after its last renew)._

| who | working on now | batches finished |
|---|---|---:|
| briank9 | - | 1,094 |
| Bryman360 | 22: big_1755, big_1756, big_1759, big_1760, big_1762, big_1763, big_1764, big_1765, big_1766, big_1767, big_1768, big_1769 ... | 683 |

## Latest matches

| address | function | bytes |
|---|---|---:|
| [00bd0dd0](../matched/00bd0dd0_std_bad_alloc_ctor_dtor.cpp) | `std::bad_alloc::ctor_dtor` | 355 |
| [00bcaf90](../matched/00bcaf90_Obj_InitFromRectAndParams.cpp) | `Obj_InitFromRectAndParams` | 381 |
| [00bcad20](../matched/00bcad20_Anim_InitPoseState.cpp) | `Anim_InitPoseState` | 393 |
| [00bc9930](../matched/00bc9930_Anim_RecordPoseSample.cpp) | `Anim_RecordPoseSample` | 376 |
| [00ba502b](../matched/00ba502b_Mesh_AppendTriangleRange.cpp) | `Mesh_AppendTriangleRange` | 381 |
| [00ba3a6d](../matched/00ba3a6d_Config_BuildAndApply.cpp) | `Config_BuildAndApply` | 390 |
| [00b91928](../matched/00b91928_Media_HandleStateMsg.cpp) | `Media_HandleStateMsg` | 353 |
| [00b871b4](../matched/00b871b4_Resource_LoadAndInstantiate.cpp) | `Resource_LoadAndInstantiate` | 379 |
| [00b792b9](../matched/00b792b9_Shape_InitPathStyleTable.cpp) | `Shape_InitPathStyleTable` | 356 |
| [00b66f60](../matched/00b66f60_FUN_00b66f60.cpp) | `FUN_00b66f60` | 391 |
| [00b32090](../matched/00b32090_Solver_SortAndResolvePairs.cpp) | `Solver_SortAndResolvePairs` | 387 |
| [00b30850](../matched/00b30850_Graph_FloodMarkState.cpp) | `Graph_FloodMarkState` | 355 |
| [00acd5e0](../matched/00acd5e0_Phys_CollectBroadPhaseRemovals.cpp) | `Phys_CollectBroadPhaseRemovals` | 379 |
| [00aca010](../matched/00aca010_Sort_QuickPartition.cpp) | `Sort_QuickPartition` | 379 |
| [00abcb20](../matched/00abcb20_Physics_ComputeEffectiveMassSet3.cpp) | `Physics_ComputeEffectiveMassSet3` | 379 |
