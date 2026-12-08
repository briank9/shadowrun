# Matching progress

_Updated 2026-12-08 00:25 by `tools/match/progress.py`. Every number here is re-verified: each function was recompiled with VS2005 and compared byte for byte with the original Shadowrun.exe._

| | done | total | |
|---|---:|---:|---|
| **Functions** | 15,835 | 25,919 | `████████████░░░░░░░░` 61.09% |
| **Code bytes** | 1,248,362 | 5,688,196 | `████░░░░░░░░░░░░░░░░` 21.95% |
| Close (90-99.9%) | 113 | | |

## Over time

![history](history.svg)

Recent pace: **110 functions/hour** (at this pace the remaining 10,084 would take ~4 days).

## By function size

![by function size](sizes.svg)

| size (bytes) | done | total | |
|---|---:|---:|---|
| 0-15 | 2,424 | 2,494 | `███████████████` 97.2% |
| 16-63 | 7,721 | 8,816 | `█████████████░░` 87.6% |
| 64-127 | 2,166 | 5,335 | `██████░░░░░░░░░` 40.6% |
| 128-511 | 3,410 | 6,926 | `███████░░░░░░░░` 49.2% |
| 512-2047 | 114 | 2,041 | `█░░░░░░░░░░░░░░` 5.6% |
| 2048+ | 0 | 307 | `░░░░░░░░░░░░░░░` 0.0% |

## Top contributors

![top contributors](contributors.svg)


## By game area (largest 25, by name prefix)

| area | done | total | |
|---|---:|---:|---|
| `Obj` | 1,000 | 1,596 | `█████████░░░░░░` 62.7% |
| `std::bad_alloc` | 1,006 | 1,381 | `███████████░░░░` 72.8% |
| `Wrap` | 868 | 983 | `█████████████░░` 88.3% |
| `unnamed (FUN_...)` | 476 | 954 | `███████░░░░░░░░` 49.9% |
| `Class` | 400 | 646 | `█████████░░░░░░` 61.9% |
| `Vec` | 429 | 590 | `███████████░░░░` 72.7% |
| `List` | 384 | 506 | `███████████░░░░` 75.9% |
| `Global` | 419 | 455 | `██████████████░` 92.1% |
| `Tree` | 407 | 452 | `██████████████░` 90.0% |
| `w` | 388 | 436 | `█████████████░░` 89.0% |
| `Array` | 277 | 373 | `███████████░░░░` 74.3% |
| `Table` | 166 | 297 | `████████░░░░░░░` 55.9% |
| `Xui` | 198 | 295 | `██████████░░░░░` 67.1% |
| `std::length_error` | 225 | 227 | `███████████████` 99.1% |
| `Stub` | 218 | 220 | `███████████████` 99.1% |
| `Vector` | 174 | 215 | `████████████░░░` 80.9% |
| `Thunk` | 189 | 212 | `█████████████░░` 89.2% |
| `Net` | 57 | 202 | `████░░░░░░░░░░░` 28.2% |
| `Map` | 142 | 201 | `███████████░░░░` 70.6% |
| `Init` | 152 | 182 | `█████████████░░` 83.5% |
| `Handle` | 130 | 161 | `████████████░░░` 80.7% |
| `sr::Biped` | 73 | 154 | `███████░░░░░░░░` 47.4% |
| `Singleton` | 137 | 150 | `██████████████░` 91.3% |
| `Pool` | 54 | 133 | `██████░░░░░░░░░` 40.6% |
| `Anim` | 20 | 123 | `██░░░░░░░░░░░░░` 16.3% |

## Who is working on what

| who | working on now | batches finished |
|---|---|---:|
| briank9 | - | 818 |
| Bryman360 | 10: big_696, big_697, big_698, big_699, big_700, big_701, small3_210, small3_211, small3_212, small3_213 | 62 |

## Latest matches

| address | function | bytes |
|---|---|---:|
| [004b4a40](../matched/004b4a40_Curve_EvalCubicBlend.cpp) | `Curve_EvalCubicBlend` | 196 |
| [004888e0](../matched/004888e0_Quant_ToBucketIndex.cpp) | `Quant_ToBucketIndex` | 196 |
| [00765990](../matched/00765990_Player_SetTargetState.cpp) | `Player_SetTargetState` | 196 |
| [007658c0](../matched/007658c0_sr_srGameTypeExtraction_vf4D.cpp) | `sr::srGameTypeExtraction::vf4D` | 196 |
| [0047acc0](../matched/0047acc0_Generic_Thread_ctor_dtor.cpp) | `Generic::Thread::ctor_dtor` | 196 |
| [0043da10](../matched/0043da10_CSRPartyScreen_vf04.cpp) | `CSRPartyScreen::vf04` | 196 |
| [00762160](../matched/00762160_Obj_SetCurrentRef.cpp) | `Obj_SetCurrentRef` | 196 |
| [006b85e0](../matched/006b85e0_PixelStorm_ParticleSystemInstance_vf19.cpp) | `PixelStorm::ParticleSystemInstance::vf19` | 196 |
| [0060a510](../matched/0060a510_CustomMemory_vf06.cpp) | `CustomMemory::vf06` | 196 |
| [00656430](../matched/00656430_Netlib_CQosManager_vf03.cpp) | `Netlib::CQosManager::vf03` | 196 |
| [005da2d0](../matched/005da2d0_Mesh_RefreshSection.cpp) | `Mesh_RefreshSection` | 196 |
| [005d8490](../matched/005d8490_Map_FindOrInsertKeyPair.cpp) | `Map_FindOrInsertKeyPair` | 196 |
| [0080f060](../matched/0080f060_sr_Bot_TakeCover_vf02.cpp) | `sr::Bot_TakeCover::vf02` | 195 |
| [005ca040](../matched/005ca040_List_AverageWeightValue.cpp) | `List_AverageWeightValue` | 196 |
| [008088e0](../matched/008088e0_sr_Bot_Tree_ctor_dtor.cpp) | `sr::Bot_Tree::ctor_dtor` | 195 |
