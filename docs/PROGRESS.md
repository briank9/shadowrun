# Matching progress

_Updated 2026-12-06 16:16 by `tools/match/progress.py`. Every number here is re-verified: each function was recompiled with VS2005 and compared byte for byte with the original Shadowrun.exe._

| | done | total | |
|---|---:|---:|---|
| **Functions** | 2,406 | 25,923 | `██░░░░░░░░░░░░░░░░░░` 9.28% |
| **Code bytes** | 41,100 | 5,688,002 | `░░░░░░░░░░░░░░░░░░░░` 0.72% |
| Close (90-99.9%) | 16 | | |

## Over time

![history](history.svg)

Recent pace: **677 functions/hour** (at this pace the remaining 23,517 would take ~1 days).

## By function size

| size (bytes) | done | total | |
|---|---:|---:|---|
| 0-15 | 1,905 | 2,496 | `███████████░░░░` 76.3% |
| 16-63 | 378 | 8,819 | `█░░░░░░░░░░░░░░` 4.3% |
| 64-127 | 21 | 5,335 | `░░░░░░░░░░░░░░░` 0.4% |
| 128-511 | 94 | 6,925 | `░░░░░░░░░░░░░░░` 1.4% |
| 512-2047 | 8 | 2,041 | `░░░░░░░░░░░░░░░` 0.4% |
| 2048+ | 0 | 307 | `░░░░░░░░░░░░░░░` 0.0% |

## By game area (largest 25, by name prefix)

| area | done | total | |
|---|---:|---:|---|
| `Obj` | 123 | 1,597 | `█░░░░░░░░░░░░░░` 7.7% |
| `std::bad_alloc` | 4 | 1,381 | `░░░░░░░░░░░░░░░` 0.3% |
| `Wrap` | 75 | 983 | `█░░░░░░░░░░░░░░` 7.6% |
| `unnamed (FUN_...)` | 81 | 954 | `█░░░░░░░░░░░░░░` 8.5% |
| `Class` | 41 | 646 | `█░░░░░░░░░░░░░░` 6.3% |
| `Vec` | 5 | 590 | `░░░░░░░░░░░░░░░` 0.8% |
| `List` | 4 | 506 | `░░░░░░░░░░░░░░░` 0.8% |
| `Global` | 18 | 455 | `█░░░░░░░░░░░░░░` 4.0% |
| `Tree` | 1 | 452 | `░░░░░░░░░░░░░░░` 0.2% |
| `w` | 41 | 436 | `█░░░░░░░░░░░░░░` 9.4% |
| `Array` | 9 | 373 | `░░░░░░░░░░░░░░░` 2.4% |
| `Table` | 11 | 297 | `█░░░░░░░░░░░░░░` 3.7% |
| `Xui` | 2 | 294 | `░░░░░░░░░░░░░░░` 0.7% |
| `std::length_error` | 0 | 227 | `░░░░░░░░░░░░░░░` 0.0% |
| `Stub` | 161 | 221 | `███████████░░░░` 72.9% |
| `Vector` | 2 | 215 | `░░░░░░░░░░░░░░░` 0.9% |
| `Thunk` | 24 | 212 | `██░░░░░░░░░░░░░` 11.3% |
| `Net` | 1 | 202 | `░░░░░░░░░░░░░░░` 0.5% |
| `Map` | 4 | 201 | `░░░░░░░░░░░░░░░` 2.0% |
| `Init` | 3 | 182 | `░░░░░░░░░░░░░░░` 1.6% |
| `Handle` | 1 | 161 | `░░░░░░░░░░░░░░░` 0.6% |
| `sr::Biped` | 18 | 154 | `██░░░░░░░░░░░░░` 11.7% |
| `Singleton` | 2 | 150 | `░░░░░░░░░░░░░░░` 1.3% |
| `Pool` | 0 | 133 | `░░░░░░░░░░░░░░░` 0.0% |
| `Anim` | 1 | 123 | `░░░░░░░░░░░░░░░` 0.8% |

## Who is working on what

| who | claimed batches |
|---|---|
| briank9 | 28: big_009, big_010, big_011, big_012, big_013, big_014, big_015, big_016, big_017, big_018, big_019, big_020 ... |

## Latest matches

| address | function | bytes |
|---|---|---:|
| [00bbafcc](../matched/00bbafcc_Inflate_DecodeBlock.cpp) | `Inflate_DecodeBlock` | 821 |
| [00bb945d](../matched/00bb90de_Huffman_BuildTable.cpp) | `Inflate_ReadDynamicLengths` | 121 |
| [00bb94d6](../matched/00bb90de_Huffman_BuildTable.cpp) | `Inflate_BuildDynamicTrees` | 277 |
| [00bb90de](../matched/00bb90de_Huffman_BuildTable.cpp) | `Huffman_BuildTable` | 895 |
| [0056c9e0](../matched/0056c9e0_Struct_CopyFromDwords.cpp) | `Struct_CopyFromDwords` | 900 |
| [00bb8b89](../matched/00bb8b89_Inflate_RunStateMachine.cpp) | `Inflate_RunStateMachine` | 139 |
| [00bb9618](../matched/00bb9618_Ring_CopyOutWithWrap.cpp) | `Ring_CopyOutWithWrap` | 232 |
| [00bb8b56](../matched/00bb8b56_Alloc_InitRecord0x1C.cpp) | `Alloc_InitRecord0x1C` | 51 |
| [00bb3c7c](../matched/00bb3c7c_Mem_CallocWrapper.cpp) | `Mem_CallocWrapper` | 42 |
| [00bb3b16](../matched/00bb3b16_w_memcpy.cpp) | `w_memcpy` | 42 |
| [00bb3ae3](../matched/00bb3ae3_Obj_ResetAndReleaseThreeRefs.cpp) | `Obj_ResetAndReleaseThreeRefs` | 51 |
| [00bb333b](../matched/00bb333b_Obj_AllocTableSet.cpp) | `Obj_AllocTableSet` | 128 |
| [00bb32d5](../matched/00bb32d5_Obj_ResetStateAndCallbacks.cpp) | `Obj_ResetStateAndCallbacks` | 102 |
| [0062ed10](../matched/0062ed10_Obj_InitZeroAndCall.cpp) | `Obj_InitZeroAndCall` | 21 |
| [0062df10](../matched/0062df10_Pair_CopyAssign.cpp) | `Pair_CopyAssign` | 21 |
