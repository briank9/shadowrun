# Matching progress

_Updated 2026-12-07 23:44 by `tools/match/progress.py`. Every number here is re-verified: each function was recompiled with VS2005 and compared byte for byte with the original Shadowrun.exe._

| | done | total | |
|---|---:|---:|---|
| **Functions** | 15,552 | 25,919 | `████████████░░░░░░░░` 60.00% |
| **Code bytes** | 1,210,456 | 5,688,196 | `████░░░░░░░░░░░░░░░░` 21.28% |
| Close (90-99.9%) | 108 | | |

## Over time

![history](history.svg)

Recent pace: **101 functions/hour** (at this pace the remaining 10,367 would take ~4 days).

## By function size

| size (bytes) | done | total | |
|---|---:|---:|---|
| 0-15 | 2,424 | 2,494 | `███████████████` 97.2% |
| 16-63 | 7,598 | 8,816 | `█████████████░░` 86.2% |
| 64-127 | 2,166 | 5,335 | `██████░░░░░░░░░` 40.6% |
| 128-511 | 3,250 | 6,926 | `███████░░░░░░░░` 46.9% |
| 512-2047 | 114 | 2,041 | `█░░░░░░░░░░░░░░` 5.6% |
| 2048+ | 0 | 307 | `░░░░░░░░░░░░░░░` 0.0% |

## By game area (largest 25, by name prefix)

| area | done | total | |
|---|---:|---:|---|
| `Obj` | 975 | 1,596 | `█████████░░░░░░` 61.1% |
| `std::bad_alloc` | 1,005 | 1,381 | `███████████░░░░` 72.8% |
| `Wrap` | 865 | 983 | `█████████████░░` 88.0% |
| `unnamed (FUN_...)` | 473 | 954 | `███████░░░░░░░░` 49.6% |
| `Class` | 395 | 646 | `█████████░░░░░░` 61.1% |
| `Vec` | 423 | 590 | `███████████░░░░` 71.7% |
| `List` | 377 | 506 | `███████████░░░░` 74.5% |
| `Global` | 419 | 455 | `██████████████░` 92.1% |
| `Tree` | 406 | 452 | `█████████████░░` 89.8% |
| `w` | 380 | 436 | `█████████████░░` 87.2% |
| `Array` | 275 | 373 | `███████████░░░░` 73.7% |
| `Table` | 163 | 297 | `████████░░░░░░░` 54.9% |
| `Xui` | 194 | 295 | `██████████░░░░░` 65.8% |
| `std::length_error` | 225 | 227 | `███████████████` 99.1% |
| `Stub` | 218 | 220 | `███████████████` 99.1% |
| `Vector` | 174 | 215 | `████████████░░░` 80.9% |
| `Thunk` | 189 | 212 | `█████████████░░` 89.2% |
| `Net` | 54 | 202 | `████░░░░░░░░░░░` 26.7% |
| `Map` | 139 | 201 | `██████████░░░░░` 69.2% |
| `Init` | 152 | 182 | `█████████████░░` 83.5% |
| `Handle` | 127 | 161 | `████████████░░░` 78.9% |
| `sr::Biped` | 72 | 154 | `███████░░░░░░░░` 46.8% |
| `Singleton` | 136 | 150 | `██████████████░` 90.7% |
| `Pool` | 52 | 133 | `██████░░░░░░░░░` 39.1% |
| `Anim` | 20 | 123 | `██░░░░░░░░░░░░░` 16.3% |

## Who is working on what

| who | claimed batches |
|---|---|
| Bryman360 | 51: big_506, big_507, big_508, big_511, big_516, big_517, big_518, big_521, big_526, big_527, big_530, big_533 ... |
| briank9 | 787: big_009, big_010, big_011, big_012, big_013, big_014, big_015, big_016, big_017, big_018, big_019, big_020 ... |

## Latest matches

| address | function | bytes |
|---|---|---:|
| [00545690](../matched/00545690_Adept_SectorMap_vf12.cpp) | `Adept::SectorMap::vf12` | 188 |
| [00646c20](../matched/00646c20_CreateNetworkAddress.cpp) | `CreateNetworkAddress` | 189 |
| [00ba7ea3](../matched/00ba7ea3_HashTable_RemoveNode.cpp) | `HashTable_RemoveNode` | 56 |
| [00ba3887](../matched/00ba3887_Render_SetStateFromFlags.cpp) | `Render_SetStateFromFlags` | 56 |
| [00b9df66](../matched/00b9df66_Str_ApplyNormalizedName.cpp) | `Str_ApplyNormalizedName` | 187 |
| [00b8c991](../matched/00b8c991_Layout_ComputeVisibleIndex.cpp) | `Layout_ComputeVisibleIndex` | 184 |
| [00b773af](../matched/00b773af_Obj_ReleaseFiveMembers.cpp) | `Obj_ReleaseFiveMembers` | 55 |
| [00b71e40](../matched/00b71e40_Thunk_CallB3ebd0AndB71ca0.cpp) | `Thunk_CallB3ebd0AndB71ca0` | 55 |
| [00b55170](../matched/00b55170_Array_ScaleByCount.cpp) | `Array_ScaleByCount` | 187 |
| [00af07e0](../matched/00af07e0_Copy_8Dwords.cpp) | `Copy_8Dwords` | 55 |
| [00ad91b0](../matched/00ad91b0_Xform_ComputeOffset.cpp) | `Xform_ComputeOffset` | 187 |
| [00ad14f0](../matched/00ad14f0_Vec_AppendPointerAndLink.cpp) | `Vec_AppendPointerAndLink` | 55 |
| [00a8db10](../matched/00a8db10_Havok_RegisterFlipAgentsC.cpp) | `Havok_RegisterFlipAgentsC` | 187 |
| [00a8aac0](../matched/00a8aac0_Havok_RegisterFlipAgentsB.cpp) | `Havok_RegisterFlipAgentsB` | 187 |
| [00a47960](../matched/00a47960_Class_FreeFourTlsBuffers.cpp) | `Class_FreeFourTlsBuffers` | 187 |
