# Matching progress

_Updated 2026-12-06 18:25 by `tools/match/progress.py`. Every number here is re-verified: each function was recompiled with VS2005 and compared byte for byte with the original Shadowrun.exe._

| | done | total | |
|---|---:|---:|---|
| **Functions** | 3,378 | 25,923 | `███░░░░░░░░░░░░░░░░░` 13.03% |
| **Code bytes** | 104,634 | 5,688,002 | `░░░░░░░░░░░░░░░░░░░░` 1.84% |
| Close (90-99.9%) | 37 | | |

## Over time

![history](history.svg)

Recent pace: **464 functions/hour** (at this pace the remaining 22,545 would take ~2 days).

## By function size

| size (bytes) | done | total | |
|---|---:|---:|---|
| 0-15 | 1,907 | 2,496 | `███████████░░░░` 76.4% |
| 16-63 | 1,134 | 8,819 | `██░░░░░░░░░░░░░` 12.9% |
| 64-127 | 51 | 5,335 | `░░░░░░░░░░░░░░░` 1.0% |
| 128-511 | 263 | 6,925 | `█░░░░░░░░░░░░░░` 3.8% |
| 512-2047 | 23 | 2,041 | `░░░░░░░░░░░░░░░` 1.1% |
| 2048+ | 0 | 307 | `░░░░░░░░░░░░░░░` 0.0% |

## By game area (largest 25, by name prefix)

| area | done | total | |
|---|---:|---:|---|
| `Obj` | 235 | 1,597 | `██░░░░░░░░░░░░░` 14.7% |
| `std::bad_alloc` | 14 | 1,381 | `░░░░░░░░░░░░░░░` 1.0% |
| `Wrap` | 158 | 983 | `██░░░░░░░░░░░░░` 16.1% |
| `unnamed (FUN_...)` | 108 | 954 | `██░░░░░░░░░░░░░` 11.3% |
| `Class` | 72 | 646 | `██░░░░░░░░░░░░░` 11.1% |
| `Vec` | 9 | 590 | `░░░░░░░░░░░░░░░` 1.5% |
| `List` | 33 | 506 | `█░░░░░░░░░░░░░░` 6.5% |
| `Global` | 24 | 455 | `█░░░░░░░░░░░░░░` 5.3% |
| `Tree` | 64 | 452 | `██░░░░░░░░░░░░░` 14.2% |
| `w` | 86 | 436 | `███░░░░░░░░░░░░` 19.7% |
| `Array` | 16 | 373 | `█░░░░░░░░░░░░░░` 4.3% |
| `Table` | 26 | 297 | `█░░░░░░░░░░░░░░` 8.8% |
| `Xui` | 5 | 294 | `░░░░░░░░░░░░░░░` 1.7% |
| `std::length_error` | 0 | 227 | `░░░░░░░░░░░░░░░` 0.0% |
| `Stub` | 162 | 221 | `███████████░░░░` 73.3% |
| `Vector` | 2 | 215 | `░░░░░░░░░░░░░░░` 0.9% |
| `Thunk` | 33 | 212 | `██░░░░░░░░░░░░░` 15.6% |
| `Net` | 11 | 202 | `█░░░░░░░░░░░░░░` 5.4% |
| `Map` | 6 | 201 | `░░░░░░░░░░░░░░░` 3.0% |
| `Init` | 8 | 182 | `█░░░░░░░░░░░░░░` 4.4% |
| `Handle` | 4 | 161 | `░░░░░░░░░░░░░░░` 2.5% |
| `sr::Biped` | 21 | 154 | `██░░░░░░░░░░░░░` 13.6% |
| `Singleton` | 3 | 150 | `░░░░░░░░░░░░░░░` 2.0% |
| `Pool` | 1 | 133 | `░░░░░░░░░░░░░░░` 0.8% |
| `Anim` | 4 | 123 | `░░░░░░░░░░░░░░░` 3.3% |

## Who is working on what

| who | claimed batches |
|---|---|
| briank9 | 113: big_009, big_010, big_011, big_012, big_013, big_014, big_015, big_016, big_017, big_018, big_019, big_020 ... |

## Latest matches

| address | function | bytes |
|---|---|---:|
| [00b777c9](../matched/00b777c9_Obj_SetDirtyAndAssignName.cpp) | `Obj_SetDirtyAndAssignName` | 29 |
| [0073f510](../matched/0073f510_std_bad_alloc_ctor_dtor.cpp) | `std::bad_alloc::ctor_dtor` | 133 |
| [0068afb0](../matched/0068afb0_Wrap_AuthorizeStateObjectInit.cpp) | `Wrap_AuthorizeStateObjectInit` | 63 |
| [0068af70](../matched/0068af70_Wrap_AuthorizeRecordType5.cpp) | `Wrap_AuthorizeRecordType5` | 30 |
| [00b763a7](../matched/00b763a7_Hash_StringBy33.cpp) | `Hash_StringBy33` | 29 |
| [007a9600](../matched/007a9600_Class_SetTimestampNow.cpp) | `Class_SetTimestampNow` | 29 |
| [0073f360](../matched/0073f360_std_bad_alloc_ctor_dtor.cpp) | `std::bad_alloc::ctor_dtor` | 133 |
| [0044f800](../matched/0044f800_CSRSmartlinkHUD_vf16.cpp) | `CSRSmartlinkHUD::vf16` | 30 |
| [00439410](../matched/00439410_Array_FillRange.cpp) | `Array_FillRange` | 30 |
| [00436fd0](../matched/00436fd0_w__itow_s.cpp) | `w__itow_s` | 30 |
| [00b81a6f](../matched/00b81a6f_Obj_ReleaseLookupEntry.cpp) | `Obj_ReleaseLookupEntry` | 29 |
| [00c213c0](../matched/00c213c0_Obj_NotifyIfFieldsSet.cpp) | `Obj_NotifyIfFieldsSet` | 29 |
| [00bcad00](../matched/00bcad00_Wrap_Unk_00bc9930.cpp) | `Wrap_Unk_00bc9930` | 29 |
| [00bca6b0](../matched/00bca6b0_Wrap_RecordTransformHist.cpp) | `Wrap_RecordTransformHist` | 29 |
| [0073f2d0](../matched/0073f2d0_std_bad_alloc_ctor_dtor.cpp) | `std::bad_alloc::ctor_dtor` | 133 |
