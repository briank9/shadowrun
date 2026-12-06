# Matching progress

_Updated 2026-12-06 18:13 by `tools/match/progress.py`. Every number here is re-verified: each function was recompiled with VS2005 and compared byte for byte with the original Shadowrun.exe._

| | done | total | |
|---|---:|---:|---|
| **Functions** | 3,115 | 25,923 | `██░░░░░░░░░░░░░░░░░░` 12.02% |
| **Code bytes** | 93,034 | 5,688,002 | `░░░░░░░░░░░░░░░░░░░░` 1.64% |
| Close (90-99.9%) | 35 | | |

## Over time

![history](history.svg)

Recent pace: **383 functions/hour** (at this pace the remaining 22,808 would take ~2 days).

## By function size

| size (bytes) | done | total | |
|---|---:|---:|---|
| 0-15 | 1,907 | 2,496 | `███████████░░░░` 76.4% |
| 16-63 | 909 | 8,819 | `██░░░░░░░░░░░░░` 10.3% |
| 64-127 | 45 | 5,335 | `░░░░░░░░░░░░░░░` 0.8% |
| 128-511 | 231 | 6,925 | `█░░░░░░░░░░░░░░` 3.3% |
| 512-2047 | 23 | 2,041 | `░░░░░░░░░░░░░░░` 1.1% |
| 2048+ | 0 | 307 | `░░░░░░░░░░░░░░░` 0.0% |

## By game area (largest 25, by name prefix)

| area | done | total | |
|---|---:|---:|---|
| `Obj` | 214 | 1,597 | `██░░░░░░░░░░░░░` 13.4% |
| `std::bad_alloc` | 9 | 1,381 | `░░░░░░░░░░░░░░░` 0.7% |
| `Wrap` | 126 | 983 | `██░░░░░░░░░░░░░` 12.8% |
| `unnamed (FUN_...)` | 102 | 954 | `██░░░░░░░░░░░░░` 10.7% |
| `Class` | 66 | 646 | `██░░░░░░░░░░░░░` 10.2% |
| `Vec` | 9 | 590 | `░░░░░░░░░░░░░░░` 1.5% |
| `List` | 16 | 506 | `░░░░░░░░░░░░░░░` 3.2% |
| `Global` | 23 | 455 | `█░░░░░░░░░░░░░░` 5.1% |
| `Tree` | 33 | 452 | `█░░░░░░░░░░░░░░` 7.3% |
| `w` | 77 | 436 | `███░░░░░░░░░░░░` 17.7% |
| `Array` | 15 | 373 | `█░░░░░░░░░░░░░░` 4.0% |
| `Table` | 23 | 297 | `█░░░░░░░░░░░░░░` 7.7% |
| `Xui` | 4 | 294 | `░░░░░░░░░░░░░░░` 1.4% |
| `std::length_error` | 0 | 227 | `░░░░░░░░░░░░░░░` 0.0% |
| `Stub` | 161 | 221 | `███████████░░░░` 72.9% |
| `Vector` | 2 | 215 | `░░░░░░░░░░░░░░░` 0.9% |
| `Thunk` | 28 | 212 | `██░░░░░░░░░░░░░` 13.2% |
| `Net` | 4 | 202 | `░░░░░░░░░░░░░░░` 2.0% |
| `Map` | 5 | 201 | `░░░░░░░░░░░░░░░` 2.5% |
| `Init` | 7 | 182 | `█░░░░░░░░░░░░░░` 3.8% |
| `Handle` | 4 | 161 | `░░░░░░░░░░░░░░░` 2.5% |
| `sr::Biped` | 21 | 154 | `██░░░░░░░░░░░░░` 13.6% |
| `Singleton` | 3 | 150 | `░░░░░░░░░░░░░░░` 2.0% |
| `Pool` | 1 | 133 | `░░░░░░░░░░░░░░░` 0.8% |
| `Anim` | 4 | 123 | `░░░░░░░░░░░░░░░` 3.3% |

## Who is working on what

| who | claimed batches |
|---|---|
| briank9 | 95: big_009, big_010, big_011, big_012, big_013, big_014, big_015, big_016, big_017, big_018, big_019, big_020 ... |

## Latest matches

| address | function | bytes |
|---|---|---:|
| [00b7486c](../matched/00b7486c_Obj_InitTag14WithParam.cpp) | `Obj_InitTag14WithParam` | 27 |
| [00ba45d3](../matched/00ba45d3_Obj_ScalarDeletingDtorD.cpp) | `Obj_ScalarDeletingDtorD` | 27 |
| [00880870](../matched/00880870_sr_Reflexes_vf2F.cpp) | `sr::Reflexes::vf2F` | 132 |
| [00a4c480](../matched/00a4c480_Table_SumChainCounts.cpp) | `Table_SumChainCounts` | 27 |
| [00916a70](../matched/00916a70_RBTree_WalkLeftmost.cpp) | `RBTree_WalkLeftmost` | 27 |
| [009169d0](../matched/009169d0_Tree_WalkLeftToSentinelB.cpp) | `Tree_WalkLeftToSentinelB` | 27 |
| [00916930](../matched/00916930_Tree_WalkLeftToSentinelA.cpp) | `Tree_WalkLeftToSentinelA` | 27 |
| [008aff80](../matched/008aff80_TreeIter_WalkToFlaggedLeft.cpp) | `TreeIter_WalkToFlaggedLeft` | 27 |
| [00b9e14e](../matched/00b9e14e_Range_ResetFull.cpp) | `Range_ResetFull` | 27 |
| [008881a0](../matched/008881a0_Tree_WalkLeftmost.cpp) | `Tree_WalkLeftmost` | 27 |
| [00b9d03d](../matched/00b9d03d_Flags_SetBit1AndRefresh.cpp) | `Flags_SetBit1AndRefresh` | 27 |
| [00888130](../matched/00888130_Tree_WalkLeftToSentinel.cpp) | `Tree_WalkLeftToSentinel` | 27 |
| [00882d20](../matched/00882d20_Tree_FindLeftmostNode.cpp) | `Tree_FindLeftmostNode` | 27 |
| [0085b720](../matched/0085b720_Tree_WalkToSentinelB.cpp) | `Tree_WalkToSentinelB` | 27 |
| [00a4a1a0](../matched/00a4a1a0_CustomMemory_vf0B.cpp) | `CustomMemory::vf0B` | 27 |
