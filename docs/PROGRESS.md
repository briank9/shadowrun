# Matching progress

_Updated 2026-12-07 23:55 by `tools/match/progress.py`. Every number here is re-verified: each function was recompiled with VS2005 and compared byte for byte with the original Shadowrun.exe._

| | done | total | |
|---|---:|---:|---|
| **Functions** | 15,659 | 25,919 | `████████████░░░░░░░░` 60.42% |
| **Code bytes** | 1,223,904 | 5,688,196 | `████░░░░░░░░░░░░░░░░` 21.52% |
| Close (90-99.9%) | 112 | | |

## Over time

![history](history.svg)

Recent pace: **105 functions/hour** (at this pace the remaining 10,260 would take ~4 days).

## By function size

![by function size](sizes.svg)

| size (bytes) | done | total | |
|---|---:|---:|---|
| 0-15 | 2,424 | 2,494 | `███████████████` 97.2% |
| 16-63 | 7,650 | 8,816 | `█████████████░░` 86.8% |
| 64-127 | 2,166 | 5,335 | `██████░░░░░░░░░` 40.6% |
| 128-511 | 3,305 | 6,926 | `███████░░░░░░░░` 47.7% |
| 512-2047 | 114 | 2,041 | `█░░░░░░░░░░░░░░` 5.6% |
| 2048+ | 0 | 307 | `░░░░░░░░░░░░░░░` 0.0% |

## Top contributors

![top contributors](contributors.svg)


## By game area (largest 25, by name prefix)

| area | done | total | |
|---|---:|---:|---|
| `Obj` | 985 | 1,596 | `█████████░░░░░░` 61.7% |
| `std::bad_alloc` | 1,006 | 1,381 | `███████████░░░░` 72.8% |
| `Wrap` | 866 | 983 | `█████████████░░` 88.1% |
| `unnamed (FUN_...)` | 473 | 954 | `███████░░░░░░░░` 49.6% |
| `Class` | 398 | 646 | `█████████░░░░░░` 61.6% |
| `Vec` | 425 | 590 | `███████████░░░░` 72.0% |
| `List` | 381 | 506 | `███████████░░░░` 75.3% |
| `Global` | 419 | 455 | `██████████████░` 92.1% |
| `Tree` | 407 | 452 | `██████████████░` 90.0% |
| `w` | 382 | 436 | `█████████████░░` 87.6% |
| `Array` | 275 | 373 | `███████████░░░░` 73.7% |
| `Table` | 165 | 297 | `████████░░░░░░░` 55.6% |
| `Xui` | 196 | 295 | `██████████░░░░░` 66.4% |
| `std::length_error` | 225 | 227 | `███████████████` 99.1% |
| `Stub` | 218 | 220 | `███████████████` 99.1% |
| `Vector` | 174 | 215 | `████████████░░░` 80.9% |
| `Thunk` | 189 | 212 | `█████████████░░` 89.2% |
| `Net` | 54 | 202 | `████░░░░░░░░░░░` 26.7% |
| `Map` | 140 | 201 | `██████████░░░░░` 69.7% |
| `Init` | 152 | 182 | `█████████████░░` 83.5% |
| `Handle` | 130 | 161 | `████████████░░░` 80.7% |
| `sr::Biped` | 73 | 154 | `███████░░░░░░░░` 47.4% |
| `Singleton` | 136 | 150 | `██████████████░` 90.7% |
| `Pool` | 52 | 133 | `██████░░░░░░░░░` 39.1% |
| `Anim` | 20 | 123 | `██░░░░░░░░░░░░░` 16.3% |

## Who is working on what

| who | claimed batches |
|---|---|
| Bryman360 | 66: big_506, big_507, big_508, big_511, big_516, big_517, big_518, big_521, big_526, big_527, big_530, big_533 ... |
| briank9 | 804: big_009, big_010, big_011, big_012, big_013, big_014, big_015, big_016, big_017, big_018, big_019, big_020 ... |

## Latest matches

| address | function | bytes |
|---|---|---:|
| [00bd7070](../matched/00bd7070_Map_FindUshortKey.cpp) | `Map_FindUshortKey` | 188 |
| [00bc0bc0](../matched/00bc0bc0_Class_CreateDefaultNode.cpp) | `Class_CreateDefaultNode` | 57 |
| [00ba92bd](../matched/00ba92bd_Vec_ReleaseNonzeroEntries.cpp) | `Vec_ReleaseNonzeroEntries` | 57 |
| [00ba8920](../matched/00ba8920_Xui_RemoveNodeIfFlagged.cpp) | `Xui_RemoveNodeIfFlagged` | 57 |
| [00b94616](../matched/00b94616_Obj_SetCursorAndClearEntry.cpp) | `Obj_SetCursorAndClearEntry` | 57 |
| [00b8fc83](../matched/00b8fc83_Geom_PointInPolygon.cpp) | `Geom_PointInPolygon` | 191 |
| [00b8db80](../matched/00b8db80_Mat_UpdateTransposed.cpp) | `Mat_UpdateTransposed` | 57 |
| [00b8806b](../matched/00b8806b_List_ParseDashPairs.cpp) | `List_ParseDashPairs` | 188 |
| [00b8159e](../matched/00b8159e_Lookup_GetFlagNibbleOut.cpp) | `Lookup_GetFlagNibbleOut` | 57 |
| [00b7cd35](../matched/00b7cd35_Obj_OpenWithFlagsAndInit.cpp) | `Obj_OpenWithFlagsAndInit` | 188 |
| [00b7bcff](../matched/00b7bcff_Xui_GetDwordValue.cpp) | `Xui_GetDwordValue` | 57 |
| [00b71240](../matched/00b71240_Axis_ProcessThreeSweeps.cpp) | `Axis_ProcessThreeSweeps` | 188 |
| [00b41300](../matched/00b41300_Swap_FieldPairs.cpp) | `Swap_FieldPairs` | 57 |
| [00aa48d0](../matched/00aa48d0_Sim_RunGuardedUpdate.cpp) | `Sim_RunGuardedUpdate` | 191 |
| [00a8a5e0](../matched/00a8a5e0_Havok_RegisterAgentCallbacks.cpp) | `Havok_RegisterAgentCallbacks` | 188 |
