# Matching progress

_Updated 2026-12-08 15:45 by `tools/match/progress.py`. Every number here is re-verified: each function was recompiled with VS2005 and compared byte for byte with the original Shadowrun.exe._

| | done | total | |
|---|---:|---:|---|
| **Functions** | 17,539 | 25,918 | `██████████████░░░░░░` 67.67% |
| **Code bytes** | 1,638,305 | 5,695,086 | `██████░░░░░░░░░░░░░░` 28.77% |
| Close (90-99.9%) | 215 | | |

## Over time

![history](history.svg)

Recent pace: **156 functions/hour** (at this pace the remaining 8,379 would take ~2 days).

## By function size

![by function size](sizes.svg)

| size (bytes) | done | total | |
|---|---:|---:|---|
| 0-15 | 2,423 | 2,493 | `███████████████` 97.2% |
| 16-63 | 7,875 | 8,811 | `█████████████░░` 89.4% |
| 64-127 | 2,207 | 5,339 | `██████░░░░░░░░░` 41.3% |
| 128-511 | 4,918 | 6,924 | `███████████░░░░` 71.0% |
| 512-2047 | 116 | 2,043 | `█░░░░░░░░░░░░░░` 5.7% |
| 2048+ | 0 | 308 | `░░░░░░░░░░░░░░░` 0.0% |

## Top contributors

![top contributors](contributors.svg)


## By game area (largest 25, by name prefix)

| area | done | total | |
|---|---:|---:|---|
| `Obj` | 1,092 | 1,596 | `██████████░░░░░` 68.4% |
| `std::bad_alloc` | 1,085 | 1,381 | `████████████░░░` 78.6% |
| `Wrap` | 873 | 983 | `█████████████░░` 88.8% |
| `unnamed (FUN_...)` | 523 | 954 | `████████░░░░░░░` 54.8% |
| `Class` | 443 | 646 | `██████████░░░░░` 68.6% |
| `Vec` | 448 | 590 | `███████████░░░░` 75.9% |
| `List` | 403 | 506 | `████████████░░░` 79.6% |
| `Global` | 422 | 455 | `██████████████░` 92.7% |
| `Tree` | 418 | 452 | `██████████████░` 92.5% |
| `w` | 397 | 435 | `██████████████░` 91.3% |
| `Array` | 291 | 373 | `████████████░░░` 78.0% |
| `Table` | 179 | 297 | `█████████░░░░░░` 60.3% |
| `Xui` | 211 | 295 | `███████████░░░░` 71.5% |
| `std::length_error` | 225 | 227 | `███████████████` 99.1% |
| `Stub` | 218 | 220 | `███████████████` 99.1% |
| `Vector` | 180 | 215 | `█████████████░░` 83.7% |
| `Thunk` | 191 | 212 | `██████████████░` 90.1% |
| `Net` | 82 | 202 | `██████░░░░░░░░░` 40.6% |
| `Map` | 152 | 201 | `███████████░░░░` 75.6% |
| `Init` | 154 | 182 | `█████████████░░` 84.6% |
| `Handle` | 132 | 161 | `████████████░░░` 82.0% |
| `sr::Biped` | 82 | 154 | `████████░░░░░░░` 53.2% |
| `Singleton` | 138 | 150 | `██████████████░` 92.0% |
| `Pool` | 60 | 133 | `███████░░░░░░░░` 45.1% |
| `Anim` | 32 | 123 | `████░░░░░░░░░░░` 26.0% |

## Who is working on what

| who | working on now | batches finished |
|---|---|---:|
| briank9 | 8: big_1441, big_1446, big_1448, big_1449, big_1450, big_1451, big_1453, big_1454 | 1,168 |
| Bryman360 | 11: big_1526, big_1529, big_1530, big_1531, big_1532, big_1533, big_1536, big_1537, big_1538, big_1539, big_1540 | 540 |

## Latest matches

| address | function | bytes |
|---|---|---:|
| [00c17b40](../matched/00c17b40_Constraint_ComputeErrorScaled.cpp) | `Constraint_ComputeErrorScaled` | 269 |
| [00bce680](../matched/00bce680_DirectX_GenericInput_ctor_dtor.cpp) | `DirectX::GenericInput::ctor_dtor` | 272 |
| [00bcd350](../matched/00bcd350_Stream_WriteChildRecords.cpp) | `Stream_WriteChildRecords` | 302 |
| [00bcc640](../matched/00bcc640_Render_ProcessCubeFaces.cpp) | `Render_ProcessCubeFaces` | 297 |
| [00bc22f0](../matched/00bc22f0_Math_AngleDiffWrap.cpp) | `Math_AngleDiffWrap` | 298 |
| [00bc1d50](../matched/00bc1d50_std_bad_alloc_ctor_dtor.cpp) | `std::bad_alloc::ctor_dtor` | 298 |
| [00bbb800](../matched/00bbb800_Vec4_WithinTolerance.cpp) | `Vec4_WithinTolerance` | 296 |
| [00bb2d7e](../matched/00bb2d7e_Font_CacheLookupOrCreate.cpp) | `Font_CacheLookupOrCreate` | 272 |
| [00baba9c](../matched/00baba9c_Cache_InsertWideKeyEntry.cpp) | `Cache_InsertWideKeyEntry` | 302 |
| [00ba82bb](../matched/00ba82bb_Rect_FloorBoundsLocked.cpp) | `Rect_FloorBoundsLocked` | 301 |
| [00ba8134](../matched/00ba8134_Text_IsLineBreakAllowed.cpp) | `Text_IsLineBreakAllowed` | 314 |
| [00b9f27b](../matched/00b9f27b_Xui_LoadTextFile.cpp) | `Xui_LoadTextFile` | 310 |
| [00b9d861](../matched/00b9d861_Class_ResetFields.cpp) | `Class_ResetFields` | 297 |
| [00b950cf](../matched/00b950cf_Parse_BigEndianRecords.cpp) | `Parse_BigEndianRecords` | 270 |
| [00b94ef2](../matched/00b94ef2_Parse_WideCsvRecords.cpp) | `Parse_WideCsvRecords` | 297 |
