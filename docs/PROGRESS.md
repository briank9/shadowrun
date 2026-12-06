# Matching progress

_Updated 2026-12-06 18:51 by `tools/match/progress.py`. Every number here is re-verified: each function was recompiled with VS2005 and compared byte for byte with the original Shadowrun.exe._

| | done | total | |
|---|---:|---:|---|
| **Functions** | 3,843 | 25,923 | `███░░░░░░░░░░░░░░░░░` 14.82% |
| **Code bytes** | 130,471 | 5,688,002 | `░░░░░░░░░░░░░░░░░░░░` 2.29% |
| Close (90-99.9%) | 41 | | |

## Over time

![history](history.svg)

Recent pace: **562 functions/hour** (at this pace the remaining 22,080 would take ~2 days).

## By function size

| size (bytes) | done | total | |
|---|---:|---:|---|
| 0-15 | 1,907 | 2,496 | `███████████░░░░` 76.4% |
| 16-63 | 1,505 | 8,819 | `███░░░░░░░░░░░░` 17.1% |
| 64-127 | 57 | 5,335 | `░░░░░░░░░░░░░░░` 1.1% |
| 128-511 | 351 | 6,925 | `█░░░░░░░░░░░░░░` 5.1% |
| 512-2047 | 23 | 2,041 | `░░░░░░░░░░░░░░░` 1.1% |
| 2048+ | 0 | 307 | `░░░░░░░░░░░░░░░` 0.0% |

## By game area (largest 25, by name prefix)

| area | done | total | |
|---|---:|---:|---|
| `Obj` | 297 | 1,597 | `███░░░░░░░░░░░░` 18.6% |
| `std::bad_alloc` | 19 | 1,381 | `░░░░░░░░░░░░░░░` 1.4% |
| `Wrap` | 179 | 983 | `███░░░░░░░░░░░░` 18.2% |
| `unnamed (FUN_...)` | 121 | 954 | `██░░░░░░░░░░░░░` 12.7% |
| `Class` | 93 | 646 | `██░░░░░░░░░░░░░` 14.4% |
| `Vec` | 15 | 590 | `░░░░░░░░░░░░░░░` 2.5% |
| `List` | 41 | 506 | `█░░░░░░░░░░░░░░` 8.1% |
| `Global` | 26 | 455 | `█░░░░░░░░░░░░░░` 5.7% |
| `Tree` | 68 | 452 | `██░░░░░░░░░░░░░` 15.0% |
| `w` | 105 | 436 | `████░░░░░░░░░░░` 24.1% |
| `Array` | 20 | 373 | `█░░░░░░░░░░░░░░` 5.4% |
| `Table` | 30 | 297 | `██░░░░░░░░░░░░░` 10.1% |
| `Xui` | 19 | 294 | `█░░░░░░░░░░░░░░` 6.5% |
| `std::length_error` | 0 | 227 | `░░░░░░░░░░░░░░░` 0.0% |
| `Stub` | 163 | 221 | `███████████░░░░` 73.8% |
| `Vector` | 6 | 215 | `░░░░░░░░░░░░░░░` 2.8% |
| `Thunk` | 36 | 212 | `███░░░░░░░░░░░░` 17.0% |
| `Net` | 14 | 202 | `█░░░░░░░░░░░░░░` 6.9% |
| `Map` | 7 | 201 | `█░░░░░░░░░░░░░░` 3.5% |
| `Init` | 11 | 182 | `█░░░░░░░░░░░░░░` 6.0% |
| `Handle` | 4 | 161 | `░░░░░░░░░░░░░░░` 2.5% |
| `sr::Biped` | 25 | 154 | `██░░░░░░░░░░░░░` 16.2% |
| `Singleton` | 4 | 150 | `░░░░░░░░░░░░░░░` 2.7% |
| `Pool` | 5 | 133 | `█░░░░░░░░░░░░░░` 3.8% |
| `Anim` | 5 | 123 | `█░░░░░░░░░░░░░░` 4.1% |

## Who is working on what

| who | claimed batches |
|---|---|
| briank9 | 165: big_009, big_010, big_011, big_012, big_013, big_014, big_015, big_016, big_017, big_018, big_019, big_020 ... |

## Latest matches

| address | function | bytes |
|---|---|---:|
| [00a4cb90](../matched/00a4cb90_w_memset.cpp) | `w_memset` | 35 |
| [00a4ba10](../matched/00a4ba10_w_fclose.cpp) | `w_fclose` | 35 |
| [00471f90](../matched/00471f90_CriticalSection_DeletingDtor.cpp) | `CriticalSection_DeletingDtor` | 35 |
| [004eaa50](../matched/004eaa50_Stream_WriteU32.cpp) | `Stream_WriteU32` | 35 |
| [00a990e0](../matched/00a990e0_Sync_MultithreadLockForward.cpp) | `Sync_MultithreadLockForward` | 134 |
| [0068e600](../matched/0068e600_Obj_InitChildAtOffset0xD4.cpp) | `Obj_InitChildAtOffset0xD4` | 35 |
| [00a3bbe7](../matched/00a3bbe7_Mem_ValidateSizeThenAlloc.cpp) | `Mem_ValidateSizeThenAlloc` | 35 |
| [0065eb00](../matched/0065eb00_Notify_SendCode13IfSet.cpp) | `Notify_SendCode13IfSet` | 35 |
| [006586f0](../matched/006586f0_w_InitializeCriticalSection.cpp) | `w_InitializeCriticalSection` | 35 |
| [00b768cb](../matched/00b768cb_Obj_SetEnabledFlagAndForward.cpp) | `Obj_SetEnabledFlagAndForward` | 34 |
| [0044f940](../matched/0044f940_Widget_SetPressState.cpp) | `Widget_SetPressState` | 135 |
| [004dcd90](../matched/004dcd90_Iter_Construct.cpp) | `Iter_Construct` | 35 |
| [00444b20](../matched/00444b20_Class_SetTwoLabelStrings.cpp) | `Class_SetTwoLabelStrings` | 35 |
| [0042e8c0](../matched/0042e8c0_CPrivateMatchBase_vf04.cpp) | `CPrivateMatchBase::vf04` | 135 |
| [0043f1e0](../matched/0043f1e0_Obj_ReleaseNotifyFlag.cpp) | `Obj_ReleaseNotifyFlag` | 35 |
