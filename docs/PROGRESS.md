# Matching progress

_Updated 2026-12-06 18:44 by `tools/match/progress.py`. Every number here is re-verified: each function was recompiled with VS2005 and compared byte for byte with the original Shadowrun.exe._

| | done | total | |
|---|---:|---:|---|
| **Functions** | 3,733 | 25,923 | `███░░░░░░░░░░░░░░░░░` 14.40% |
| **Code bytes** | 124,711 | 5,688,002 | `░░░░░░░░░░░░░░░░░░░░` 2.19% |
| Close (90-99.9%) | 39 | | |

## Over time

![history](history.svg)

Recent pace: **542 functions/hour** (at this pace the remaining 22,190 would take ~2 days).

## By function size

| size (bytes) | done | total | |
|---|---:|---:|---|
| 0-15 | 1,907 | 2,496 | `███████████░░░░` 76.4% |
| 16-63 | 1,416 | 8,819 | `██░░░░░░░░░░░░░` 16.1% |
| 64-127 | 54 | 5,335 | `░░░░░░░░░░░░░░░` 1.0% |
| 128-511 | 333 | 6,925 | `█░░░░░░░░░░░░░░` 4.8% |
| 512-2047 | 23 | 2,041 | `░░░░░░░░░░░░░░░` 1.1% |
| 2048+ | 0 | 307 | `░░░░░░░░░░░░░░░` 0.0% |

## By game area (largest 25, by name prefix)

| area | done | total | |
|---|---:|---:|---|
| `Obj` | 281 | 1,597 | `███░░░░░░░░░░░░` 17.6% |
| `std::bad_alloc` | 18 | 1,381 | `░░░░░░░░░░░░░░░` 1.3% |
| `Wrap` | 174 | 983 | `███░░░░░░░░░░░░` 17.7% |
| `unnamed (FUN_...)` | 117 | 954 | `██░░░░░░░░░░░░░` 12.3% |
| `Class` | 88 | 646 | `██░░░░░░░░░░░░░` 13.6% |
| `Vec` | 15 | 590 | `░░░░░░░░░░░░░░░` 2.5% |
| `List` | 39 | 506 | `█░░░░░░░░░░░░░░` 7.7% |
| `Global` | 25 | 455 | `█░░░░░░░░░░░░░░` 5.5% |
| `Tree` | 66 | 452 | `██░░░░░░░░░░░░░` 14.6% |
| `w` | 101 | 436 | `███░░░░░░░░░░░░` 23.2% |
| `Array` | 18 | 373 | `█░░░░░░░░░░░░░░` 4.8% |
| `Table` | 29 | 297 | `█░░░░░░░░░░░░░░` 9.8% |
| `Xui` | 12 | 294 | `█░░░░░░░░░░░░░░` 4.1% |
| `std::length_error` | 0 | 227 | `░░░░░░░░░░░░░░░` 0.0% |
| `Stub` | 162 | 221 | `███████████░░░░` 73.3% |
| `Vector` | 6 | 215 | `░░░░░░░░░░░░░░░` 2.8% |
| `Thunk` | 34 | 212 | `██░░░░░░░░░░░░░` 16.0% |
| `Net` | 14 | 202 | `█░░░░░░░░░░░░░░` 6.9% |
| `Map` | 7 | 201 | `█░░░░░░░░░░░░░░` 3.5% |
| `Init` | 11 | 182 | `█░░░░░░░░░░░░░░` 6.0% |
| `Handle` | 4 | 161 | `░░░░░░░░░░░░░░░` 2.5% |
| `sr::Biped` | 24 | 154 | `██░░░░░░░░░░░░░` 15.6% |
| `Singleton` | 3 | 150 | `░░░░░░░░░░░░░░░` 2.0% |
| `Pool` | 4 | 133 | `░░░░░░░░░░░░░░░` 3.0% |
| `Anim` | 5 | 123 | `█░░░░░░░░░░░░░░` 4.1% |

## Who is working on what

| who | claimed batches |
|---|---|
| briank9 | 152: big_009, big_010, big_011, big_012, big_013, big_014, big_015, big_016, big_017, big_018, big_019, big_020 ... |

## Latest matches

| address | function | bytes |
|---|---|---:|
| [0073dd30](../matched/0073dd30_sr_XUIMessageBoxCommand_vf00.cpp) | `sr::XUIMessageBoxCommand::vf00` | 134 |
| [00b837bf](../matched/00b837bf_Class_FreeOwnedAndRelease.cpp) | `Class_FreeOwnedAndRelease` | 33 |
| [0073eb30](../matched/0073eb30_Locked_ChunkArrayPush4.cpp) | `Locked_ChunkArrayPush4` | 34 |
| [0050e9b0](../matched/0050e9b0_Sound_CheckedPairsExclusive.cpp) | `Sound_CheckedPairsExclusive` | 34 |
| [00b81ebc](../matched/00b81ebc_Xui_DispatchNotifyValue.cpp) | `Xui_DispatchNotifyValue` | 33 |
| [00b83ec3](../matched/00b83ec3_Resource_LoadByName.cpp) | `Resource_LoadByName` | 445 |
| [00b84a8e](../matched/00b84a8e_Xui_MoveElementToParent.cpp) | `Xui_MoveElementToParent` | 373 |
| [00b84943](../matched/00b84943_Link_CreateBetweenObjects.cpp) | `Link_CreateBetweenObjects` | 331 |
| [00b84876](../matched/00b84876_Xui_InsertChildElement.cpp) | `Xui_InsertChildElement` | 205 |
| [00888740](../matched/00888740_Obj_IsStateActiveOrReady.cpp) | `Obj_IsStateActiveOrReady` | 33 |
| [00888710](../matched/00888710_State_IsActiveOrFlagged.cpp) | `State_IsActiveOrFlagged` | 33 |
| [0052a630](../matched/0052a630_Adept_Entity_vf3D.cpp) | `Adept::Entity::vf3D` | 33 |
| [005c0860](../matched/005c0860_Obj_SetPtrField284.cpp) | `Obj_SetPtrField284` | 33 |
| [005a4d10](../matched/005a4d10_Class_SetOptionalField35c.cpp) | `Class_SetOptionalField35c` | 33 |
| [005a4ce0](../matched/005a4ce0_Class_SetPtrField360.cpp) | `Class_SetPtrField360` | 33 |
