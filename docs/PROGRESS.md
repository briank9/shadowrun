# Matching progress

_Updated 2026-12-06 19:54 by `tools/match/progress.py`. Every number here is re-verified: each function was recompiled with VS2005 and compared byte for byte with the original Shadowrun.exe._

| | done | total | |
|---|---:|---:|---|
| **Functions** | 6,345 | 25,923 | `█████░░░░░░░░░░░░░░░` 24.48% |
| **Code bytes** | 440,107 | 5,688,002 | `██░░░░░░░░░░░░░░░░░░` 7.74% |
| Close (90-99.9%) | 26 | | |

## Over time

![history](history.svg)

Recent pace: **1,068 functions/hour** (at this pace the remaining 19,578 would take ~1 days).

## By function size

| size (bytes) | done | total | |
|---|---:|---:|---|
| 0-15 | 1,907 | 2,496 | `███████████░░░░` 76.4% |
| 16-63 | 2,635 | 8,819 | `████░░░░░░░░░░░` 29.9% |
| 64-127 | 439 | 5,335 | `█░░░░░░░░░░░░░░` 8.2% |
| 128-511 | 1,340 | 6,925 | `███░░░░░░░░░░░░` 19.4% |
| 512-2047 | 24 | 2,041 | `░░░░░░░░░░░░░░░` 1.2% |
| 2048+ | 0 | 307 | `░░░░░░░░░░░░░░░` 0.0% |

## By game area (largest 25, by name prefix)

| area | done | total | |
|---|---:|---:|---|
| `Obj` | 434 | 1,597 | `████░░░░░░░░░░░` 27.2% |
| `std::bad_alloc` | 923 | 1,381 | `██████████░░░░░` 66.8% |
| `Wrap` | 345 | 983 | `█████░░░░░░░░░░` 35.1% |
| `unnamed (FUN_...)` | 175 | 954 | `███░░░░░░░░░░░░` 18.3% |
| `Class` | 145 | 646 | `███░░░░░░░░░░░░` 22.4% |
| `Vec` | 21 | 590 | `█░░░░░░░░░░░░░░` 3.6% |
| `List` | 56 | 506 | `██░░░░░░░░░░░░░` 11.1% |
| `Global` | 28 | 455 | `█░░░░░░░░░░░░░░` 6.2% |
| `Tree` | 74 | 452 | `██░░░░░░░░░░░░░` 16.4% |
| `w` | 167 | 436 | `██████░░░░░░░░░` 38.3% |
| `Array` | 40 | 373 | `██░░░░░░░░░░░░░` 10.7% |
| `Table` | 39 | 297 | `██░░░░░░░░░░░░░` 13.1% |
| `Xui` | 60 | 295 | `███░░░░░░░░░░░░` 20.3% |
| `std::length_error` | 225 | 227 | `███████████████` 99.1% |
| `Stub` | 165 | 221 | `███████████░░░░` 74.7% |
| `Vector` | 7 | 215 | `░░░░░░░░░░░░░░░` 3.3% |
| `Thunk` | 39 | 212 | `███░░░░░░░░░░░░` 18.4% |
| `Net` | 23 | 202 | `██░░░░░░░░░░░░░` 11.4% |
| `Map` | 9 | 201 | `█░░░░░░░░░░░░░░` 4.5% |
| `Init` | 106 | 182 | `█████████░░░░░░` 58.2% |
| `Handle` | 5 | 161 | `░░░░░░░░░░░░░░░` 3.1% |
| `sr::Biped` | 30 | 154 | `███░░░░░░░░░░░░` 19.5% |
| `Singleton` | 4 | 150 | `░░░░░░░░░░░░░░░` 2.7% |
| `Pool` | 9 | 133 | `█░░░░░░░░░░░░░░` 6.8% |
| `Anim` | 8 | 123 | `█░░░░░░░░░░░░░░` 6.5% |

## Who is working on what

| who | claimed batches |
|---|---|
| briank9 | 254: big_009, big_010, big_011, big_012, big_013, big_014, big_015, big_016, big_017, big_018, big_019, big_020 ... |

## Latest matches

| address | function | bytes |
|---|---|---:|
| [007fd550](../matched/007fd550_Class_DestroyArray12.cpp) | `Class_DestroyArray12` | 42 |
| [007d22a0](../matched/007d22a0_Obj_CopyStateSnapshotPair.cpp) | `Obj_CopyStateSnapshotPair` | 42 |
| [007a4a70](../matched/007a4a70_Vec_DestroyArray.cpp) | `Vec_DestroyArray` | 42 |
| [00755200](../matched/00755200_Class_GetLookupField48.cpp) | `Class_GetLookupField48` | 42 |
| [00753e40](../matched/00753e40_Get_Vec4FromFields.cpp) | `Get_Vec4FromFields` | 42 |
| [0074c210](../matched/0074c210_CopyRangeQwords.cpp) | `CopyRangeQwords` | 42 |
| [006e8b90](../matched/006e8b90_PixelStorm_Offset_vf02.cpp) | `PixelStorm::Offset::vf02` | 42 |
| [0068f910](../matched/0068f910_Obj_CopyPairFromSource.cpp) | `Obj_CopyPairFromSource` | 42 |
| [00681200](../matched/00681200_Obj_IsValidStateFlags.cpp) | `Obj_IsValidStateFlags` | 42 |
| [00435720](../matched/00435720_Class_CloseAndReturnZero.cpp) | `Class_CloseAndReturnZero` | 38 |
| [00752050](../matched/00752050_sr_srGameType_vf93.cpp) | `sr::srGameType::vf93` | 42 |
| [00821030](../matched/00821030_sr_State_Panic_vf37.cpp) | `sr::State_Panic::vf37` | 138 |
| [007a66b0](../matched/007a66b0_Flags_TestBit9AtIndex.cpp) | `Flags_TestBit9AtIndex` | 42 |
| [00bd7f50](../matched/00bd7f50_Netlib_Console_vf00.cpp) | `Netlib::Console::vf00` | 41 |
| [0043d7d0](../matched/0043d7d0_Probe_FallbackChainD.cpp) | `Probe_FallbackChainD` | 53 |
