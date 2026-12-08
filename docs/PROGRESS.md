# Matching progress

_Updated 2026-12-08 07:11 by `tools/match/progress.py`. Every number here is re-verified: each function was recompiled with VS2005 and compared byte for byte with the original Shadowrun.exe._

| | done | total | |
|---|---:|---:|---|
| **Functions** | 16,797 | 25,918 | `█████████████░░░░░░░` 64.81% |
| **Code bytes** | 1,432,820 | 5,695,086 | `█████░░░░░░░░░░░░░░░` 25.16% |
| Close (90-99.9%) | 151 | | |

## Over time

![history](history.svg)

Recent pace: **218 functions/hour** (at this pace the remaining 9,121 would take ~2 days).

## By function size

![by function size](sizes.svg)

| size (bytes) | done | total | |
|---|---:|---:|---|
| 0-15 | 2,423 | 2,493 | `███████████████` 97.2% |
| 16-63 | 7,875 | 8,811 | `█████████████░░` 89.4% |
| 64-127 | 2,207 | 5,339 | `██████░░░░░░░░░` 41.3% |
| 128-511 | 4,176 | 6,924 | `█████████░░░░░░` 60.3% |
| 512-2047 | 116 | 2,043 | `█░░░░░░░░░░░░░░` 5.7% |
| 2048+ | 0 | 308 | `░░░░░░░░░░░░░░░` 0.0% |

## Top contributors

![top contributors](contributors.svg)


## By game area (largest 25, by name prefix)

| area | done | total | |
|---|---:|---:|---|
| `Obj` | 1,069 | 1,596 | `██████████░░░░░` 67.0% |
| `std::bad_alloc` | 1,040 | 1,381 | `███████████░░░░` 75.3% |
| `Wrap` | 873 | 983 | `█████████████░░` 88.8% |
| `unnamed (FUN_...)` | 499 | 954 | `████████░░░░░░░` 52.3% |
| `Class` | 427 | 646 | `██████████░░░░░` 66.1% |
| `Vec` | 439 | 590 | `███████████░░░░` 74.4% |
| `List` | 399 | 506 | `████████████░░░` 78.9% |
| `Global` | 421 | 455 | `██████████████░` 92.5% |
| `Tree` | 417 | 452 | `██████████████░` 92.3% |
| `w` | 397 | 435 | `██████████████░` 91.3% |
| `Array` | 288 | 373 | `████████████░░░` 77.2% |
| `Table` | 173 | 297 | `█████████░░░░░░` 58.2% |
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
| briank9 | 12: big_1017, big_1030, big_1051, big_1052, big_1053, big_1054, big_1056, big_1057, big_1058, big_1059, small3_062, small3_071 | 925 |
| Bryman360 | 12: big_936, big_937, big_938, big_940, big_941, big_942, big_943, big_944, big_945, big_946, big_947, big_948 | 297 |

## Latest matches

| address | function | bytes |
|---|---|---:|
| [007128a0](../matched/007128a0_Audio_QueueUserSoundEvent.cpp) | `Audio_QueueUserSoundEvent` | 247 |
| [004f1a50](../matched/004f1a50_Object_SwitchIdEntries.cpp) | `Object_SwitchIdEntries` | 247 |
| [004c94c0](../matched/004c94c0_WStr_ConcatAssign.cpp) | `WStr_ConcatAssign` | 247 |
| [0075daa0](../matched/0075daa0_std_bad_alloc_ctor_dtor.cpp) | `std::bad_alloc::ctor_dtor` | 247 |
| [00675a30](../matched/00675a30_Wnd_HandleInputMessage.cpp) | `Wnd_HandleInputMessage` | 244 |
| [005a5f60](../matched/005a5f60_Pick_WeightedRandomEntry.cpp) | `Pick_WeightedRandomEntry` | 247 |
| [0094d190](../matched/0094d190_sr_EntityAlignmentChange_vf03.cpp) | `sr::EntityAlignmentChange::vf03` | 244 |
| [00863510](../matched/00863510_sr_Ammo_ctor_dtor.cpp) | `sr::Ammo::ctor_dtor` | 244 |
| [0082fd90](../matched/0082fd90_sr_Action_Model_ctor_dtor.cpp) | `sr::Action_Model::ctor_dtor` | 244 |
| [0081d280](../matched/0081d280_Obj_ComputeScaledValue.cpp) | `Obj_ComputeScaledValue` | 245 |
| [006f25e0](../matched/006f25e0_Netlib_KeyPair_ctor_dtor.cpp) | `Netlib::KeyPair::ctor_dtor` | 245 |
| [0067d130](../matched/0067d130_std_bad_alloc_ctor_dtor.cpp) | `std::bad_alloc::ctor_dtor` | 245 |
| [00632780](../matched/00632780_Net_SetupTrunkPort.cpp) | `Net_SetupTrunkPort` | 246 |
| [00541220](../matched/00541220_Bounds_ExpandFromVertex.cpp) | `Bounds_ExpandFromVertex` | 246 |
| [00543150](../matched/00543150_std_bad_alloc_ctor_dtor.cpp) | `std::bad_alloc::ctor_dtor` | 247 |
