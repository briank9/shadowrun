# Matching progress

_Updated 2026-12-06 18:03 by `tools/match/progress.py`. Every number here is re-verified: each function was recompiled with VS2005 and compared byte for byte with the original Shadowrun.exe._

| | done | total | |
|---|---:|---:|---|
| **Functions** | 2,911 | 25,923 | `██░░░░░░░░░░░░░░░░░░` 11.23% |
| **Code bytes** | 83,998 | 5,688,002 | `░░░░░░░░░░░░░░░░░░░░` 1.48% |
| Close (90-99.9%) | 31 | | |

## Over time

![history](history.svg)

Recent pace: **309 functions/hour** (at this pace the remaining 23,012 would take ~3 days).

## By function size

| size (bytes) | done | total | |
|---|---:|---:|---|
| 0-15 | 1,907 | 2,496 | `███████████░░░░` 76.4% |
| 16-63 | 739 | 8,819 | `█░░░░░░░░░░░░░░` 8.4% |
| 64-127 | 45 | 5,335 | `░░░░░░░░░░░░░░░` 0.8% |
| 128-511 | 197 | 6,925 | `░░░░░░░░░░░░░░░` 2.8% |
| 512-2047 | 23 | 2,041 | `░░░░░░░░░░░░░░░` 1.1% |
| 2048+ | 0 | 307 | `░░░░░░░░░░░░░░░` 0.0% |

## By game area (largest 25, by name prefix)

| area | done | total | |
|---|---:|---:|---|
| `Obj` | 186 | 1,597 | `██░░░░░░░░░░░░░` 11.6% |
| `std::bad_alloc` | 6 | 1,381 | `░░░░░░░░░░░░░░░` 0.4% |
| `Wrap` | 115 | 983 | `██░░░░░░░░░░░░░` 11.7% |
| `unnamed (FUN_...)` | 99 | 954 | `██░░░░░░░░░░░░░` 10.4% |
| `Class` | 63 | 646 | `█░░░░░░░░░░░░░░` 9.8% |
| `Vec` | 8 | 590 | `░░░░░░░░░░░░░░░` 1.4% |
| `List` | 8 | 506 | `░░░░░░░░░░░░░░░` 1.6% |
| `Global` | 21 | 455 | `█░░░░░░░░░░░░░░` 4.6% |
| `Tree` | 2 | 452 | `░░░░░░░░░░░░░░░` 0.4% |
| `w` | 68 | 436 | `██░░░░░░░░░░░░░` 15.6% |
| `Array` | 15 | 373 | `█░░░░░░░░░░░░░░` 4.0% |
| `Table` | 19 | 297 | `█░░░░░░░░░░░░░░` 6.4% |
| `Xui` | 4 | 294 | `░░░░░░░░░░░░░░░` 1.4% |
| `std::length_error` | 0 | 227 | `░░░░░░░░░░░░░░░` 0.0% |
| `Stub` | 161 | 221 | `███████████░░░░` 72.9% |
| `Vector` | 2 | 215 | `░░░░░░░░░░░░░░░` 0.9% |
| `Thunk` | 28 | 212 | `██░░░░░░░░░░░░░` 13.2% |
| `Net` | 4 | 202 | `░░░░░░░░░░░░░░░` 2.0% |
| `Map` | 4 | 201 | `░░░░░░░░░░░░░░░` 2.0% |
| `Init` | 7 | 182 | `█░░░░░░░░░░░░░░` 3.8% |
| `Handle` | 4 | 161 | `░░░░░░░░░░░░░░░` 2.5% |
| `sr::Biped` | 20 | 154 | `██░░░░░░░░░░░░░` 13.0% |
| `Singleton` | 3 | 150 | `░░░░░░░░░░░░░░░` 2.0% |
| `Pool` | 0 | 133 | `░░░░░░░░░░░░░░░` 0.0% |
| `Anim` | 4 | 123 | `░░░░░░░░░░░░░░░` 3.3% |

## Who is working on what

| who | claimed batches |
|---|---|
| briank9 | 70: big_009, big_010, big_011, big_012, big_013, big_014, big_015, big_016, big_017, big_018, big_019, big_020 ... |

## Latest matches

| address | function | bytes |
|---|---|---:|
| [00488a90](../matched/00488a90_w__wtoi.cpp) | `w__wtoi` | 25 |
| [00690860](../matched/00690860_PartyUserCreateRequestMessage_vf03.cpp) | `PCNetwork::PartyUserCreateRequestMessage::vf03` | 25 |
| [006906e0](../matched/006906e0_PartyDestinationRequestMessage_vf03.cpp) | `PCNetwork::PartyDestinationRequestMessage::vf03` | 25 |
| [00690400](../matched/00690400_PCNetwork__PartyMemberJoinAcknowledgeMessage__vf03.cpp) | `PCNetwork::PartyMemberJoinAcknowledgeMessage::vf03` | 25 |
| [00643550](../matched/00643550_FUN_00643550.cpp) | `FUN_00643550` | 25 |
| [00643310](../matched/00643310_FUN_00643310.cpp) | `FUN_00643310` | 25 |
| [006430c0](../matched/006430c0_FUN_006430c0.cpp) | `FUN_006430c0` | 25 |
| [00640380](../matched/00640380_Netlib_SetVoiceDestinationsMessage_vf03.cpp) | `Netlib::SetVoiceDestinationsMessage::vf03` | 25 |
| [0063fbe0](../matched/0063fbe0_Netlib_DyconetTimeSyncResponseMessage_vf03.cpp) | `Netlib::DyconetTimeSyncResponseMessage::vf03` | 25 |
| [0063faa0](../matched/0063faa0_Netlib_DyconetLeaveResponseMessage_vf03.cpp) | `Netlib::DyconetLeaveResponseMessage::vf03` | 25 |
| [0063f530](../matched/0063f530_Netlib_DyconetTimeSyncRequestMessage_vf03.cpp) | `Netlib::DyconetTimeSyncRequestMessage::vf03` | 25 |
| [0063f490](../matched/0063f490_Netlib_DyconetRequestBootMessage_vf03.cpp) | `Netlib::DyconetRequestBootMessage::vf03` | 25 |
| [0063f320](../matched/0063f320_Netlib_DyconetBootMessage_vf03.cpp) | `Netlib::DyconetBootMessage::vf03` | 25 |
| [0063f150](../matched/0063f150_Netlib_DyconetLeaveRequestMessage_vf03.cpp) | `Netlib::DyconetLeaveRequestMessage::vf03` | 25 |
| [00b90904](../matched/00b90904_Chain_CallEachExceptLast.cpp) | `Chain_CallEachExceptLast` | 131 |
