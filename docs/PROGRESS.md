# Matching progress

_Updated 2026-12-08 07:16 by `tools/match/progress.py`. Every number here is re-verified: each function was recompiled with VS2005 and compared byte for byte with the original Shadowrun.exe._

| | done | total | |
|---|---:|---:|---|
| **Functions** | 16,810 | 25,918 | `█████████████░░░░░░░` 64.86% |
| **Code bytes** | 1,436,029 | 5,695,086 | `█████░░░░░░░░░░░░░░░` 25.22% |
| Close (90-99.9%) | 153 | | |

## Over time

![history](history.svg)

Recent pace: **217 functions/hour** (at this pace the remaining 9,108 would take ~2 days).

## By function size

![by function size](sizes.svg)

| size (bytes) | done | total | |
|---|---:|---:|---|
| 0-15 | 2,423 | 2,493 | `███████████████` 97.2% |
| 16-63 | 7,875 | 8,811 | `█████████████░░` 89.4% |
| 64-127 | 2,207 | 5,339 | `██████░░░░░░░░░` 41.3% |
| 128-511 | 4,189 | 6,924 | `█████████░░░░░░` 60.5% |
| 512-2047 | 116 | 2,043 | `█░░░░░░░░░░░░░░` 5.7% |
| 2048+ | 0 | 308 | `░░░░░░░░░░░░░░░` 0.0% |

## Top contributors

![top contributors](contributors.svg)


## By game area (largest 25, by name prefix)

| area | done | total | |
|---|---:|---:|---|
| `Obj` | 1,069 | 1,596 | `██████████░░░░░` 67.0% |
| `std::bad_alloc` | 1,041 | 1,381 | `███████████░░░░` 75.4% |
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
| briank9 | 5: big_1060, big_1073, big_1074, big_1077, big_1102 | 975 |
| Bryman360 | 12: big_936, big_937, big_938, big_940, big_941, big_942, big_943, big_944, big_945, big_946, big_947, big_948 | 297 |

## Latest matches

| address | function | bytes |
|---|---|---:|
| [00545c40](../matched/00545c40_std_bad_alloc_ctor_dtor.cpp) | `std::bad_alloc::ctor_dtor` | 248 |
| [006c01f0](../matched/006c01f0_PixelStorm_EventModel_ctor_dtor.cpp) | `PixelStorm::EventModel::ctor_dtor` | 247 |
| [006a1bb0](../matched/006a1bb0_PCNetworkManager_PCNetworkManager.cpp) | `PCNetworkManager::PCNetworkManager` | 247 |
| [0065b950](../matched/0065b950_Netlib_DyconetClient_vf03.cpp) | `Netlib::DyconetClient::vf03` | 247 |
| [005879b0](../matched/005879b0_Table_ResolveNodeByKey.cpp) | `Table_ResolveNodeByKey` | 248 |
| [00518410](../matched/00518410_Adept_JointElement_ctor_dtor.cpp) | `Adept::JointElement::ctor_dtor` | 248 |
| [0076b620](../matched/0076b620_sr_ControllerProfile_vf15.cpp) | `sr::ControllerProfile::vf15` | 246 |
| [0051f380](../matched/0051f380_Adept_GameTypeMapReference_vf02.cpp) | `Adept::GameTypeMapReference::vf02` | 248 |
| [00ac83d0](../matched/00ac83d0_Sort_QuickRecords8Cmp.cpp) | `Sort_QuickRecords8Cmp` | 246 |
| [00846e30](../matched/00846e30_sr_srPlatoon_ctor_dtor.cpp) | `sr::srPlatoon::ctor_dtor` | 246 |
| [00833390](../matched/00833390_sr_ThreatObeyCommand_vf01.cpp) | `sr::ThreatObeyCommand::vf01` | 242 |
| [00824d50](../matched/00824d50_sr_Action_Training_vf32.cpp) | `sr::Action_Training::vf32` | 242 |
| [0075daa0](../matched/0075daa0_std_bad_alloc_ctor_dtor.cpp) | `std::bad_alloc::ctor_dtor` | 247 |
| [007128a0](../matched/007128a0_Audio_QueueUserSoundEvent.cpp) | `Audio_QueueUserSoundEvent` | 247 |
| [00675a30](../matched/00675a30_Wnd_HandleInputMessage.cpp) | `Wnd_HandleInputMessage` | 244 |
