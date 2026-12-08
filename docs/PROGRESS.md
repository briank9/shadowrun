# Matching progress

_Updated 2026-12-07 23:37 by `tools/match/progress.py`. Every number here is re-verified: each function was recompiled with VS2005 and compared byte for byte with the original Shadowrun.exe._

| | done | total | |
|---|---:|---:|---|
| **Functions** | 15,470 | 25,919 | `████████████░░░░░░░░` 59.69% |
| **Code bytes** | 1,200,487 | 5,688,196 | `████░░░░░░░░░░░░░░░░` 21.10% |
| Close (90-99.9%) | 104 | | |

## Over time

![history](history.svg)

Recent pace: **98 functions/hour** (at this pace the remaining 10,449 would take ~4 days).

## By function size

| size (bytes) | done | total | |
|---|---:|---:|---|
| 0-15 | 2,424 | 2,494 | `███████████████` 97.2% |
| 16-63 | 7,557 | 8,816 | `█████████████░░` 85.7% |
| 64-127 | 2,166 | 5,335 | `██████░░░░░░░░░` 40.6% |
| 128-511 | 3,209 | 6,926 | `███████░░░░░░░░` 46.3% |
| 512-2047 | 114 | 2,041 | `█░░░░░░░░░░░░░░` 5.6% |
| 2048+ | 0 | 307 | `░░░░░░░░░░░░░░░` 0.0% |

## By game area (largest 25, by name prefix)

| area | done | total | |
|---|---:|---:|---|
| `Obj` | 970 | 1,596 | `█████████░░░░░░` 60.8% |
| `std::bad_alloc` | 1,002 | 1,381 | `███████████░░░░` 72.6% |
| `Wrap` | 865 | 983 | `█████████████░░` 88.0% |
| `unnamed (FUN_...)` | 470 | 954 | `███████░░░░░░░░` 49.3% |
| `Class` | 393 | 646 | `█████████░░░░░░` 60.8% |
| `Vec` | 421 | 590 | `███████████░░░░` 71.4% |
| `List` | 376 | 506 | `███████████░░░░` 74.3% |
| `Global` | 418 | 455 | `██████████████░` 91.9% |
| `Tree` | 406 | 452 | `█████████████░░` 89.8% |
| `w` | 378 | 436 | `█████████████░░` 86.7% |
| `Array` | 272 | 373 | `███████████░░░░` 72.9% |
| `Table` | 162 | 297 | `████████░░░░░░░` 54.5% |
| `Xui` | 194 | 295 | `██████████░░░░░` 65.8% |
| `std::length_error` | 225 | 227 | `███████████████` 99.1% |
| `Stub` | 218 | 220 | `███████████████` 99.1% |
| `Vector` | 173 | 215 | `████████████░░░` 80.5% |
| `Thunk` | 188 | 212 | `█████████████░░` 88.7% |
| `Net` | 54 | 202 | `████░░░░░░░░░░░` 26.7% |
| `Map` | 139 | 201 | `██████████░░░░░` 69.2% |
| `Init` | 151 | 182 | `████████████░░░` 83.0% |
| `Handle` | 127 | 161 | `████████████░░░` 78.9% |
| `sr::Biped` | 72 | 154 | `███████░░░░░░░░` 46.8% |
| `Singleton` | 136 | 150 | `██████████████░` 90.7% |
| `Pool` | 52 | 133 | `██████░░░░░░░░░` 39.1% |
| `Anim` | 19 | 123 | `██░░░░░░░░░░░░░` 15.4% |

## Who is working on what

| who | claimed batches |
|---|---|
| Bryman360 | 39: big_506, big_507, big_508, big_511, big_516, big_517, big_518, big_521, big_526, big_527, big_530, big_533 ... |
| briank9 | 778: big_009, big_010, big_011, big_012, big_013, big_014, big_015, big_016, big_017, big_018, big_019, big_020 ... |

## Latest matches

| address | function | bytes |
|---|---|---:|
| [007145e0](../matched/007145e0_Array_DestroyRange0x150.cpp) | `Array_DestroyRange0x150` | 56 |
| [006b9f90](../matched/006b9f90_PixelStorm_Layer_ctor_dtor.cpp) | `PixelStorm::Layer::ctor_dtor` | 56 |
| [00675940](../matched/00675940_PC_DInput_vf0B.cpp) | `PC::DInput::vf0B` | 56 |
| [00668ef0](../matched/00668ef0_w_ResetEvent.cpp) | `w_ResetEvent` | 56 |
| [0065d5d0](../matched/0065d5d0_BitWriter_WriteBits.cpp) | `BitWriter_WriteBits` | 56 |
| [00639d60](../matched/00639d60_Msg_ReadFlagAnd16Bits.cpp) | `Msg_ReadFlagAnd16Bits` | 56 |
| [00639d20](../matched/00639d20_Msg_WriteFlagAndBytes16.cpp) | `Msg_WriteFlagAndBytes16` | 56 |
| [00639c80](../matched/00639c80_Msg_ReadFlagThen8Bits.cpp) | `Msg_ReadFlagThen8Bits` | 56 |
| [00639c40](../matched/00639c40_Bitstream_WriteHeader9.cpp) | `Bitstream_WriteHeader9` | 56 |
| [00497a30](../matched/00497a30_File_OpenReadOnlyThenInit.cpp) | `File_OpenReadOnlyThenInit` | 56 |
| [00ab2da0](../matched/00ab2da0_Obj_ForwardSubsystemRadius.cpp) | `Obj_ForwardSubsystemRadius` | 56 |
| [0060a070](../matched/0060a070_Struct_CopyResetFlags.cpp) | `Struct_CopyResetFlags` | 56 |
| [005f2a90](../matched/005f2a90_Array_CopyBackward28.cpp) | `Array_CopyBackward28` | 56 |
| [005f2a10](../matched/005f2a10_Array_CopyRecords0x28.cpp) | `Array_CopyRecords0x28` | 56 |
| [005b8010](../matched/005b8010_gaia_State_ctor_dtor.cpp) | `gaia::State::ctor_dtor` | 56 |
