# Matching progress

_Updated 2026-12-06 18:27 by `tools/match/progress.py`. Every number here is re-verified: each function was recompiled with VS2005 and compared byte for byte with the original Shadowrun.exe._

| | done | total | |
|---|---:|---:|---|
| **Functions** | 3,413 | 25,923 | `███░░░░░░░░░░░░░░░░░` 13.17% |
| **Code bytes** | 107,133 | 5,688,002 | `░░░░░░░░░░░░░░░░░░░░` 1.88% |
| Close (90-99.9%) | 39 | | |

## Over time

![history](history.svg)

Recent pace: **472 functions/hour** (at this pace the remaining 22,510 would take ~2 days).

## By function size

| size (bytes) | done | total | |
|---|---:|---:|---|
| 0-15 | 1,907 | 2,496 | `███████████░░░░` 76.4% |
| 16-63 | 1,158 | 8,819 | `██░░░░░░░░░░░░░` 13.1% |
| 64-127 | 52 | 5,335 | `░░░░░░░░░░░░░░░` 1.0% |
| 128-511 | 273 | 6,925 | `█░░░░░░░░░░░░░░` 3.9% |
| 512-2047 | 23 | 2,041 | `░░░░░░░░░░░░░░░` 1.1% |
| 2048+ | 0 | 307 | `░░░░░░░░░░░░░░░` 0.0% |

## By game area (largest 25, by name prefix)

| area | done | total | |
|---|---:|---:|---|
| `Obj` | 236 | 1,597 | `██░░░░░░░░░░░░░` 14.8% |
| `std::bad_alloc` | 14 | 1,381 | `░░░░░░░░░░░░░░░` 1.0% |
| `Wrap` | 160 | 983 | `██░░░░░░░░░░░░░` 16.3% |
| `unnamed (FUN_...)` | 108 | 954 | `██░░░░░░░░░░░░░` 11.3% |
| `Class` | 76 | 646 | `██░░░░░░░░░░░░░` 11.8% |
| `Vec` | 9 | 590 | `░░░░░░░░░░░░░░░` 1.5% |
| `List` | 34 | 506 | `█░░░░░░░░░░░░░░` 6.7% |
| `Global` | 24 | 455 | `█░░░░░░░░░░░░░░` 5.3% |
| `Tree` | 64 | 452 | `██░░░░░░░░░░░░░` 14.2% |
| `w` | 89 | 436 | `███░░░░░░░░░░░░` 20.4% |
| `Array` | 16 | 373 | `█░░░░░░░░░░░░░░` 4.3% |
| `Table` | 26 | 297 | `█░░░░░░░░░░░░░░` 8.8% |
| `Xui` | 6 | 294 | `░░░░░░░░░░░░░░░` 2.0% |
| `std::length_error` | 0 | 227 | `░░░░░░░░░░░░░░░` 0.0% |
| `Stub` | 162 | 221 | `███████████░░░░` 73.3% |
| `Vector` | 2 | 215 | `░░░░░░░░░░░░░░░` 0.9% |
| `Thunk` | 33 | 212 | `██░░░░░░░░░░░░░` 15.6% |
| `Net` | 11 | 202 | `█░░░░░░░░░░░░░░` 5.4% |
| `Map` | 6 | 201 | `░░░░░░░░░░░░░░░` 3.0% |
| `Init` | 8 | 182 | `█░░░░░░░░░░░░░░` 4.4% |
| `Handle` | 4 | 161 | `░░░░░░░░░░░░░░░` 2.5% |
| `sr::Biped` | 23 | 154 | `██░░░░░░░░░░░░░` 14.9% |
| `Singleton` | 3 | 150 | `░░░░░░░░░░░░░░░` 2.0% |
| `Pool` | 1 | 133 | `░░░░░░░░░░░░░░░` 0.8% |
| `Anim` | 4 | 123 | `░░░░░░░░░░░░░░░` 3.3% |

## Who is working on what

| who | claimed batches |
|---|---|
| briank9 | 118: big_009, big_010, big_011, big_012, big_013, big_014, big_015, big_016, big_017, big_018, big_019, big_020 ... |

## Latest matches

| address | function | bytes |
|---|---|---:|
| [0084f140](../matched/0084f140_sr_teamp_flag_vf3B.cpp) | `sr::teamp_flag::vf3B` | 133 |
| [007d3a40](../matched/007d3a40_sr_Biped_vf80.cpp) | `sr::Biped::vf80` | 133 |
| [00b80c30](../matched/00b80c30_Xui_GetIdFieldOrNegOne.cpp) | `Xui_GetIdFieldOrNegOne` | 30 |
| [00668740](../matched/00668740_List_ResetIfFlagged.cpp) | `List_ResetIfFlagged` | 30 |
| [007d39b0](../matched/007d39b0_sr_Biped_vf7E.cpp) | `sr::Biped::vf7E` | 133 |
| [006533c0](../matched/006533c0_Netlib_CMessageBasedQosManager_vf00.cpp) | `Netlib::CMessageBasedQosManager::vf00` | 30 |
| [007afa30](../matched/007afa30_Obj_IsActiveOrGlobalFlag.cpp) | `Obj_IsActiveOrGlobalFlag` | 133 |
| [007f6b10](../matched/007f6b10_sr_EmitterPlacement_vf02.cpp) | `sr::EmitterPlacement::vf02` | 133 |
| [0068ba90](../matched/0068ba90_PCNetwork_GameConnection_vf03.cpp) | `PCNetwork::GameConnection::vf03` | 44 |
| [0068ace0](../matched/0068ace0_PCNetwork_GameConnection_ctor_dtor.cpp) | `PCNetwork::GameConnection::ctor_dtor` | 240 |
| [0068ac00](../matched/0068ac00_PCNetwork_GameConnection_ctor_dtor.cpp) | `PCNetwork::GameConnection::ctor_dtor` | 185 |
| [00646180](../matched/00646180_Netlib_HandleMessageForward.cpp) | `Netlib_HandleMessageForward` | 30 |
| [007dcd80](../matched/007dcd80_Archive_ReadRecord18Array.cpp) | `Archive_ReadRecord18Array` | 133 |
| [004e5510](../matched/004e5510_Adept_GameType_vf1A.cpp) | `Adept::GameType::vf1A` | 30 |
| [00633360](../matched/00633360_w_vsprintf_s.cpp) | `w_vsprintf_s` | 30 |
