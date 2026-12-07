# Matching progress

_Updated 2026-12-06 19:19 by `tools/match/progress.py`. Every number here is re-verified: each function was recompiled with VS2005 and compared byte for byte with the original Shadowrun.exe._

| | done | total | |
|---|---:|---:|---|
| **Functions** | 4,425 | 25,923 | `███░░░░░░░░░░░░░░░░░` 17.07% |
| **Code bytes** | 170,955 | 5,688,002 | `█░░░░░░░░░░░░░░░░░░░` 3.01% |
| Close (90-99.9%) | 46 | | |

## Over time

![history](history.svg)

Recent pace: **660 functions/hour** (at this pace the remaining 21,498 would take ~1 days).

## By function size

| size (bytes) | done | total | |
|---|---:|---:|---|
| 0-15 | 1,907 | 2,496 | `███████████░░░░` 76.4% |
| 16-63 | 1,896 | 8,819 | `███░░░░░░░░░░░░` 21.5% |
| 64-127 | 72 | 5,335 | `░░░░░░░░░░░░░░░` 1.3% |
| 128-511 | 527 | 6,925 | `█░░░░░░░░░░░░░░` 7.6% |
| 512-2047 | 23 | 2,041 | `░░░░░░░░░░░░░░░` 1.1% |
| 2048+ | 0 | 307 | `░░░░░░░░░░░░░░░` 0.0% |

## By game area (largest 25, by name prefix)

| area | done | total | |
|---|---:|---:|---|
| `Obj` | 346 | 1,597 | `███░░░░░░░░░░░░` 21.7% |
| `std::bad_alloc` | 109 | 1,381 | `█░░░░░░░░░░░░░░` 7.9% |
| `Wrap` | 191 | 983 | `███░░░░░░░░░░░░` 19.4% |
| `unnamed (FUN_...)` | 143 | 954 | `██░░░░░░░░░░░░░` 15.0% |
| `Class` | 109 | 646 | `███░░░░░░░░░░░░` 16.9% |
| `Vec` | 18 | 590 | `░░░░░░░░░░░░░░░` 3.1% |
| `List` | 50 | 506 | `█░░░░░░░░░░░░░░` 9.9% |
| `Global` | 27 | 455 | `█░░░░░░░░░░░░░░` 5.9% |
| `Tree` | 71 | 452 | `██░░░░░░░░░░░░░` 15.7% |
| `w` | 119 | 436 | `████░░░░░░░░░░░` 27.3% |
| `Array` | 30 | 373 | `█░░░░░░░░░░░░░░` 8.0% |
| `Table` | 37 | 297 | `██░░░░░░░░░░░░░` 12.5% |
| `Xui` | 31 | 294 | `██░░░░░░░░░░░░░` 10.5% |
| `std::length_error` | 0 | 227 | `░░░░░░░░░░░░░░░` 0.0% |
| `Stub` | 165 | 221 | `███████████░░░░` 74.7% |
| `Vector` | 7 | 215 | `░░░░░░░░░░░░░░░` 3.3% |
| `Thunk` | 37 | 212 | `███░░░░░░░░░░░░` 17.5% |
| `Net` | 19 | 202 | `█░░░░░░░░░░░░░░` 9.4% |
| `Map` | 8 | 201 | `█░░░░░░░░░░░░░░` 4.0% |
| `Init` | 19 | 182 | `██░░░░░░░░░░░░░` 10.4% |
| `Handle` | 5 | 161 | `░░░░░░░░░░░░░░░` 3.1% |
| `sr::Biped` | 28 | 154 | `███░░░░░░░░░░░░` 18.2% |
| `Singleton` | 4 | 150 | `░░░░░░░░░░░░░░░` 2.7% |
| `Pool` | 6 | 133 | `█░░░░░░░░░░░░░░` 4.5% |
| `Anim` | 8 | 123 | `█░░░░░░░░░░░░░░` 6.5% |

## Who is working on what

| who | claimed batches |
|---|---|
| briank9 | 210: big_009, big_010, big_011, big_012, big_013, big_014, big_015, big_016, big_017, big_018, big_019, big_020 ... |

## Latest matches

| address | function | bytes |
|---|---|---:|
| [00b9affe](../matched/00b9affe_Resource_InvokeChainInit7DbValue.cpp) | `Resource_InvokeChainInit7DbValue` | 38 |
| [00b9af2b](../matched/00b9af2b_Resource_InvokeChainInitLargeBlock.cpp) | `Resource_InvokeChainInitLargeBlock` | 38 |
| [00b9ae97](../matched/00b9ae97_Resource_InvokeChainInit12StoreOne.cpp) | `Resource_InvokeChainInit12StoreOne` | 38 |
| [00b89ba1](../matched/00b89ba1_Resource_InvokeChainInit7E7.cpp) | `Resource_InvokeChainInit7E7` | 38 |
| [00b8962e](../matched/00b8962e_Resource_InvokeChainInit7DePair.cpp) | `Resource_InvokeChainInit7DePair` | 41 |
| [00b89605](../matched/00b89605_Resource_InvokeChainInit7DdPair.cpp) | `Resource_InvokeChainInit7DdPair` | 41 |
| [00b8953f](../matched/00b8953f_Resource_InvokeChainInit7D1.cpp) | `Resource_InvokeChainInit7D1` | 38 |
| [00b893e8](../matched/00b893e8_Resource_InvokeChainInit7F8.cpp) | `Resource_InvokeChainInit7F8` | 38 |
| [00b8914d](../matched/00b8914d_Resource_InvokeChainWithMsgObj.cpp) | `Resource_InvokeChainWithMsgObj` | 38 |
| [00b9f3b1](../matched/00b9f3b1_Reg_ReadStringValues.cpp) | `Reg_ReadStringValues` | 136 |
| [00b88ed4](../matched/00b88ed4_Resource_InvokeChainWithValue.cpp) | `Resource_InvokeChainWithValue` | 38 |
| [00b6c800](../matched/00b6c800_Array_ResizeCopyBytes.cpp) | `Array_ResizeCopyBytes` | 136 |
| [00b88e70](../matched/00b88e70_Resource_InvokeChainInitOneField.cpp) | `Resource_InvokeChainInitOneField` | 38 |
| [00488b80](../matched/00488b80_FormatByteToWide.cpp) | `FormatByteToWide` | 40 |
| [00b9b398](../matched/00b9b398_Resource_InvokeAfterHelper.cpp) | `Resource_InvokeAfterHelper` | 38 |
