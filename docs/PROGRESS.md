# Matching progress

_Updated 2026-12-07 22:33 by `tools/match/progress.py`. Every number here is re-verified: each function was recompiled with VS2005 and compared byte for byte with the original Shadowrun.exe._

| | done | total | |
|---|---:|---:|---|
| **Functions** | 15,004 | 25,919 | `████████████░░░░░░░░` 57.89% |
| **Code bytes** | 1,136,121 | 5,688,196 | `████░░░░░░░░░░░░░░░░` 19.97% |
| Close (90-99.9%) | 84 | | |

## Over time

![history](history.svg)

Recent pace: **340 functions/hour** (at this pace the remaining 10,915 would take ~1 days).

## By function size

| size (bytes) | done | total | |
|---|---:|---:|---|
| 0-15 | 2,424 | 2,494 | `███████████████` 97.2% |
| 16-63 | 7,403 | 8,816 | `█████████████░░` 84.0% |
| 64-127 | 2,166 | 5,335 | `██████░░░░░░░░░` 40.6% |
| 128-511 | 2,897 | 6,926 | `██████░░░░░░░░░` 41.8% |
| 512-2047 | 114 | 2,041 | `█░░░░░░░░░░░░░░` 5.6% |
| 2048+ | 0 | 307 | `░░░░░░░░░░░░░░░` 0.0% |

## By game area (largest 25, by name prefix)

| area | done | total | |
|---|---:|---:|---|
| `Obj` | 941 | 1,596 | `█████████░░░░░░` 59.0% |
| `std::bad_alloc` | 978 | 1,381 | `███████████░░░░` 70.8% |
| `Wrap` | 862 | 983 | `█████████████░░` 87.7% |
| `unnamed (FUN_...)` | 460 | 954 | `███████░░░░░░░░` 48.2% |
| `Class` | 380 | 646 | `█████████░░░░░░` 58.8% |
| `Vec` | 419 | 590 | `███████████░░░░` 71.0% |
| `List` | 372 | 506 | `███████████░░░░` 73.5% |
| `Global` | 417 | 455 | `██████████████░` 91.6% |
| `Tree` | 404 | 452 | `█████████████░░` 89.4% |
| `w` | 374 | 436 | `█████████████░░` 85.8% |
| `Array` | 265 | 373 | `███████████░░░░` 71.0% |
| `Table` | 157 | 297 | `████████░░░░░░░` 52.9% |
| `Xui` | 181 | 295 | `█████████░░░░░░` 61.4% |
| `std::length_error` | 225 | 227 | `███████████████` 99.1% |
| `Stub` | 218 | 220 | `███████████████` 99.1% |
| `Vector` | 171 | 215 | `████████████░░░` 79.5% |
| `Thunk` | 188 | 212 | `█████████████░░` 88.7% |
| `Net` | 47 | 202 | `███░░░░░░░░░░░░` 23.3% |
| `Map` | 136 | 201 | `██████████░░░░░` 67.7% |
| `Init` | 151 | 182 | `████████████░░░` 83.0% |
| `Handle` | 126 | 161 | `████████████░░░` 78.3% |
| `sr::Biped` | 71 | 154 | `███████░░░░░░░░` 46.1% |
| `Singleton` | 136 | 150 | `██████████████░` 90.7% |
| `Pool` | 49 | 133 | `██████░░░░░░░░░` 36.8% |
| `Anim` | 16 | 123 | `██░░░░░░░░░░░░░` 13.0% |

## Who is working on what

| who | claimed batches |
|---|---|
| Bryman360 | 13: big_506, big_507, big_508, big_511, big_516, big_517, big_518, big_521, small3_181, small3_182, small3_183, small3_184 ... |
| briank9 | 655: big_009, big_010, big_011, big_012, big_013, big_014, big_015, big_016, big_017, big_018, big_019, big_020 ... |

## Latest matches

| address | function | bytes |
|---|---|---:|
| [0046b330](../matched/0046b330_Class_SetFields16.cpp) | `Class_SetFields16` | 173 |
| [00467700](../matched/00467700_std_bad_alloc_ctor_dtor.cpp) | `std::bad_alloc::ctor_dtor` | 173 |
| [007866d0](../matched/007866d0_sr_srPlayer_vf4B.cpp) | `sr::srPlayer::vf4B` | 171 |
| [00731740](../matched/00731740_Obj_ReleaseAllRefs.cpp) | `Obj_ReleaseAllRefs` | 171 |
| [00726e60](../matched/00726e60_sr_ObjectManager_vf23.cpp) | `sr::ObjectManager::vf23` | 171 |
| [00709df0](../matched/00709df0_sr_srLightManager_vf0E.cpp) | `sr::srLightManager::vf0E` | 171 |
| [006832c0](../matched/006832c0_Netlib_UserIdentifier_ctor_dtor.cpp) | `Netlib::UserIdentifier::ctor_dtor` | 171 |
| [00656c80](../matched/00656c80_Netlib_FriendGameSearch_vf05.cpp) | `Netlib::FriendGameSearch::vf05` | 171 |
| [0041b7a0](../matched/0041b7a0_Scene_ClearTwoLinkLists.cpp) | `Scene_ClearTwoLinkLists` | 173 |
| [008cbaa0](../matched/008cbaa0_sr_BipedGlue_vf20.cpp) | `sr::BipedGlue::vf20` | 172 |
| [008ae890](../matched/008ae890_Obj_ResetEncodedSlots.cpp) | `Obj_ResetEncodedSlots` | 172 |
| [0083e250](../matched/0083e250_sr_State_Search_vf3B.cpp) | `sr::State_Search::vf3B` | 172 |
| [0083c1c0](../matched/0083c1c0_sr_State_Investigate_vf36.cpp) | `sr::State_Investigate::vf36` | 172 |
| [00838ac0](../matched/00838ac0_sr_State_MoveToFire_vf37.cpp) | `sr::State_MoveToFire::vf37` | 172 |
| [008388a0](../matched/008388a0_sr_State_MoveToFire_vf01.cpp) | `sr::State_MoveToFire::vf01` | 172 |
