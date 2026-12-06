# Matching progress

_Updated 2026-12-06 16:24 by `tools/match/progress.py`. Every number here is re-verified: each function was recompiled with VS2005 and compared byte for byte with the original Shadowrun.exe._

| | done | total | |
|---|---:|---:|---|
| **Functions** | 2,542 | 25,923 | `██░░░░░░░░░░░░░░░░░░` 9.81% |
| **Code bytes** | 54,864 | 5,688,002 | `░░░░░░░░░░░░░░░░░░░░` 0.96% |
| Close (90-99.9%) | 19 | | |

## Over time

![history](history.svg)

Recent pace: **827 functions/hour** (at this pace the remaining 23,381 would take ~1 days).

## By function size

| size (bytes) | done | total | |
|---|---:|---:|---|
| 0-15 | 1,905 | 2,496 | `███████████░░░░` 76.3% |
| 16-63 | 466 | 8,819 | `█░░░░░░░░░░░░░░` 5.3% |
| 64-127 | 31 | 5,335 | `░░░░░░░░░░░░░░░` 0.6% |
| 128-511 | 126 | 6,925 | `░░░░░░░░░░░░░░░` 1.8% |
| 512-2047 | 14 | 2,041 | `░░░░░░░░░░░░░░░` 0.7% |
| 2048+ | 0 | 307 | `░░░░░░░░░░░░░░░` 0.0% |

## By game area (largest 25, by name prefix)

| area | done | total | |
|---|---:|---:|---|
| `Obj` | 143 | 1,597 | `█░░░░░░░░░░░░░░` 9.0% |
| `std::bad_alloc` | 5 | 1,381 | `░░░░░░░░░░░░░░░` 0.4% |
| `Wrap` | 81 | 983 | `█░░░░░░░░░░░░░░` 8.2% |
| `unnamed (FUN_...)` | 83 | 954 | `█░░░░░░░░░░░░░░` 8.7% |
| `Class` | 46 | 646 | `█░░░░░░░░░░░░░░` 7.1% |
| `Vec` | 6 | 590 | `░░░░░░░░░░░░░░░` 1.0% |
| `List` | 6 | 506 | `░░░░░░░░░░░░░░░` 1.2% |
| `Global` | 19 | 455 | `█░░░░░░░░░░░░░░` 4.2% |
| `Tree` | 2 | 452 | `░░░░░░░░░░░░░░░` 0.4% |
| `w` | 52 | 436 | `██░░░░░░░░░░░░░` 11.9% |
| `Array` | 12 | 373 | `░░░░░░░░░░░░░░░` 3.2% |
| `Table` | 11 | 297 | `█░░░░░░░░░░░░░░` 3.7% |
| `Xui` | 2 | 294 | `░░░░░░░░░░░░░░░` 0.7% |
| `std::length_error` | 0 | 227 | `░░░░░░░░░░░░░░░` 0.0% |
| `Stub` | 161 | 221 | `███████████░░░░` 72.9% |
| `Vector` | 2 | 215 | `░░░░░░░░░░░░░░░` 0.9% |
| `Thunk` | 24 | 212 | `██░░░░░░░░░░░░░` 11.3% |
| `Net` | 2 | 202 | `░░░░░░░░░░░░░░░` 1.0% |
| `Map` | 4 | 201 | `░░░░░░░░░░░░░░░` 2.0% |
| `Init` | 5 | 182 | `░░░░░░░░░░░░░░░` 2.7% |
| `Handle` | 2 | 161 | `░░░░░░░░░░░░░░░` 1.2% |
| `sr::Biped` | 18 | 154 | `██░░░░░░░░░░░░░` 11.7% |
| `Singleton` | 3 | 150 | `░░░░░░░░░░░░░░░` 2.0% |
| `Pool` | 0 | 133 | `░░░░░░░░░░░░░░░` 0.0% |
| `Anim` | 2 | 123 | `░░░░░░░░░░░░░░░` 1.6% |

## Who is working on what

| who | claimed batches |
|---|---|
| briank9 | 44: big_009, big_010, big_011, big_012, big_013, big_014, big_015, big_016, big_017, big_018, big_019, big_020 ... |

## Latest matches

| address | function | bytes |
|---|---|---:|
| [00aa9e70](../matched/00aa9e70_Obj_ClearSubsystemLists.cpp) | `Obj_ClearSubsystemLists` | 130 |
| [00b3a4c0](../matched/00b3a4c0_Ring_TakeFromBuffer.cpp) | `Ring_TakeFromBuffer` | 130 |
| [00431000](../matched/00431000_Handle_CloseAndZero.cpp) | `Handle_CloseAndZero` | 23 |
| [00b751b5](../matched/00b751b5_Obj_ReleaseAndClear3.cpp) | `Obj_ReleaseAndClear3` | 22 |
| [00669d60](../matched/00669d60_Ring_FreeSpaceAboveHalf.cpp) | `Ring_FreeSpaceAboveHalf` | 22 |
| [00a47610](../matched/00a47610_Vec3_MaxAbsAxisIndex.cpp) | `Vec3_MaxAbsAxisIndex` | 130 |
| [00673f90](../matched/00673f90_Class_FreeOwnedIfNonzero.cpp) | `Class_FreeOwnedIfNonzero` | 22 |
| [0065fe00](../matched/0065fe00_Array_DestroyElements0x458.cpp) | `Array_DestroyElements0x458` | 22 |
| [006530a0](../matched/006530a0_Array_DestroyEntries0x60.cpp) | `Array_DestroyEntries0x60` | 22 |
| [0065e940](../matched/0065e940_w_CryptGenRandom.cpp) | `w_CryptGenRandom` | 22 |
| [0065e920](../matched/0065e920_w_CryptReleaseContext.cpp) | `w_CryptReleaseContext` | 22 |
| [0063d000](../matched/0063d000_Netlib_DyconetHiveTransactionRequestMessage_ctor_dtor.cpp) | `Netlib::DyconetHiveTransactionRequestMessage::ctor_dtor` | 22 |
| [006325a0](../matched/006325a0_w_timeGetTime.cpp) | `w_timeGetTime` | 22 |
| [005f4b60](../matched/005f4b60_Obj_SetFlagFromValue.cpp) | `Obj_SetFlagFromValue` | 22 |
| [0047f110](../matched/0047f110_w_DecodePointer.cpp) | `w_DecodePointer` | 22 |
