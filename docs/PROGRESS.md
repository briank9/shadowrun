# Matching progress

_Updated 2026-12-06 22:53 by `tools/match/progress.py`. Every number here is re-verified: each function was recompiled with VS2005 and compared byte for byte with the original Shadowrun.exe._

| | done | total | |
|---|---:|---:|---|
| **Functions** | 7,994 | 25,922 | `██████░░░░░░░░░░░░░░` 30.84% |
| **Code bytes** | 530,652 | 5,688,002 | `██░░░░░░░░░░░░░░░░░░` 9.33% |
| Close (90-99.9%) | 27 | | |

## Over time

![history](history.svg)

Recent pace: **840 functions/hour** (at this pace the remaining 17,928 would take ~1 days).

## By function size

| size (bytes) | done | total | |
|---|---:|---:|---|
| 0-15 | 2,221 | 2,495 | `█████████████░░` 89.0% |
| 16-63 | 3,801 | 8,819 | `██████░░░░░░░░░` 43.1% |
| 64-127 | 474 | 5,335 | `█░░░░░░░░░░░░░░` 8.9% |
| 128-511 | 1,430 | 6,925 | `███░░░░░░░░░░░░` 20.6% |
| 512-2047 | 68 | 2,041 | `░░░░░░░░░░░░░░░` 3.3% |
| 2048+ | 0 | 307 | `░░░░░░░░░░░░░░░` 0.0% |

## By game area (largest 25, by name prefix)

| area | done | total | |
|---|---:|---:|---|
| `Obj` | 552 | 1,597 | `█████░░░░░░░░░░` 34.6% |
| `std::bad_alloc` | 923 | 1,381 | `██████████░░░░░` 66.8% |
| `Wrap` | 548 | 983 | `████████░░░░░░░` 55.7% |
| `unnamed (FUN_...)` | 215 | 954 | `███░░░░░░░░░░░░` 22.5% |
| `Class` | 197 | 646 | `█████░░░░░░░░░░` 30.5% |
| `Vec` | 68 | 590 | `██░░░░░░░░░░░░░` 11.5% |
| `List` | 127 | 506 | `████░░░░░░░░░░░` 25.1% |
| `Global` | 157 | 455 | `█████░░░░░░░░░░` 34.5% |
| `Tree` | 95 | 452 | `███░░░░░░░░░░░░` 21.0% |
| `w` | 184 | 436 | `██████░░░░░░░░░` 42.2% |
| `Array` | 66 | 373 | `███░░░░░░░░░░░░` 17.7% |
| `Table` | 47 | 297 | `██░░░░░░░░░░░░░` 15.8% |
| `Xui` | 71 | 295 | `████░░░░░░░░░░░` 24.1% |
| `std::length_error` | 225 | 227 | `███████████████` 99.1% |
| `Stub` | 211 | 220 | `██████████████░` 95.9% |
| `Vector` | 48 | 215 | `███░░░░░░░░░░░░` 22.3% |
| `Thunk` | 100 | 212 | `███████░░░░░░░░` 47.2% |
| `Net` | 24 | 202 | `██░░░░░░░░░░░░░` 11.9% |
| `Map` | 11 | 201 | `█░░░░░░░░░░░░░░` 5.5% |
| `Init` | 129 | 182 | `███████████░░░░` 70.9% |
| `Handle` | 9 | 161 | `█░░░░░░░░░░░░░░` 5.6% |
| `sr::Biped` | 32 | 154 | `███░░░░░░░░░░░░` 20.8% |
| `Singleton` | 34 | 150 | `███░░░░░░░░░░░░` 22.7% |
| `Pool` | 11 | 133 | `█░░░░░░░░░░░░░░` 8.3% |
| `Anim` | 8 | 123 | `█░░░░░░░░░░░░░░` 6.5% |

## Who is working on what

| who | claimed batches |
|---|---|
| briank9 | 257: big_009, big_010, big_011, big_012, big_013, big_014, big_015, big_016, big_017, big_018, big_019, big_020 ... |

## Latest matches

| address | function | bytes |
|---|---|---:|
| [00642cd0](../matched/00642cd0_Netlib_AbstractMessageClass_ctor_dtor.cpp) | `Netlib::AbstractMessageClass::ctor_dtor` | 131 |
| [00410ae0](../matched/00410ae0_List_ClearNodes.cpp) | `List_ClearNodes` | 57 |
| [00640040](../matched/00640040_Message_ForwardVf01_Route.cpp) | `Message_ForwardVf01_Route` | 46 |
| [006104f0](../matched/006104f0_FUN_006104f0.cpp) | `FUN_006104f0` | 29 |
| [0060e590](../matched/0060e590_Thunk_Sync_ResetEventAndEnter.cpp) | `Thunk_Sync_ResetEventAndEnter` | 24 |
| [0060e0d0](../matched/0060e0d0_Wrap_TailPoolReleaseNodes.cpp) | `Wrap_TailPoolReleaseNodes` | 12 |
| [006094c0](../matched/006094c0_Obj_FreeWithDecodedHook.cpp) | `Obj_FreeWithDecodedHook` | 38 |
| [00609cd0](../matched/00609cd0_CustomMemory_vf07.cpp) | `CustomMemory::vf07` | 21 |
| [006083f0](../matched/006083f0_Call3_00608e90.cpp) | `Call3_00608e90` | 38 |
| [0067fec0](../matched/0067fec0_List_InitSentinelFlagged.cpp) | `List_InitSentinelFlagged` | 43 |
| [006083a0](../matched/006083a0_Wrap_Forward_006083a0.cpp) | `Wrap_Forward_006083a0` | 30 |
| [00607820](../matched/00607820_gaia_AIMap_GridPath_vf00.cpp) | `gaia::AIMap_GridPath::vf00` | 33 |
| [006076f0](../matched/006076f0_gaia_AIMap_GridPath_ctor_dtor.cpp) | `gaia::AIMap_GridPath::ctor_dtor` | 129 |
| [00607200](../matched/00607200_gaia_AIMap_GridPath_vf03.cpp) | `gaia::AIMap_GridPath::vf03` | 28 |
| [00606a40](../matched/00606a40_gaia_AIMap_FlyPath_vf00.cpp) | `gaia::AIMap_FlyPath::vf00` | 33 |
