# Matching progress

_Updated 2026-12-06 17:56 by `tools/match/progress.py`. Every number here is re-verified: each function was recompiled with VS2005 and compared byte for byte with the original Shadowrun.exe._

| | done | total | |
|---|---:|---:|---|
| **Functions** | 2,775 | 25,923 | `██░░░░░░░░░░░░░░░░░░` 10.70% |
| **Code bytes** | 78,211 | 5,688,002 | `░░░░░░░░░░░░░░░░░░░░` 1.38% |
| Close (90-99.9%) | 29 | | |

## Over time

![history](history.svg)

Recent pace: **256 functions/hour** (at this pace the remaining 23,148 would take ~4 days).

## By function size

| size (bytes) | done | total | |
|---|---:|---:|---|
| 0-15 | 1,907 | 2,496 | `███████████░░░░` 76.4% |
| 16-63 | 626 | 8,819 | `█░░░░░░░░░░░░░░` 7.1% |
| 64-127 | 45 | 5,335 | `░░░░░░░░░░░░░░░` 0.8% |
| 128-511 | 174 | 6,925 | `░░░░░░░░░░░░░░░` 2.5% |
| 512-2047 | 23 | 2,041 | `░░░░░░░░░░░░░░░` 1.1% |
| 2048+ | 0 | 307 | `░░░░░░░░░░░░░░░` 0.0% |

## By game area (largest 25, by name prefix)

| area | done | total | |
|---|---:|---:|---|
| `Obj` | 181 | 1,597 | `██░░░░░░░░░░░░░` 11.3% |
| `std::bad_alloc` | 6 | 1,381 | `░░░░░░░░░░░░░░░` 0.4% |
| `Wrap` | 95 | 983 | `█░░░░░░░░░░░░░░` 9.7% |
| `unnamed (FUN_...)` | 88 | 954 | `█░░░░░░░░░░░░░░` 9.2% |
| `Class` | 56 | 646 | `█░░░░░░░░░░░░░░` 8.7% |
| `Vec` | 6 | 590 | `░░░░░░░░░░░░░░░` 1.0% |
| `List` | 7 | 506 | `░░░░░░░░░░░░░░░` 1.4% |
| `Global` | 20 | 455 | `█░░░░░░░░░░░░░░` 4.4% |
| `Tree` | 2 | 452 | `░░░░░░░░░░░░░░░` 0.4% |
| `w` | 63 | 436 | `██░░░░░░░░░░░░░` 14.4% |
| `Array` | 14 | 373 | `█░░░░░░░░░░░░░░` 3.8% |
| `Table` | 17 | 297 | `█░░░░░░░░░░░░░░` 5.7% |
| `Xui` | 2 | 294 | `░░░░░░░░░░░░░░░` 0.7% |
| `std::length_error` | 0 | 227 | `░░░░░░░░░░░░░░░` 0.0% |
| `Stub` | 161 | 221 | `███████████░░░░` 72.9% |
| `Vector` | 2 | 215 | `░░░░░░░░░░░░░░░` 0.9% |
| `Thunk` | 27 | 212 | `██░░░░░░░░░░░░░` 12.7% |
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
| [00baef69](../matched/00baef69_png_sig_cmp.cpp) | `Cmp_StaticKeyPrefix` | 73 |
| [00bb3dd0](../matched/00bb3dd0_png_set_sRGB_gAMA_and_cHRM.cpp) | `Obj_ApplyDefaultsIfValid` | 55 |
| [00bb3d8a](../matched/00bb3d8a_png_set_PLTE.cpp) | `FUN_00bb3d8a` | 38 |
| [00bb3e07](../matched/00bb3e07_png_set_tRNS.cpp) | `Obj_SetKeyFieldsAndFlag` | 73 |
| [00bb3db0](../matched/00bb3db0_png_set_sRGB.cpp) | `FUN_00bb3db0` | 32 |
| [00bb16ee](../matched/00bb16ee_png_handle_sRGB.cpp) | `Png_HandleSRGBChunk` | 223 |
| [00bb3cb2](../matched/00bb3cb2_png_set_gAMA.cpp) | `Obj_SetFlagAndValue` | 29 |
| [00bb3ccf](../matched/00bb3ccf_png_set_IHDR.cpp) | `Image_SetupDescriptor` | 187 |
| [00bb17d1](../matched/00bb17d1_png_handle_tRNS.cpp) | `Stream_WriteControlPacket` | 412 |
| [00bb1291](../matched/00bb1291_png_handle_IHDR.cpp) | `Exc_JumpToHandler` | 482 |
| [00bb19b5](../matched/00bb19b5_png_read_finish_row.cpp) | `Stream_ReadChunkLoop` | 523 |
| [00bb196f](../matched/00bb196f_png_handle_unknown.cpp) | `Stream_ValidateAndWriteBytes` | 70 |
| [00bb159c](../matched/00bb159c_png_handle_IEND.cpp) | `Ctx_LongjmpOnFailure` | 62 |
| [00bb1473](../matched/00bb1473_png_handle_PLTE.cpp) | `Stream_WriteBytesTriples` | 297 |
| [00bb15e1](../matched/00bb15e1_png_handle_gAMA.cpp) | `Obj_ApplyTimeoutScaled` | 265 |
