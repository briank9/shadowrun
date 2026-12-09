# Matching progress

_Updated 2026-12-09 00:11 by `tools/match/progress.py`. Every number here is re-verified: each function was recompiled with VS2005 and compared byte for byte with the original Shadowrun.exe._

| | done | total | |
|---|---:|---:|---|
| **Functions** | 17,930 | 25,918 | `██████████████░░░░░░` 69.18% |
| **Code bytes** | 1,772,495 | 5,695,086 | `██████░░░░░░░░░░░░░░` 31.12% |
| Close (90-99.9%) | 261 | | |

## Over time

![history](history.svg)

Recent pace: **88 functions/hour** (at this pace the remaining 7,988 would take ~4 days).

## By function size

![by function size](sizes.svg)

| size (bytes) | done | total | |
|---|---:|---:|---|
| 0-15 | 2,423 | 2,493 | `███████████████` 97.2% |
| 16-63 | 7,876 | 8,811 | `█████████████░░` 89.4% |
| 64-127 | 2,208 | 5,339 | `██████░░░░░░░░░` 41.4% |
| 128-511 | 5,306 | 6,924 | `███████████░░░░` 76.6% |
| 512-2047 | 117 | 2,043 | `█░░░░░░░░░░░░░░` 5.7% |
| 2048+ | 0 | 308 | `░░░░░░░░░░░░░░░` 0.0% |

## Top contributors

![top contributors](contributors.svg)


## By game area (largest 25, by name prefix)

| area | done | total | |
|---|---:|---:|---|
| `Obj` | 1,104 | 1,596 | `██████████░░░░░` 69.2% |
| `std::bad_alloc` | 1,116 | 1,381 | `████████████░░░` 80.8% |
| `Wrap` | 873 | 983 | `█████████████░░` 88.8% |
| `unnamed (FUN_...)` | 534 | 954 | `████████░░░░░░░` 56.0% |
| `Class` | 446 | 646 | `██████████░░░░░` 69.0% |
| `Vec` | 458 | 590 | `████████████░░░` 77.6% |
| `List` | 403 | 506 | `████████████░░░` 79.6% |
| `Global` | 422 | 455 | `██████████████░` 92.7% |
| `Tree` | 420 | 452 | `██████████████░` 92.9% |
| `w` | 397 | 435 | `██████████████░` 91.3% |
| `Array` | 293 | 373 | `████████████░░░` 78.6% |
| `Table` | 183 | 297 | `█████████░░░░░░` 61.6% |
| `Xui` | 213 | 295 | `███████████░░░░` 72.2% |
| `std::length_error` | 225 | 227 | `███████████████` 99.1% |
| `Stub` | 218 | 220 | `███████████████` 99.1% |
| `Vector` | 184 | 215 | `█████████████░░` 85.6% |
| `Thunk` | 191 | 212 | `██████████████░` 90.1% |
| `Net` | 89 | 202 | `███████░░░░░░░░` 44.1% |
| `Map` | 156 | 201 | `████████████░░░` 77.6% |
| `Init` | 154 | 182 | `█████████████░░` 84.6% |
| `Handle` | 133 | 161 | `████████████░░░` 82.6% |
| `sr::Biped` | 90 | 154 | `█████████░░░░░░` 58.4% |
| `Singleton` | 138 | 150 | `██████████████░` 92.0% |
| `Pool` | 66 | 133 | `███████░░░░░░░░` 49.6% |
| `Anim` | 37 | 123 | `█████░░░░░░░░░░` 30.1% |

## Who is working on what

_As of 2026-12-09 05:11 UTC (updated with every claim, renew and batch commit; a claim expires 48 h after its last renew)._

| who | working on now | batches finished |
|---|---|---:|
| briank9 | 5: big_1700, big_1703, big_1704, big_1705, big_1707 | 1,089 |
| Bryman360 | 12: big_1630, big_1635, big_1636, big_1640, big_1641, big_1642, big_1643, big_1644, big_1645, big_1646, big_1647, big_1648 | 622 |

## Latest matches

| address | function | bytes |
|---|---|---:|
| [0057ad90](../matched/0057ad90_Vec_PushBack32.cpp) | `Vec_PushBack32` | 376 |
| [0056e240](../matched/0056e240_Elemental_LightShaftPrimitive_vf13.cpp) | `Elemental::LightShaftPrimitive::vf13` | 376 |
| [0094c7c0](../matched/0094c7c0_sr_PlayerBindBipedChange_vf02.cpp) | `sr::PlayerBindBipedChange::vf02` | 373 |
| [0082f510](../matched/0082f510_Handle_ResolveOrCreate.cpp) | `Handle_ResolveOrCreate` | 373 |
| [00543ec0](../matched/00543ec0_Elemental_Root_vf23.cpp) | `Elemental::Root::vf23` | 376 |
| [00886390](../matched/00886390_Obj_UpdateAnchorPoints.cpp) | `Obj_UpdateAnchorPoints` | 372 |
| [00947ca0](../matched/00947ca0_sr_BipedSlaveChange_vf03.cpp) | `sr::BipedSlaveChange::vf03` | 375 |
| [00885d70](../matched/00885d70_Vtx_WriteHalfFloatVertex.cpp) | `Vtx_WriteHalfFloatVertex` | 372 |
| [00568730](../matched/00568730_Elemental_TextPrimitive_vf13.cpp) | `Elemental::TextPrimitive::vf13` | 373 |
| [00891b20](../matched/00891b20_Order_SubmitFormEvent.cpp) | `Order_SubmitFormEvent` | 375 |
| [0047baf0](../matched/0047baf0_std_bad_alloc_ctor_dtor.cpp) | `std::bad_alloc::ctor_dtor` | 373 |
| [007a06a0](../matched/007a06a0_Geo_RecurseNearestUpdate.cpp) | `Geo_RecurseNearestUpdate` | 375 |
| [00bc3f40](../matched/00bc3f40_Sample_RandomSortedInts.cpp) | `Sample_RandomSortedInts` | 371 |
| [005583f0](../matched/005583f0_Pool_AllocNextSlot0x38.cpp) | `Pool_AllocNextSlot0x38` | 372 |
| [00baf822](../matched/00baf822_Render_DrawRectIntoSlot.cpp) | `Render_DrawRectIntoSlot` | 371 |
