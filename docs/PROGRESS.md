# Matching progress

_Updated 2026-12-06 19:24 by `tools/match/progress.py`. Every number here is re-verified: each function was recompiled with VS2005 and compared byte for byte with the original Shadowrun.exe._

| | done | total | |
|---|---:|---:|---|
| **Functions** | 4,493 | 25,923 | `███░░░░░░░░░░░░░░░░░` 17.33% |
| **Code bytes** | 175,011 | 5,688,002 | `█░░░░░░░░░░░░░░░░░░░` 3.08% |
| Close (90-99.9%) | 44 | | |

## Over time

![history](history.svg)

Recent pace: **666 functions/hour** (at this pace the remaining 21,430 would take ~1 days).

## By function size

| size (bytes) | done | total | |
|---|---:|---:|---|
| 0-15 | 1,907 | 2,496 | `███████████░░░░` 76.4% |
| 16-63 | 1,952 | 8,819 | `███░░░░░░░░░░░░` 22.1% |
| 64-127 | 72 | 5,335 | `░░░░░░░░░░░░░░░` 1.3% |
| 128-511 | 539 | 6,925 | `█░░░░░░░░░░░░░░` 7.8% |
| 512-2047 | 23 | 2,041 | `░░░░░░░░░░░░░░░` 1.1% |
| 2048+ | 0 | 307 | `░░░░░░░░░░░░░░░` 0.0% |

## By game area (largest 25, by name prefix)

| area | done | total | |
|---|---:|---:|---|
| `Obj` | 355 | 1,597 | `███░░░░░░░░░░░░` 22.2% |
| `std::bad_alloc` | 111 | 1,381 | `█░░░░░░░░░░░░░░` 8.0% |
| `Wrap` | 191 | 983 | `███░░░░░░░░░░░░` 19.4% |
| `unnamed (FUN_...)` | 145 | 954 | `██░░░░░░░░░░░░░` 15.2% |
| `Class` | 112 | 646 | `███░░░░░░░░░░░░` 17.3% |
| `Vec` | 18 | 590 | `░░░░░░░░░░░░░░░` 3.1% |
| `List` | 50 | 506 | `█░░░░░░░░░░░░░░` 9.9% |
| `Global` | 27 | 455 | `█░░░░░░░░░░░░░░` 5.9% |
| `Tree` | 71 | 452 | `██░░░░░░░░░░░░░` 15.7% |
| `w` | 120 | 436 | `████░░░░░░░░░░░` 27.5% |
| `Array` | 34 | 373 | `█░░░░░░░░░░░░░░` 9.1% |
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
| `Pool` | 7 | 133 | `█░░░░░░░░░░░░░░` 5.3% |
| `Anim` | 8 | 123 | `█░░░░░░░░░░░░░░` 6.5% |

## Who is working on what

| who | claimed batches |
|---|---|
| briank9 | 218: big_009, big_010, big_011, big_012, big_013, big_014, big_015, big_016, big_017, big_018, big_019, big_020 ... |

## Latest matches

| address | function | bytes |
|---|---|---:|
| [00b81017](../matched/00b81017_Check_ValidateAndDispatch.cpp) | `Check_ValidateAndDispatch` | 40 |
| [00b80f95](../matched/00b80f95_Query_IsFlagEcBit2Clear.cpp) | `Query_IsFlagEcBit2Clear` | 40 |
| [006b57f0](../matched/006b57f0_Alloc_HighCapacityComponent.cpp) | `Alloc_HighCapacityComponent` | 40 |
| [006ae780](../matched/006ae780_PixelStorm_CreateComponent.cpp) | `PixelStorm_CreateComponent` | 40 |
| [007f6510](../matched/007f6510_Obj_CreateTagged.cpp) | `ProjectedParticle_Create` | 40 |
| [006b83b0](../matched/006b83b0_Obj_CreateTagged.cpp) | `Tracer_CreateInstance` | 40 |
| [00872ca0](../matched/00872ca0_Obj_CreateTagged.cpp) | `Ctor_AllocSmartlinkElement` | 40 |
| [005a1320](../matched/005a1320_Obj_CreateTagged.cpp) | `Gaia_CreateAreaOfOperation` | 40 |
| [00b47bb0](../matched/00b47bb0_Array_ReleaseSlot.cpp) | `Array_ReleaseSlot` | 40 |
| [006a4db0](../matched/006a4db0_PixelStorm_OrderFormEffect_vf0A.cpp) | `PixelStorm::OrderFormEffect::vf0A` | 40 |
| [00861a10](../matched/00861a10_Class_ForEachListNode.cpp) | `Class_ForEachListNode` | 40 |
| [0067beb0](../matched/0067beb0_Bitstream_Read16x4.cpp) | `Bitstream_Read16x4` | 40 |
| [0066a270](../matched/0066a270_Stats_AddInt64ToCounters.cpp) | `Stats_AddInt64ToCounters` | 40 |
| [00ab76f0](../matched/00ab76f0_Array_SwapRemoveAt.cpp) | `Array_SwapRemoveAt` | 40 |
| [0085b460](../matched/0085b460_sr_NetUpdate_vf0A.cpp) | `sr::NetUpdate::vf0A` | 40 |
