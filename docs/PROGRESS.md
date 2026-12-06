# Matching progress

_Updated 2026-12-06 16:32 by `tools/match/progress.py`. Every number here is re-verified: each function was recompiled with VS2005 and compared byte for byte with the original Shadowrun.exe._

| | done | total | |
|---|---:|---:|---|
| **Functions** | 2,665 | 25,923 | `██░░░░░░░░░░░░░░░░░░` 10.28% |
| **Code bytes** | 60,635 | 5,688,002 | `░░░░░░░░░░░░░░░░░░░░` 1.07% |
| Close (90-99.9%) | 28 | | |

## Over time

![history](history.svg)

Recent pace: **872 functions/hour** (at this pace the remaining 23,258 would take ~1 days).

## By function size

| size (bytes) | done | total | |
|---|---:|---:|---|
| 0-15 | 1,905 | 2,496 | `███████████░░░░` 76.3% |
| 16-63 | 566 | 8,819 | `█░░░░░░░░░░░░░░` 6.4% |
| 64-127 | 31 | 5,335 | `░░░░░░░░░░░░░░░` 0.6% |
| 128-511 | 149 | 6,925 | `░░░░░░░░░░░░░░░` 2.2% |
| 512-2047 | 14 | 2,041 | `░░░░░░░░░░░░░░░` 0.7% |
| 2048+ | 0 | 307 | `░░░░░░░░░░░░░░░` 0.0% |

## By game area (largest 25, by name prefix)

| area | done | total | |
|---|---:|---:|---|
| `Obj` | 160 | 1,597 | `██░░░░░░░░░░░░░` 10.0% |
| `std::bad_alloc` | 6 | 1,381 | `░░░░░░░░░░░░░░░` 0.4% |
| `Wrap` | 91 | 983 | `█░░░░░░░░░░░░░░` 9.3% |
| `unnamed (FUN_...)` | 84 | 954 | `█░░░░░░░░░░░░░░` 8.8% |
| `Class` | 52 | 646 | `█░░░░░░░░░░░░░░` 8.0% |
| `Vec` | 6 | 590 | `░░░░░░░░░░░░░░░` 1.0% |
| `List` | 7 | 506 | `░░░░░░░░░░░░░░░` 1.4% |
| `Global` | 20 | 455 | `█░░░░░░░░░░░░░░` 4.4% |
| `Tree` | 2 | 452 | `░░░░░░░░░░░░░░░` 0.4% |
| `w` | 59 | 436 | `██░░░░░░░░░░░░░` 13.5% |
| `Array` | 13 | 373 | `█░░░░░░░░░░░░░░` 3.5% |
| `Table` | 15 | 297 | `█░░░░░░░░░░░░░░` 5.1% |
| `Xui` | 2 | 294 | `░░░░░░░░░░░░░░░` 0.7% |
| `std::length_error` | 0 | 227 | `░░░░░░░░░░░░░░░` 0.0% |
| `Stub` | 161 | 221 | `███████████░░░░` 72.9% |
| `Vector` | 2 | 215 | `░░░░░░░░░░░░░░░` 0.9% |
| `Thunk` | 26 | 212 | `██░░░░░░░░░░░░░` 12.3% |
| `Net` | 3 | 202 | `░░░░░░░░░░░░░░░` 1.5% |
| `Map` | 4 | 201 | `░░░░░░░░░░░░░░░` 2.0% |
| `Init` | 6 | 182 | `░░░░░░░░░░░░░░░` 3.3% |
| `Handle` | 2 | 161 | `░░░░░░░░░░░░░░░` 1.2% |
| `sr::Biped` | 19 | 154 | `██░░░░░░░░░░░░░` 12.3% |
| `Singleton` | 3 | 150 | `░░░░░░░░░░░░░░░` 2.0% |
| `Pool` | 0 | 133 | `░░░░░░░░░░░░░░░` 0.0% |
| `Anim` | 2 | 123 | `░░░░░░░░░░░░░░░` 1.6% |

## Who is working on what

| who | claimed batches |
|---|---|
| briank9 | 56: big_009, big_010, big_011, big_012, big_013, big_014, big_015, big_016, big_017, big_018, big_019, big_020 ... |

## Latest matches

| address | function | bytes |
|---|---|---:|
| [00bac1ba](../matched/00bac1ba_png_warning.cpp) | `Obj_InvokeCallback44` | 23 |
| [00bac176](../matched/00bac176_png_set_error_fn.cpp) | `Obj_SetRangeFields40` | 28 |
| [00bac1fd](../matched/00bac1fd_png_chunk_warning.cpp) | `Log_FormatEscapedNameCallback` | 58 |
| [008bf770](../matched/008bf770_sr_ReloadComboHolder_vf0E.cpp) | `sr::ReloadComboHolder::vf0E` | 24 |
| [00bac1d1](../matched/00bac1d1_png_chunk_error.cpp) | `Unwind_LongjmpWrap` | 43 |
| [00bac0c4](../matched/00bac0c4_png_format_buffer.cpp) | `Log_FormatEscapedName` | 165 |
| [005d8690](../matched/005d8690_Ptr_ReleaseAndNull.cpp) | `Ptr_ReleaseAndNull` | 24 |
| [00bac19c](../matched/00bac19c_png_error.cpp) | `w_longjmp` | 29 |
| [00744f60](../matched/00744f60_Table_GetValueById.cpp) | `Table_GetValueById` | 131 |
| [00744ed0](../matched/00744ed0_Table_GetValueByKey.cpp) | `Table_GetValueByKey` | 131 |
| [0059b220](../matched/0059b220_gaia_Encounter_vf32.cpp) | `gaia::Encounter::vf32` | 24 |
| [00582f60](../matched/00582f60_w_SetEvent.cpp) | `w_SetEvent` | 24 |
| [00768690](../matched/00768690_sr_srGameTypeCTF_vf4E.cpp) | `sr::srGameTypeCTF::vf4E` | 24 |
| [007658a0](../matched/007658a0_sr_srGameTypeExtraction_vf4E.cpp) | `sr::srGameTypeExtraction::vf4E` | 24 |
| [007639a0](../matched/007639a0_sr_srGameTypeDeathMatch_vf4E.cpp) | `sr::srGameTypeDeathMatch::vf4E` | 24 |
