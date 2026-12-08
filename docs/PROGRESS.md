# Matching progress

_Updated 2026-12-08 06:31 by `tools/match/progress.py`. Every number here is re-verified: each function was recompiled with VS2005 and compared byte for byte with the original Shadowrun.exe._

| | done | total | |
|---|---:|---:|---|
| **Functions** | 16,181 | 25,918 | `████████████░░░░░░░░` 62.43% |
| **Code bytes** | 1,296,071 | 5,695,086 | `█████░░░░░░░░░░░░░░░` 22.76% |
| Close (90-99.9%) | 123 | | |

## Over time

![history](history.svg)

Recent pace: **165 functions/hour** (at this pace the remaining 9,737 would take ~2 days).

## By function size

![by function size](sizes.svg)

| size (bytes) | done | total | |
|---|---:|---:|---|
| 0-15 | 2,423 | 2,493 | `███████████████` 97.2% |
| 16-63 | 7,875 | 8,811 | `█████████████░░` 89.4% |
| 64-127 | 2,198 | 5,339 | `██████░░░░░░░░░` 41.2% |
| 128-511 | 3,569 | 6,924 | `████████░░░░░░░` 51.5% |
| 512-2047 | 116 | 2,043 | `█░░░░░░░░░░░░░░` 5.7% |
| 2048+ | 0 | 308 | `░░░░░░░░░░░░░░░` 0.0% |

## Top contributors

![top contributors](contributors.svg)


## By game area (largest 25, by name prefix)

| area | done | total | |
|---|---:|---:|---|
| `Obj` | 1,023 | 1,596 | `██████████░░░░░` 64.1% |
| `std::bad_alloc` | 1,016 | 1,381 | `███████████░░░░` 73.6% |
| `Wrap` | 873 | 983 | `█████████████░░` 88.8% |
| `unnamed (FUN_...)` | 483 | 954 | `████████░░░░░░░` 50.6% |
| `Class` | 414 | 646 | `██████████░░░░░` 64.1% |
| `Vec` | 432 | 590 | `███████████░░░░` 73.2% |
| `List` | 394 | 506 | `████████████░░░` 77.9% |
| `Global` | 421 | 455 | `██████████████░` 92.5% |
| `Tree` | 413 | 452 | `██████████████░` 91.4% |
| `w` | 397 | 435 | `██████████████░` 91.3% |
| `Array` | 282 | 373 | `███████████░░░░` 75.6% |
| `Table` | 168 | 297 | `████████░░░░░░░` 56.6% |
| `Xui` | 200 | 295 | `██████████░░░░░` 67.8% |
| `std::length_error` | 225 | 227 | `███████████████` 99.1% |
| `Stub` | 218 | 220 | `███████████████` 99.1% |
| `Vector` | 175 | 215 | `████████████░░░` 81.4% |
| `Thunk` | 190 | 212 | `█████████████░░` 89.6% |
| `Net` | 62 | 202 | `█████░░░░░░░░░░` 30.7% |
| `Map` | 143 | 201 | `███████████░░░░` 71.1% |
| `Init` | 152 | 182 | `█████████████░░` 83.5% |
| `Handle` | 131 | 161 | `████████████░░░` 81.4% |
| `sr::Biped` | 73 | 154 | `███████░░░░░░░░` 47.4% |
| `Singleton` | 137 | 150 | `██████████████░` 91.3% |
| `Pool` | 54 | 133 | `██████░░░░░░░░░` 40.6% |
| `Anim` | 21 | 123 | `███░░░░░░░░░░░░` 17.1% |

## Who is working on what

| who | working on now | batches finished |
|---|---|---:|
| briank9 | 4: big_949, big_957, big_958, big_960 | 834 |
| Bryman360 | 178: big_765, big_771, big_774, big_775, big_776, big_777, big_778, big_779, big_780, big_781, big_782, big_783 ... | 131 |

## Latest matches

| address | function | bytes |
|---|---|---:|
| [00989789](../matched/00989789___onexit.cpp) | `__onexit` | 165 |
| [00bcf180](../matched/00bcf180_DirectX_JoystickSwitchBinding_ctor_dtor.cpp) | `DirectX::JoystickSwitchBinding::ctor_dtor` | 203 |
| [00b9c9d4](../matched/00b9c9d4_Playback_UpdatePosition.cpp) | `Playback_UpdatePosition` | 203 |
| [00b817ae](../matched/00b817ae_Tree_ApplyFlagRecursive.cpp) | `Tree_ApplyFlagRecursive` | 203 |
| [00b55900](../matched/00b55900_Physics_CreateWorldFilter.cpp) | `Physics_CreateWorldFilter` | 203 |
| [00b53390](../matched/00b53390_Obj_SetPlanePairAndDistance.cpp) | `Obj_SetPlanePairAndDistance` | 203 |
| [00b39a80](../matched/00b39a80_Geom_CheckSharedEdges.cpp) | `Geom_CheckSharedEdges` | 203 |
| [00add300](../matched/00add300_Msg_SendTaggedRecord.cpp) | `Msg_SendTaggedRecord` | 64 |
| [00ac4b70](../matched/00ac4b70_Constraint_ComputeErrors.cpp) | `Constraint_ComputeErrors` | 203 |
| [00ac3d80](../matched/00ac3d80_Array_CompactRemoveZeros.cpp) | `Array_CompactRemoveZeros` | 64 |
| [00ab7760](../matched/00ab7760_Class_RemoveAtSwapLast.cpp) | `Class_RemoveAtSwapLast` | 64 |
| [00ab7720](../matched/00ab7720_Array_RemoveSwapLastRefcount.cpp) | `Array_RemoveSwapLastRefcount` | 64 |
| [008975e0](../matched/008975e0_List_ForEachCtorCall.cpp) | `List_ForEachCtorCall` | 64 |
| [008831c0](../matched/008831c0_CustomAabbPhantom_vf06.cpp) | `CustomAabbPhantom::vf06` | 64 |
| [008189e0](../matched/008189e0_sr_Bot_Minion_ctor_dtor.cpp) | `sr::Bot_Minion::ctor_dtor` | 203 |
