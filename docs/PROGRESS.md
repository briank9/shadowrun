# Matching progress

_Updated 2026-12-06 19:26 by `tools/match/progress.py`. Every number here is re-verified: each function was recompiled with VS2005 and compared byte for byte with the original Shadowrun.exe._

| | done | total | |
|---|---:|---:|---|
| **Functions** | 4,532 | 25,922 | `███░░░░░░░░░░░░░░░░░` 17.48% |
| **Code bytes** | 177,610 | 5,687,963 | `█░░░░░░░░░░░░░░░░░░░` 3.12% |
| Close (90-99.9%) | 38 | | |

## Over time

![history](history.svg)

Recent pace: **671 functions/hour** (at this pace the remaining 21,390 would take ~1 days).

## By function size

| size (bytes) | done | total | |
|---|---:|---:|---|
| 0-15 | 1,907 | 2,496 | `███████████░░░░` 76.4% |
| 16-63 | 1,985 | 8,818 | `███░░░░░░░░░░░░` 22.5% |
| 64-127 | 73 | 5,335 | `░░░░░░░░░░░░░░░` 1.4% |
| 128-511 | 543 | 6,925 | `█░░░░░░░░░░░░░░` 7.8% |
| 512-2047 | 24 | 2,041 | `░░░░░░░░░░░░░░░` 1.2% |
| 2048+ | 0 | 307 | `░░░░░░░░░░░░░░░` 0.0% |

## By game area (largest 25, by name prefix)

| area | done | total | |
|---|---:|---:|---|
| `Obj` | 365 | 1,597 | `███░░░░░░░░░░░░` 22.9% |
| `std::bad_alloc` | 111 | 1,381 | `█░░░░░░░░░░░░░░` 8.0% |
| `Wrap` | 193 | 983 | `███░░░░░░░░░░░░` 19.6% |
| `unnamed (FUN_...)` | 146 | 954 | `██░░░░░░░░░░░░░` 15.3% |
| `Class` | 115 | 646 | `███░░░░░░░░░░░░` 17.8% |
| `Vec` | 18 | 590 | `░░░░░░░░░░░░░░░` 3.1% |
| `List` | 51 | 506 | `██░░░░░░░░░░░░░` 10.1% |
| `Global` | 27 | 455 | `█░░░░░░░░░░░░░░` 5.9% |
| `Tree` | 71 | 452 | `██░░░░░░░░░░░░░` 15.7% |
| `w` | 122 | 436 | `████░░░░░░░░░░░` 28.0% |
| `Array` | 35 | 373 | `█░░░░░░░░░░░░░░` 9.4% |
| `Table` | 37 | 297 | `██░░░░░░░░░░░░░` 12.5% |
| `Xui` | 32 | 294 | `██░░░░░░░░░░░░░` 10.9% |
| `std::length_error` | 0 | 227 | `░░░░░░░░░░░░░░░` 0.0% |
| `Stub` | 165 | 221 | `███████████░░░░` 74.7% |
| `Vector` | 7 | 215 | `░░░░░░░░░░░░░░░` 3.3% |
| `Thunk` | 37 | 212 | `███░░░░░░░░░░░░` 17.5% |
| `Net` | 20 | 202 | `█░░░░░░░░░░░░░░` 9.9% |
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
| briank9 | 219: big_009, big_010, big_011, big_012, big_013, big_014, big_015, big_016, big_017, big_018, big_019, big_020 ... |

## Latest matches

| address | function | bytes |
|---|---|---:|
| [006395a0](../matched/006395a0_Net_ShutdownNotifications.cpp) | `Net_ShutdownNotifications` | 137 |
| [00714010](../matched/00714010_Credits_PlayMovie.cpp) | `Credits_PlayMovie` | 137 |
| [0041c460](../matched/0041c460_List_InitEmptyHeadNode.cpp) | `List_InitEmptyHeadNode` | 41 |
| [0040fe00](../matched/0040fe00_CSRSmartlinkHUD_ctor_dtor.cpp) | `CSRSmartlinkHUD::ctor_dtor` | 41 |
| [00817c50](../matched/00817c50_sr_Bot_Gust_vf32.cpp) | `sr::Bot_Gust::vf32` | 629 |
| [006339d0](../matched/006339d0_Netlib_Logger_vf03.cpp) | `Netlib::Logger::vf03` | 37 |
| [00609c40](../matched/00609c40_CustomMemory_ctor_dtor.cpp) | `CustomMemory::ctor_dtor` | 137 |
| [005a4070](../matched/005a4070_Wrap_RandCheckThreshold.cpp) | `Wrap_RandCheckThreshold` | 39 |
| [00608d20](../matched/00608d20_Wrap_AngleQuantizeDirection.cpp) | `Wrap_AngleQuantizeDirection` | 27 |
| [00baf21f](../matched/00baf21f_Obj_CreateAndStore.cpp) | `Obj_CreateAndStore` | 40 |
| [00ba9b7b](../matched/00ba9b7b_Subsystem_TryInitOnce.cpp) | `Subsystem_TryInitOnce` | 40 |
| [0065de00](../matched/0065de00_Buffer_InitWithSize.cpp) | `Buffer_InitWithSize` | 137 |
| [008e2700](../matched/008e2700_Mat3x4_CopyFromHandleOrDefault.cpp) | `Mat3x4_CopyFromHandleOrDefault` | 40 |
| [008cf730](../matched/008cf730_Class_SetVec3Flagged.cpp) | `Class_SetVec3Flagged` | 40 |
| [007a6680](../matched/007a6680_Class_GetIndexedItem.cpp) | `Class_GetIndexedItem` | 40 |
