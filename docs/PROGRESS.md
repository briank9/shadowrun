# Matching progress

_Updated 2026-12-08 21:12 by `tools/match/progress.py`. Every number here is re-verified: each function was recompiled with VS2005 and compared byte for byte with the original Shadowrun.exe._

| | done | total | |
|---|---:|---:|---|
| **Functions** | 17,849 | 25,918 | `██████████████░░░░░░` 68.87% |
| **Code bytes** | 1,742,708 | 5,695,086 | `██████░░░░░░░░░░░░░░` 30.60% |
| Close (90-99.9%) | 253 | | |

## Over time

![history](history.svg)

Recent pace: **133 functions/hour** (at this pace the remaining 8,069 would take ~3 days).

## By function size

![by function size](sizes.svg)

| size (bytes) | done | total | |
|---|---:|---:|---|
| 0-15 | 2,423 | 2,493 | `███████████████` 97.2% |
| 16-63 | 7,875 | 8,811 | `█████████████░░` 89.4% |
| 64-127 | 2,207 | 5,339 | `██████░░░░░░░░░` 41.3% |
| 128-511 | 5,228 | 6,924 | `███████████░░░░` 75.5% |
| 512-2047 | 116 | 2,043 | `█░░░░░░░░░░░░░░` 5.7% |
| 2048+ | 0 | 308 | `░░░░░░░░░░░░░░░` 0.0% |

## Top contributors

![top contributors](contributors.svg)


## By game area (largest 25, by name prefix)

| area | done | total | |
|---|---:|---:|---|
| `Obj` | 1,101 | 1,596 | `██████████░░░░░` 69.0% |
| `std::bad_alloc` | 1,110 | 1,381 | `████████████░░░` 80.4% |
| `Wrap` | 873 | 983 | `█████████████░░` 88.8% |
| `unnamed (FUN_...)` | 534 | 954 | `████████░░░░░░░` 56.0% |
| `Class` | 446 | 646 | `██████████░░░░░` 69.0% |
| `Vec` | 457 | 590 | `████████████░░░` 77.5% |
| `List` | 403 | 506 | `████████████░░░` 79.6% |
| `Global` | 422 | 455 | `██████████████░` 92.7% |
| `Tree` | 420 | 452 | `██████████████░` 92.9% |
| `w` | 397 | 435 | `██████████████░` 91.3% |
| `Array` | 293 | 373 | `████████████░░░` 78.6% |
| `Table` | 182 | 297 | `█████████░░░░░░` 61.3% |
| `Xui` | 212 | 295 | `███████████░░░░` 71.9% |
| `std::length_error` | 225 | 227 | `███████████████` 99.1% |
| `Stub` | 218 | 220 | `███████████████` 99.1% |
| `Vector` | 183 | 215 | `█████████████░░` 85.1% |
| `Thunk` | 191 | 212 | `██████████████░` 90.1% |
| `Net` | 86 | 202 | `██████░░░░░░░░░` 42.6% |
| `Map` | 155 | 201 | `████████████░░░` 77.1% |
| `Init` | 154 | 182 | `█████████████░░` 84.6% |
| `Handle` | 132 | 161 | `████████████░░░` 82.0% |
| `sr::Biped` | 90 | 154 | `█████████░░░░░░` 58.4% |
| `Singleton` | 138 | 150 | `██████████████░` 92.0% |
| `Pool` | 65 | 133 | `███████░░░░░░░░` 48.9% |
| `Anim` | 37 | 123 | `█████░░░░░░░░░░` 30.1% |

## Who is working on what

| who | working on now | batches finished |
|---|---|---:|
| briank9 | 7: big_1669, big_1670, big_1671, big_1673, big_1674, big_1675, big_1677 | 1,057 |
| Bryman360 | 12: big_1630, big_1635, big_1636, big_1640, big_1641, big_1642, big_1643, big_1644, big_1645, big_1646, big_1647, big_1648 | 622 |

## Latest matches

| address | function | bytes |
|---|---|---:|
| [0058e2a0](../matched/0058e2a0_Connect_ParamErrorBase_ctor_dtor.cpp) | `Connect::ParamErrorBase::ctor_dtor` | 364 |
| [00a5e5e0](../matched/00a5e5e0_TLS_GetPerThreadPtr.cpp) | `TLS_GetPerThreadPtr` | 365 |
| [004b4b10](../matched/004b4b10_Table_InitFloatDefaults.cpp) | `Table_InitFloatDefaults` | 364 |
| [00a47c20](../matched/00a47c20_Anim_CopyActiveSlots.cpp) | `Anim_CopyActiveSlots` | 365 |
| [0041fd30](../matched/0041fd30_std_bad_alloc_ctor_dtor.cpp) | `std::bad_alloc::ctor_dtor` | 364 |
| [00970980](../matched/00970980_IO_CreateStreamResource.cpp) | `IO_CreateStreamResource` | 365 |
| [00b5ffd0](../matched/00b5ffd0_FUN_00b5ffd0.cpp) | `FUN_00b5ffd0` | 360 |
| [005f14c0](../matched/005f14c0_AIMap_SearchPositions.cpp) | `AIMap_SearchPositions` | 362 |
| [0081da80](../matched/0081da80_Anim_UpdateStateByProgress.cpp) | `Anim_UpdateStateByProgress` | 360 |
| [00736d20](../matched/00736d20_Node_ApplyTransformAndUpdate.cpp) | `Node_ApplyTransformAndUpdate` | 360 |
| [00bb1da4](../matched/00bb1da4_Font_ParseGlyfTable.cpp) | `Font_ParseGlyfTable` | 360 |
| [00b17b70](../matched/00b17b70_Pool_PopRecord128.cpp) | `Pool_PopRecord128` | 360 |
| [005acf60](../matched/005acf60_Condition_EvaluateCompare.cpp) | `Condition_EvaluateCompare` | 360 |
| [005a4550](../matched/005a4550_Bounds_ExpandToActiveObjects.cpp) | `Bounds_ExpandToActiveObjects` | 362 |
| [00908f40](../matched/00908f40_sr_HUDHologram_vf02.cpp) | `sr::HUDHologram::vf02` | 361 |
