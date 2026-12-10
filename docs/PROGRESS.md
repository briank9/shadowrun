# Matching progress

_Updated 2026-12-10 01:08 by `tools/match/progress.py`. Every number here is re-verified: each function was recompiled with VS2005 and compared byte for byte with the original Shadowrun.exe._

| | done | total | |
|---|---:|---:|---|
| **Functions** | 18,344 | 25,918 | `██████████████░░░░░░` 70.78% |
| **Code bytes** | 1,940,364 | 5,695,086 | `███████░░░░░░░░░░░░░` 34.07% |
| Close (90-99.9%) | 337 | | |

## Over time

![history](history.svg)

Recent pace: **24 functions/hour** (at this pace the remaining 7,574 would take ~13 days).

## By function size

![by function size](sizes.svg)

| size (bytes) | done | total | |
|---|---:|---:|---|
| 0-15 | 2,423 | 2,493 | `███████████████` 97.2% |
| 16-63 | 7,876 | 8,811 | `█████████████░░` 89.4% |
| 64-127 | 2,208 | 5,339 | `██████░░░░░░░░░` 41.4% |
| 128-511 | 5,720 | 6,924 | `████████████░░░` 82.6% |
| 512-2047 | 117 | 2,043 | `█░░░░░░░░░░░░░░` 5.7% |
| 2048+ | 0 | 308 | `░░░░░░░░░░░░░░░` 0.0% |

## Top contributors

![top contributors](contributors.svg)


## By game area (largest 25, by name prefix)

| area | done | total | |
|---|---:|---:|---|
| `Obj` | 1,113 | 1,596 | `██████████░░░░░` 69.7% |
| `std::bad_alloc` | 1,146 | 1,381 | `████████████░░░` 83.0% |
| `Wrap` | 873 | 983 | `█████████████░░` 88.8% |
| `unnamed (FUN_...)` | 548 | 954 | `█████████░░░░░░` 57.4% |
| `Class` | 452 | 646 | `██████████░░░░░` 70.0% |
| `Vec` | 464 | 590 | `████████████░░░` 78.6% |
| `List` | 405 | 506 | `████████████░░░` 80.0% |
| `Global` | 422 | 455 | `██████████████░` 92.7% |
| `Tree` | 422 | 452 | `██████████████░` 93.4% |
| `w` | 397 | 435 | `██████████████░` 91.3% |
| `Array` | 294 | 373 | `████████████░░░` 78.8% |
| `Table` | 185 | 297 | `█████████░░░░░░` 62.3% |
| `Xui` | 219 | 295 | `███████████░░░░` 74.2% |
| `std::length_error` | 225 | 227 | `███████████████` 99.1% |
| `Stub` | 218 | 220 | `███████████████` 99.1% |
| `Vector` | 186 | 215 | `█████████████░░` 86.5% |
| `Thunk` | 191 | 212 | `██████████████░` 90.1% |
| `Net` | 103 | 202 | `████████░░░░░░░` 51.0% |
| `Map` | 157 | 201 | `████████████░░░` 78.1% |
| `Init` | 157 | 182 | `█████████████░░` 86.3% |
| `Handle` | 133 | 161 | `████████████░░░` 82.6% |
| `sr::Biped` | 94 | 154 | `█████████░░░░░░` 61.0% |
| `Singleton` | 138 | 150 | `██████████████░` 92.0% |
| `Pool` | 70 | 133 | `████████░░░░░░░` 52.6% |
| `Anim` | 42 | 123 | `█████░░░░░░░░░░` 34.1% |

## Who is working on what

_As of 2026-12-10 06:35 UTC (updated with every claim, renew and batch commit; a claim expires 48 h after its last renew)._

| who | working on now | batches finished |
|---|---|---:|
| briank9 | - | 1,096 |
| Bryman360 | 13: big_1866, big_1873, big_1874, big_1875, big_1876, big_1877, big_1878, big_1879, big_1880, big_1881, big_1882, big_1883 ... | 797 |
| EMERGx | 12: big_1894, big_1895, big_1896, big_1897, big_1901, big_1902, big_1903, big_1904, big_1905, big_1906, big_1907, big_1908 | 10 |

## Latest matches

| address | function | bytes |
|---|---|---:|
| [0075a3e0](../matched/0075a3e0_sr_srGameType_vf45.cpp) | `sr::srGameType::vf45` | 450 |
| [006d16f0](../matched/006d16f0_std_bad_alloc_ctor_dtor.cpp) | `std::bad_alloc::ctor_dtor` | 450 |
| [004ac050](../matched/004ac050_Anim_ComputeBlendFactor.cpp) | `Anim_ComputeBlendFactor` | 450 |
| [005c3e50](../matched/005c3e50_List_RemoveByKeyAndNotify.cpp) | `List_RemoveByKeyAndNotify` | 454 |
| [00844090](../matched/00844090_Ai_UpdateTargetAndNodes.cpp) | `Ai_UpdateTargetAndNodes` | 453 |
| [00566270](../matched/00566270_Adept_JointElement_vf18.cpp) | `Adept::JointElement::vf18` | 455 |
| [0055eff0](../matched/0055eff0_Connect_ParamErrorBase_ctor_dtor.cpp) | `Connect::ParamErrorBase::ctor_dtor` | 450 |
| [00b378e0](../matched/00b378e0_BVH_TestNodeOverlap.cpp) | `BVH_TestNodeOverlap` | 449 |
| [0063b6a0](../matched/0063b6a0_LiveUser_SetProperty.cpp) | `LiveUser_SetProperty` | 454 |
| [00950500](../matched/00950500_std_bad_alloc_ctor_dtor.cpp) | `std::bad_alloc::ctor_dtor` | 454 |
| [00bc3a10](../matched/00bc3a10_std_bad_alloc_ctor_dtor.cpp) | `std::bad_alloc::ctor_dtor` | 454 |
| [007e1910](../matched/007e1910_sr_SmartlinkModel_ctor_dtor.cpp) | `sr::SmartlinkModel::ctor_dtor` | 454 |
| [006c0b90](../matched/006c0b90_PixelStorm_EventModel_vf01.cpp) | `PixelStorm::EventModel::vf01` | 454 |
| [005bafc0](../matched/005bafc0_gaia_MissCineCoreAI_ctor_dtor.cpp) | `gaia::MissCineCoreAI::ctor_dtor` | 450 |
| [005c7c80](../matched/005c7c80_gaia_Encounter_vf58.cpp) | `gaia::Encounter::vf58` | 449 |
