# Matching progress

_Updated 2026-12-08 07:20 by `tools/match/progress.py`. Every number here is re-verified: each function was recompiled with VS2005 and compared byte for byte with the original Shadowrun.exe._

| | done | total | |
|---|---:|---:|---|
| **Functions** | 16,825 | 25,918 | `█████████████░░░░░░░` 64.92% |
| **Code bytes** | 1,439,746 | 5,695,086 | `█████░░░░░░░░░░░░░░░` 25.28% |
| Close (90-99.9%) | 155 | | |

## Over time

![history](history.svg)

Recent pace: **217 functions/hour** (at this pace the remaining 9,093 would take ~2 days).

## By function size

![by function size](sizes.svg)

| size (bytes) | done | total | |
|---|---:|---:|---|
| 0-15 | 2,423 | 2,493 | `███████████████` 97.2% |
| 16-63 | 7,875 | 8,811 | `█████████████░░` 89.4% |
| 64-127 | 2,207 | 5,339 | `██████░░░░░░░░░` 41.3% |
| 128-511 | 4,204 | 6,924 | `█████████░░░░░░` 60.7% |
| 512-2047 | 116 | 2,043 | `█░░░░░░░░░░░░░░` 5.7% |
| 2048+ | 0 | 308 | `░░░░░░░░░░░░░░░` 0.0% |

## Top contributors

![top contributors](contributors.svg)


## By game area (largest 25, by name prefix)

| area | done | total | |
|---|---:|---:|---|
| `Obj` | 1,070 | 1,596 | `██████████░░░░░` 67.0% |
| `std::bad_alloc` | 1,042 | 1,381 | `███████████░░░░` 75.5% |
| `Wrap` | 873 | 983 | `█████████████░░` 88.8% |
| `unnamed (FUN_...)` | 499 | 954 | `████████░░░░░░░` 52.3% |
| `Class` | 427 | 646 | `██████████░░░░░` 66.1% |
| `Vec` | 440 | 590 | `███████████░░░░` 74.6% |
| `List` | 399 | 506 | `████████████░░░` 78.9% |
| `Global` | 421 | 455 | `██████████████░` 92.5% |
| `Tree` | 417 | 452 | `██████████████░` 92.3% |
| `w` | 397 | 435 | `██████████████░` 91.3% |
| `Array` | 288 | 373 | `████████████░░░` 77.2% |
| `Table` | 174 | 297 | `█████████░░░░░░` 58.6% |
| `Xui` | 207 | 295 | `███████████░░░░` 70.2% |
| `std::length_error` | 225 | 227 | `███████████████` 99.1% |
| `Stub` | 218 | 220 | `███████████████` 99.1% |
| `Vector` | 176 | 215 | `████████████░░░` 81.9% |
| `Thunk` | 190 | 212 | `█████████████░░` 89.6% |
| `Net` | 69 | 202 | `█████░░░░░░░░░░` 34.2% |
| `Map` | 147 | 201 | `███████████░░░░` 73.1% |
| `Init` | 152 | 182 | `█████████████░░` 83.5% |
| `Handle` | 132 | 161 | `████████████░░░` 82.0% |
| `sr::Biped` | 76 | 154 | `███████░░░░░░░░` 49.4% |
| `Singleton` | 137 | 150 | `██████████████░` 91.3% |
| `Pool` | 57 | 133 | `██████░░░░░░░░░` 42.9% |
| `Anim` | 24 | 123 | `███░░░░░░░░░░░░` 19.5% |

## Who is working on what

| who | working on now | batches finished |
|---|---|---:|
| briank9 | 4: big_1105, big_1106, big_1117, big_1118 | 992 |
| Bryman360 | 12: big_936, big_937, big_938, big_940, big_941, big_942, big_943, big_944, big_945, big_946, big_947, big_948 | 297 |

## Latest matches

| address | function | bytes |
|---|---|---:|
| [00786ec0](../matched/00786ec0_Netlib_DyconetConnectionIdentifier_ctor_dtor.cpp) | `Netlib::DyconetConnectionIdentifier::ctor_dtor` | 249 |
| [00bb66b8](../matched/00bb66b8_Bitstream_AppendBuffer.cpp) | `Bitstream_AppendBuffer` | 247 |
| [004a6fb0](../matched/004a6fb0_Anim_AnimState_vf01.cpp) | `Anim::AnimState::vf01` | 248 |
| [0094cea0](../matched/0094cea0_sr_EntityRemovedChange_vf02.cpp) | `sr::EntityRemovedChange::vf02` | 248 |
| [007cafa0](../matched/007cafa0_Render_ProcessLayer.cpp) | `Render_ProcessLayer` | 247 |
| [00937880](../matched/00937880_sr_HUDHealth_vf0E.cpp) | `sr::HUDHealth::vf0E` | 247 |
| [00bf2260](../matched/00bf2260_Math_ComputeLinearError.cpp) | `Math_ComputeLinearError` | 247 |
| [00546740](../matched/00546740_Elemental_Texture_vf10.cpp) | `Elemental::Texture::vf10` | 249 |
| [00571630](../matched/00571630_Elemental_LOD_vf02.cpp) | `Elemental::LOD::vf02` | 249 |
| [008c2780](../matched/008c2780_sr_WeaponAnimStateEngine_vf20.cpp) | `sr::WeaponAnimStateEngine::vf20` | 248 |
| [00891ca0](../matched/00891ca0_Obj_UpdateStateMachine.cpp) | `Obj_UpdateStateMachine` | 248 |
| [008386f0](../matched/008386f0_Sort_ThreeByFloatKey.cpp) | `Sort_ThreeByFloatKey` | 248 |
| [005fb4e0](../matched/005fb4e0_Score_DistancePenalty.cpp) | `Score_DistancePenalty` | 247 |
| [00bdacf0](../matched/00bdacf0_Vec_ScatterPermuteSum.cpp) | `Vec_ScatterPermuteSum` | 246 |
| [00b85097](../matched/00b85097_Resource_UnloadByName.cpp) | `Resource_UnloadByName` | 246 |
