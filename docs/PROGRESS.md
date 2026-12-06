# Matching progress

_Updated 2026-12-06 18:18 by `tools/match/progress.py`. Every number here is re-verified: each function was recompiled with VS2005 and compared byte for byte with the original Shadowrun.exe._

| | done | total | |
|---|---:|---:|---|
| **Functions** | 3,223 | 25,923 | `██░░░░░░░░░░░░░░░░░░` 12.43% |
| **Code bytes** | 97,095 | 5,688,002 | `░░░░░░░░░░░░░░░░░░░░` 1.71% |
| Close (90-99.9%) | 35 | | |

## Over time

![history](history.svg)

Recent pace: **419 functions/hour** (at this pace the remaining 22,700 would take ~2 days).

## By function size

| size (bytes) | done | total | |
|---|---:|---:|---|
| 0-15 | 1,907 | 2,496 | `███████████░░░░` 76.4% |
| 16-63 | 1,007 | 8,819 | `██░░░░░░░░░░░░░` 11.4% |
| 64-127 | 45 | 5,335 | `░░░░░░░░░░░░░░░` 0.8% |
| 128-511 | 241 | 6,925 | `█░░░░░░░░░░░░░░` 3.5% |
| 512-2047 | 23 | 2,041 | `░░░░░░░░░░░░░░░` 1.1% |
| 2048+ | 0 | 307 | `░░░░░░░░░░░░░░░` 0.0% |

## By game area (largest 25, by name prefix)

| area | done | total | |
|---|---:|---:|---|
| `Obj` | 219 | 1,597 | `██░░░░░░░░░░░░░` 13.7% |
| `std::bad_alloc` | 11 | 1,381 | `░░░░░░░░░░░░░░░` 0.8% |
| `Wrap` | 134 | 983 | `██░░░░░░░░░░░░░` 13.6% |
| `unnamed (FUN_...)` | 104 | 954 | `██░░░░░░░░░░░░░` 10.9% |
| `Class` | 66 | 646 | `██░░░░░░░░░░░░░` 10.2% |
| `Vec` | 9 | 590 | `░░░░░░░░░░░░░░░` 1.5% |
| `List` | 31 | 506 | `█░░░░░░░░░░░░░░` 6.1% |
| `Global` | 24 | 455 | `█░░░░░░░░░░░░░░` 5.3% |
| `Tree` | 64 | 452 | `██░░░░░░░░░░░░░` 14.2% |
| `w` | 81 | 436 | `███░░░░░░░░░░░░` 18.6% |
| `Array` | 15 | 373 | `█░░░░░░░░░░░░░░` 4.0% |
| `Table` | 24 | 297 | `█░░░░░░░░░░░░░░` 8.1% |
| `Xui` | 4 | 294 | `░░░░░░░░░░░░░░░` 1.4% |
| `std::length_error` | 0 | 227 | `░░░░░░░░░░░░░░░` 0.0% |
| `Stub` | 162 | 221 | `███████████░░░░` 73.3% |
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
| briank9 | 104: big_009, big_010, big_011, big_012, big_013, big_014, big_015, big_016, big_017, big_018, big_019, big_020 ... |

## Latest matches

| address | function | bytes |
|---|---|---:|
| [00531b80](../matched/00531b80_Tree_AdvanceToNext_00531b80.cpp) | `Tree_AdvanceToNext_00531b80` | 28 |
| [004f1920](../matched/004f1920_gaia_gaiaWorld_vf22.cpp) | `gaia::gaiaWorld::vf22` | 28 |
| [00b73f41](../matched/00b73f41_Stub_ReturnZero.cpp) | `Stub_ReturnZero` | 28 |
| [0065f670](../matched/0065f670_Obj_InitRefPair.cpp) | `Obj_InitRefPair` | 28 |
| [004ee770](../matched/004ee770_FUN_004ee770.cpp) | `FUN_004ee770` | 28 |
| [004d3fa0](../matched/004d3fa0_Wrap_FactoryCall0x38.cpp) | `Wrap_FactoryCall0x38` | 28 |
| [00916c80](../matched/00916c80_List_FindNextFlaggedNodeD.cpp) | `List_FindNextFlaggedNodeD` | 28 |
| [00916c20](../matched/00916c20_Tree_NextNodeInOrder_00916c20.cpp) | `Tree_NextNodeInOrder_00916c20` | 28 |
| [00916bc0](../matched/00916bc0_Tree_WalkRightToSentinel.cpp) | `Tree_WalkRightToSentinel` | 28 |
| [008b0050](../matched/008b0050_TreeIter_SeekFlaggedRight.cpp) | `TreeIter_SeekFlaggedRight` | 28 |
| [00888180](../matched/00888180_Tree_NextNode.cpp) | `Tree_NextNode` | 28 |
| [00888110](../matched/00888110_Tree_FindNextNonSentinel.cpp) | `Tree_FindNextNonSentinel` | 28 |
| [00882d00](../matched/00882d00_TreeIter_SkipToNonNil.cpp) | `TreeIter_SkipToNonNil` | 28 |
| [0085b700](../matched/0085b700_Tree_NextNodeC.cpp) | `Tree_NextNodeC` | 28 |
| [00658880](../matched/00658880_Wrap_VCall10_Code35.cpp) | `Wrap_VCall10_Code35` | 28 |
