# Matching progress

_Updated 2026-12-07 23:53 by `tools/match/progress.py`. Every number here is re-verified: each function was recompiled with VS2005 and compared byte for byte with the original Shadowrun.exe._

| | done | total | |
|---|---:|---:|---|
| **Functions** | 15,640 | 25,919 | `████████████░░░░░░░░` 60.34% |
| **Code bytes** | 1,221,477 | 5,688,196 | `████░░░░░░░░░░░░░░░░` 21.47% |
| Close (90-99.9%) | 111 | | |

## Over time

![history](history.svg)

Recent pace: **105 functions/hour** (at this pace the remaining 10,279 would take ~4 days).

## By function size

![by function size](sizes.svg)

| size (bytes) | done | total | |
|---|---:|---:|---|
| 0-15 | 2,424 | 2,494 | `███████████████` 97.2% |
| 16-63 | 7,641 | 8,816 | `█████████████░░` 86.7% |
| 64-127 | 2,166 | 5,335 | `██████░░░░░░░░░` 40.6% |
| 128-511 | 3,295 | 6,926 | `███████░░░░░░░░` 47.6% |
| 512-2047 | 114 | 2,041 | `█░░░░░░░░░░░░░░` 5.6% |
| 2048+ | 0 | 307 | `░░░░░░░░░░░░░░░` 0.0% |

## By game area (largest 25, by name prefix)

| area | done | total | |
|---|---:|---:|---|
| `Obj` | 984 | 1,596 | `█████████░░░░░░` 61.7% |
| `std::bad_alloc` | 1,006 | 1,381 | `███████████░░░░` 72.8% |
| `Wrap` | 866 | 983 | `█████████████░░` 88.1% |
| `unnamed (FUN_...)` | 473 | 954 | `███████░░░░░░░░` 49.6% |
| `Class` | 398 | 646 | `█████████░░░░░░` 61.6% |
| `Vec` | 424 | 590 | `███████████░░░░` 71.9% |
| `List` | 381 | 506 | `███████████░░░░` 75.3% |
| `Global` | 419 | 455 | `██████████████░` 92.1% |
| `Tree` | 407 | 452 | `██████████████░` 90.0% |
| `w` | 382 | 436 | `█████████████░░` 87.6% |
| `Array` | 275 | 373 | `███████████░░░░` 73.7% |
| `Table` | 164 | 297 | `████████░░░░░░░` 55.2% |
| `Xui` | 196 | 295 | `██████████░░░░░` 66.4% |
| `std::length_error` | 225 | 227 | `███████████████` 99.1% |
| `Stub` | 218 | 220 | `███████████████` 99.1% |
| `Vector` | 174 | 215 | `████████████░░░` 80.9% |
| `Thunk` | 189 | 212 | `█████████████░░` 89.2% |
| `Net` | 54 | 202 | `████░░░░░░░░░░░` 26.7% |
| `Map` | 140 | 201 | `██████████░░░░░` 69.7% |
| `Init` | 152 | 182 | `█████████████░░` 83.5% |
| `Handle` | 129 | 161 | `████████████░░░` 80.1% |
| `sr::Biped` | 72 | 154 | `███████░░░░░░░░` 46.8% |
| `Singleton` | 136 | 150 | `██████████████░` 90.7% |
| `Pool` | 52 | 133 | `██████░░░░░░░░░` 39.1% |
| `Anim` | 20 | 123 | `██░░░░░░░░░░░░░` 16.3% |

## Who is working on what

| who | claimed batches |
|---|---|
| Bryman360 | 63: big_506, big_507, big_508, big_511, big_516, big_517, big_518, big_521, big_526, big_527, big_530, big_533 ... |
| briank9 | 804: big_009, big_010, big_011, big_012, big_013, big_014, big_015, big_016, big_017, big_018, big_019, big_020 ... |

## Latest matches

| address | function | bytes |
|---|---|---:|
| [00512e30](../matched/00512e30_Adept_BipedElement_ctor_dtor.cpp) | `Adept::BipedElement::ctor_dtor` | 192 |
| [0091db00](../matched/0091db00_sr_HUDPause_vf02.cpp) | `sr::HUDPause::vf02` | 192 |
| [0087c230](../matched/0087c230_sr_Minion_vf35.cpp) | `sr::Minion::vf35` | 190 |
| [00426630](../matched/00426630_CSettings_Control_PC_ctor_dtor.cpp) | `CSettings_Control_PC::ctor_dtor` | 192 |
| [00aa48d0](../matched/00aa48d0_Sim_RunGuardedUpdate.cpp) | `Sim_RunGuardedUpdate` | 191 |
| [00a61ef0](../matched/00a61ef0_MeshShape_vf03.cpp) | `MeshShape::vf03` | 191 |
| [007f5c30](../matched/007f5c30_sr_MaterialForce_ctor_dtor.cpp) | `sr::MaterialForce::ctor_dtor` | 190 |
| [007d8700](../matched/007d8700_Ai_TryStartEntity.cpp) | `Ai_TryStartEntity` | 192 |
| [00b8fc83](../matched/00b8fc83_Geom_PointInPolygon.cpp) | `Geom_PointInPolygon` | 191 |
| [008ef930](../matched/008ef930_sr_MaterialDamage_vf02.cpp) | `sr::MaterialDamage::vf02` | 192 |
| [00953540](../matched/00953540_Handle_FindNearestByDist.cpp) | `Handle_FindNearestByDist` | 191 |
| [007b05d0](../matched/007b05d0_Handle_NotifyIfNonzero.cpp) | `Handle_NotifyIfNonzero` | 192 |
| [00414be0](../matched/00414be0_RingQueue_PopFront.cpp) | `RingQueue_PopFront` | 58 |
| [004996d0](../matched/004996d0_IO_MemoryMappedFileReadCommand_vf03.cpp) | `IO::MemoryMappedFileReadCommand::vf03` | 189 |
| [00885fb0](../matched/00885fb0_Mesh_FillVertexFloat16Array.cpp) | `Mesh_FillVertexFloat16Array` | 192 |
