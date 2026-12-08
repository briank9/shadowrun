# Matching progress

_Updated 2026-12-07 22:37 by `tools/match/progress.py`. Every number here is re-verified: each function was recompiled with VS2005 and compared byte for byte with the original Shadowrun.exe._

| | done | total | |
|---|---:|---:|---|
| **Functions** | 15,016 | 25,919 | `████████████░░░░░░░░` 57.93% |
| **Code bytes** | 1,138,208 | 5,688,196 | `████░░░░░░░░░░░░░░░░` 20.01% |
| Close (90-99.9%) | 84 | | |

## Over time

![history](history.svg)

Recent pace: **340 functions/hour** (at this pace the remaining 10,903 would take ~1 days).

## By function size

| size (bytes) | done | total | |
|---|---:|---:|---|
| 0-15 | 2,424 | 2,494 | `███████████████` 97.2% |
| 16-63 | 7,403 | 8,816 | `█████████████░░` 84.0% |
| 64-127 | 2,166 | 5,335 | `██████░░░░░░░░░` 40.6% |
| 128-511 | 2,909 | 6,926 | `██████░░░░░░░░░` 42.0% |
| 512-2047 | 114 | 2,041 | `█░░░░░░░░░░░░░░` 5.6% |
| 2048+ | 0 | 307 | `░░░░░░░░░░░░░░░` 0.0% |

## By game area (largest 25, by name prefix)

| area | done | total | |
|---|---:|---:|---|
| `Obj` | 942 | 1,596 | `█████████░░░░░░` 59.0% |
| `std::bad_alloc` | 979 | 1,381 | `███████████░░░░` 70.9% |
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
| Bryman360 | 18: big_506, big_507, big_508, big_511, big_516, big_517, big_518, big_521, big_526, big_527, big_530, small3_181 ... |
| briank9 | 661: big_009, big_010, big_011, big_012, big_013, big_014, big_015, big_016, big_017, big_018, big_019, big_020 ... |

## Latest matches

| address | function | bytes |
|---|---|---:|
| [00bc1bb0](../matched/00bc1bb0_sr_ProjectileCache_vf00.cpp) | `sr::ProjectileCache::vf00` | 174 |
| [00b49e20](../matched/00b49e20_Graph_VisitRecursive.cpp) | `Graph_VisitRecursive` | 174 |
| [00a9ff60](../matched/00a9ff60_Physics_RemoveHkMotionEntries.cpp) | `Physics_RemoveHkMotionEntries` | 174 |
| [00b17670](../matched/00b17670_Event_DispatchByType.cpp) | `Event_DispatchByType` | 173 |
| [004a9b50](../matched/004a9b50_std_bad_alloc_ctor_dtor.cpp) | `std::bad_alloc::ctor_dtor` | 174 |
| [0047f010](../matched/0047f010_Subsys_ShutdownAll.cpp) | `Subsys_ShutdownAll` | 174 |
| [004405e0](../matched/004405e0_FinalLoading_ctor_dtor.cpp) | `FinalLoading::ctor_dtor` | 174 |
| [00414210](../matched/00414210_CSRPauseMenu_ctor_dtor.cpp) | `CSRPauseMenu::ctor_dtor` | 174 |
| [00403020](../matched/00403020_FasaAnim_InitChannelSet.cpp) | `FasaAnim_InitChannelSet` | 174 |
| [00976af0](../matched/00976af0_Ordinal_DispatchFlaggedSelection.cpp) | `Ordinal_DispatchFlaggedSelection` | 174 |
| [00958e70](../matched/00958e70_sr_srAIStimulus_vf02.cpp) | `sr::srAIStimulus::vf02` | 174 |
| [00940d30](../matched/00940d30_Obj_FindFreeSlot3.cpp) | `Obj_FindFreeSlot3` | 174 |
| [00ba2c9a](../matched/00ba2c9a_Bounds_AddPointNode.cpp) | `Bounds_AddPointNode` | 172 |
| [00abd0a0](../matched/00abd0a0_Physics_CopyNodeAndDispatch.cpp) | `Physics_CopyNodeAndDispatch` | 172 |
| [009429c0](../matched/009429c0_Obj_UpdateStateSlot.cpp) | `Obj_UpdateStateSlot` | 172 |
