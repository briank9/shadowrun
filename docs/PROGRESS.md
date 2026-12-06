# Matching progress

_Updated 2026-12-06 18:37 by `tools/match/progress.py`. Every number here is re-verified: each function was recompiled with VS2005 and compared byte for byte with the original Shadowrun.exe._

| | done | total | |
|---|---:|---:|---|
| **Functions** | 3,575 | 25,923 | `███░░░░░░░░░░░░░░░░░` 13.79% |
| **Code bytes** | 115,691 | 5,688,002 | `░░░░░░░░░░░░░░░░░░░░` 2.03% |
| Close (90-99.9%) | 38 | | |

## Over time

![history](history.svg)

Recent pace: **505 functions/hour** (at this pace the remaining 22,348 would take ~2 days).

## By function size

| size (bytes) | done | total | |
|---|---:|---:|---|
| 0-15 | 1,907 | 2,496 | `███████████░░░░` 76.4% |
| 16-63 | 1,288 | 8,819 | `██░░░░░░░░░░░░░` 14.6% |
| 64-127 | 53 | 5,335 | `░░░░░░░░░░░░░░░` 1.0% |
| 128-511 | 304 | 6,925 | `█░░░░░░░░░░░░░░` 4.4% |
| 512-2047 | 23 | 2,041 | `░░░░░░░░░░░░░░░` 1.1% |
| 2048+ | 0 | 307 | `░░░░░░░░░░░░░░░` 0.0% |

## By game area (largest 25, by name prefix)

| area | done | total | |
|---|---:|---:|---|
| `Obj` | 254 | 1,597 | `██░░░░░░░░░░░░░` 15.9% |
| `std::bad_alloc` | 18 | 1,381 | `░░░░░░░░░░░░░░░` 1.3% |
| `Wrap` | 170 | 983 | `███░░░░░░░░░░░░` 17.3% |
| `unnamed (FUN_...)` | 113 | 954 | `██░░░░░░░░░░░░░` 11.8% |
| `Class` | 80 | 646 | `██░░░░░░░░░░░░░` 12.4% |
| `Vec` | 14 | 590 | `░░░░░░░░░░░░░░░` 2.4% |
| `List` | 38 | 506 | `█░░░░░░░░░░░░░░` 7.5% |
| `Global` | 24 | 455 | `█░░░░░░░░░░░░░░` 5.3% |
| `Tree` | 65 | 452 | `██░░░░░░░░░░░░░` 14.4% |
| `w` | 97 | 436 | `███░░░░░░░░░░░░` 22.2% |
| `Array` | 17 | 373 | `█░░░░░░░░░░░░░░` 4.6% |
| `Table` | 27 | 297 | `█░░░░░░░░░░░░░░` 9.1% |
| `Xui` | 7 | 294 | `░░░░░░░░░░░░░░░` 2.4% |
| `std::length_error` | 0 | 227 | `░░░░░░░░░░░░░░░` 0.0% |
| `Stub` | 162 | 221 | `███████████░░░░` 73.3% |
| `Vector` | 4 | 215 | `░░░░░░░░░░░░░░░` 1.9% |
| `Thunk` | 34 | 212 | `██░░░░░░░░░░░░░` 16.0% |
| `Net` | 13 | 202 | `█░░░░░░░░░░░░░░` 6.4% |
| `Map` | 7 | 201 | `█░░░░░░░░░░░░░░` 3.5% |
| `Init` | 11 | 182 | `█░░░░░░░░░░░░░░` 6.0% |
| `Handle` | 4 | 161 | `░░░░░░░░░░░░░░░` 2.5% |
| `sr::Biped` | 23 | 154 | `██░░░░░░░░░░░░░` 14.9% |
| `Singleton` | 3 | 150 | `░░░░░░░░░░░░░░░` 2.0% |
| `Pool` | 4 | 133 | `░░░░░░░░░░░░░░░` 3.0% |
| `Anim` | 5 | 123 | `█░░░░░░░░░░░░░░` 4.1% |

## Who is working on what

| who | claimed batches |
|---|---|
| briank9 | 137: big_009, big_010, big_011, big_012, big_013, big_014, big_015, big_016, big_017, big_018, big_019, big_020 ... |

## Latest matches

| address | function | bytes |
|---|---|---:|
| [00b7fb72](../matched/00b7fb72_Alloc_TypedRecord5_Triple.cpp) | `Alloc_TypedRecord5_Triple` | 48 |
| [00b9704f](../matched/00b9704f_Obj_FreeTwoMembersIfSet.cpp) | `Obj_FreeTwoMembersIfSet` | 31 |
| [00595b40](../matched/00595b40_AIMap_PositionInfo_Init.cpp) | `AIMap_PositionInfo_Init` | 134 |
| [00b9793b](../matched/00b9793b_Buf_AllocateFromPool.cpp) | `Buf_AllocateFromPool` | 31 |
| [004f7a60](../matched/004f7a60_List_PopFirstValid.cpp) | `List_PopFirstValid` | 134 |
| [004ab530](../matched/004ab530_Anim_AnimLimitedSpeedBlender_vf0F.cpp) | `Anim::AnimLimitedSpeedBlender::vf0F` | 32 |
| [004a3dd0](../matched/004a3dd0_Anim_AnimTransHolderState_vf10.cpp) | `Anim::AnimTransHolderState::vf10` | 32 |
| [005951c0](../matched/005951c0_Tls_GetSlotAndCall.cpp) | `Tls_GetSlotAndCall` | 32 |
| [00595050](../matched/00595050_Tls_FreeLogEntry.cpp) | `Tls_FreeLogEntry` | 32 |
| [004ec4e0](../matched/004ec4e0_Pool_FindMatchingEntry.cpp) | `Pool_FindMatchingEntry` | 134 |
| [0068bac0](../matched/0068bac0_PCNetwork_GameConnection_vf0B.cpp) | `PCNetwork::GameConnection::vf0B` | 209 |
| [0068ba90](../matched/0068ba90_PCNetwork_GameConnection_vf03.cpp) | `PCNetwork::GameConnection::vf03` | 44 |
| [0068b9f0](../matched/0068b9f0_Obj_CopyAssign.cpp) | `Obj_CopyAssign` | 146 |
| [0068b9c0](../matched/0068b9c0_PCNetwork_PartyDestinationRequestMessage_vf02_dup.cpp) | `PCNetwork::PartyDestinationRequestMessage::vf02_dup` | 48 |
| [0068b3d0](../matched/0068b3d0_Vec_PushBackPair.cpp) | `Vec_PushBackPair` | 83 |
