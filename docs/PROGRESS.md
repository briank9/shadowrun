# Matching progress

_Updated 2026-12-07 23:28 by `tools/match/progress.py`. Every number here is re-verified: each function was recompiled with VS2005 and compared byte for byte with the original Shadowrun.exe._

| | done | total | |
|---|---:|---:|---|
| **Functions** | 15,387 | 25,919 | `████████████░░░░░░░░` 59.37% |
| **Code bytes** | 1,190,758 | 5,688,196 | `████░░░░░░░░░░░░░░░░` 20.93% |
| Close (90-99.9%) | 102 | | |

## Over time

![history](history.svg)

Recent pace: **173 functions/hour** (at this pace the remaining 10,532 would take ~3 days).

## By function size

| size (bytes) | done | total | |
|---|---:|---:|---|
| 0-15 | 2,424 | 2,494 | `███████████████` 97.2% |
| 16-63 | 7,513 | 8,816 | `█████████████░░` 85.2% |
| 64-127 | 2,166 | 5,335 | `██████░░░░░░░░░` 40.6% |
| 128-511 | 3,170 | 6,926 | `███████░░░░░░░░` 45.8% |
| 512-2047 | 114 | 2,041 | `█░░░░░░░░░░░░░░` 5.6% |
| 2048+ | 0 | 307 | `░░░░░░░░░░░░░░░` 0.0% |

## By game area (largest 25, by name prefix)

| area | done | total | |
|---|---:|---:|---|
| `Obj` | 964 | 1,596 | `█████████░░░░░░` 60.4% |
| `std::bad_alloc` | 999 | 1,381 | `███████████░░░░` 72.3% |
| `Wrap` | 865 | 983 | `█████████████░░` 88.0% |
| `unnamed (FUN_...)` | 468 | 954 | `███████░░░░░░░░` 49.1% |
| `Class` | 391 | 646 | `█████████░░░░░░` 60.5% |
| `Vec` | 421 | 590 | `███████████░░░░` 71.4% |
| `List` | 376 | 506 | `███████████░░░░` 74.3% |
| `Global` | 418 | 455 | `██████████████░` 91.9% |
| `Tree` | 406 | 452 | `█████████████░░` 89.8% |
| `w` | 377 | 436 | `█████████████░░` 86.5% |
| `Array` | 269 | 373 | `███████████░░░░` 72.1% |
| `Table` | 162 | 297 | `████████░░░░░░░` 54.5% |
| `Xui` | 191 | 295 | `██████████░░░░░` 64.7% |
| `std::length_error` | 225 | 227 | `███████████████` 99.1% |
| `Stub` | 218 | 220 | `███████████████` 99.1% |
| `Vector` | 173 | 215 | `████████████░░░` 80.5% |
| `Thunk` | 188 | 212 | `█████████████░░` 88.7% |
| `Net` | 53 | 202 | `████░░░░░░░░░░░` 26.2% |
| `Map` | 137 | 201 | `██████████░░░░░` 68.2% |
| `Init` | 151 | 182 | `████████████░░░` 83.0% |
| `Handle` | 126 | 161 | `████████████░░░` 78.3% |
| `sr::Biped` | 72 | 154 | `███████░░░░░░░░` 46.8% |
| `Singleton` | 136 | 150 | `██████████████░` 90.7% |
| `Pool` | 52 | 133 | `██████░░░░░░░░░` 39.1% |
| `Anim` | 19 | 123 | `██░░░░░░░░░░░░░` 15.4% |

## Who is working on what

| who | claimed batches |
|---|---|
| Bryman360 | 34: big_506, big_507, big_508, big_511, big_516, big_517, big_518, big_521, big_526, big_527, big_530, big_533 ... |
| briank9 | 755: big_009, big_010, big_011, big_012, big_013, big_014, big_015, big_016, big_017, big_018, big_019, big_020 ... |

## Latest matches

| address | function | bytes |
|---|---|---:|
| [004881e0](../matched/004881e0_Float_NormalizeToBits.cpp) | `Float_NormalizeToBits` | 186 |
| [00858e70](../matched/00858e70_sr_interestAreaList_ctor.cpp) | `sr::interestAreaList::ctor_dtor` | 185 |
| [00850160](../matched/00850160_Ai_BeginTimedState.cpp) | `Ai_BeginTimedState` | 185 |
| [008207e0](../matched/008207e0_sr_State_Evade_vf36.cpp) | `sr::State_Evade::vf36` | 185 |
| [0080e290](../matched/0080e290_sr_Bot_MoveToUncover_ctor.cpp) | `std::bad_alloc::ctor_dtor` | 185 |
| [007d8be0](../matched/007d8be0_sr_Biped_vfB3.cpp) | `sr::Biped::vfB3` | 185 |
| [00422e20](../matched/00422e20_Obj_Destroy_0x148Array.cpp) | `Obj_Destroy_0x148Array` | 186 |
| [00bb003b](../matched/00bb003b_Obj_AllocScaledNode.cpp) | `Obj_AllocScaledNode` | 182 |
| [00b4e2c0](../matched/00b4e2c0_Map_BuildIndexList.cpp) | `Map_BuildIndexList` | 184 |
| [00ad4d00](../matched/00ad4d00_Skin_InitBoneRecord.cpp) | `Skin_InitBoneRecord` | 184 |
| [00aa5730](../matched/00aa5730_Obj_ForwardChildPairsToInner.cpp) | `Obj_ForwardChildPairsToInner` | 182 |
| [00a495c0](../matched/00a495c0_WStr_InsertCharsAt.cpp) | `WStr_InsertCharsAt` | 184 |
| [00988470](../matched/00988470_TnT_CExecuteScriptRequest_ctor_dtor.cpp) | `TnT::CExecuteScriptRequest::ctor_dtor` | 182 |
| [009860e0](../matched/009860e0_File_ReadToSink.cpp) | `File_ReadToSink` | 182 |
| [00901b40](../matched/00901b40_sr_HUDSinglePlayer_vf01.cpp) | `sr::HUDSinglePlayer::vf01` | 182 |
