# Matching progress

_Updated 2026-12-09 19:49 by `tools/match/progress.py`. Every number here is re-verified: each function was recompiled with VS2005 and compared byte for byte with the original Shadowrun.exe._

| | done | total | |
|---|---:|---:|---|
| **Functions** | 18,247 | 25,918 | `██████████████░░░░░░` 70.40% |
| **Code bytes** | 1,897,945 | 5,695,086 | `███████░░░░░░░░░░░░░` 33.33% |
| Close (90-99.9%) | 322 | | |

## Over time

![history](history.svg)

Recent pace: **19 functions/hour** (at this pace the remaining 7,671 would take ~17 days).

## By function size

![by function size](sizes.svg)

| size (bytes) | done | total | |
|---|---:|---:|---|
| 0-15 | 2,423 | 2,493 | `███████████████` 97.2% |
| 16-63 | 7,876 | 8,811 | `█████████████░░` 89.4% |
| 64-127 | 2,208 | 5,339 | `██████░░░░░░░░░` 41.4% |
| 128-511 | 5,623 | 6,924 | `████████████░░░` 81.2% |
| 512-2047 | 117 | 2,043 | `█░░░░░░░░░░░░░░` 5.7% |
| 2048+ | 0 | 308 | `░░░░░░░░░░░░░░░` 0.0% |

## Top contributors

![top contributors](contributors.svg)


## By game area (largest 25, by name prefix)

| area | done | total | |
|---|---:|---:|---|
| `Obj` | 1,113 | 1,596 | `██████████░░░░░` 69.7% |
| `std::bad_alloc` | 1,137 | 1,381 | `████████████░░░` 82.3% |
| `Wrap` | 873 | 983 | `█████████████░░` 88.8% |
| `unnamed (FUN_...)` | 543 | 954 | `█████████░░░░░░` 56.9% |
| `Class` | 451 | 646 | `██████████░░░░░` 69.8% |
| `Vec` | 461 | 590 | `████████████░░░` 78.1% |
| `List` | 404 | 506 | `████████████░░░` 79.8% |
| `Global` | 422 | 455 | `██████████████░` 92.7% |
| `Tree` | 422 | 452 | `██████████████░` 93.4% |
| `w` | 397 | 435 | `██████████████░` 91.3% |
| `Array` | 294 | 373 | `████████████░░░` 78.8% |
| `Table` | 184 | 297 | `█████████░░░░░░` 62.0% |
| `Xui` | 217 | 295 | `███████████░░░░` 73.6% |
| `std::length_error` | 225 | 227 | `███████████████` 99.1% |
| `Stub` | 218 | 220 | `███████████████` 99.1% |
| `Vector` | 185 | 215 | `█████████████░░` 86.0% |
| `Thunk` | 191 | 212 | `██████████████░` 90.1% |
| `Net` | 102 | 202 | `████████░░░░░░░` 50.5% |
| `Map` | 157 | 201 | `████████████░░░` 78.1% |
| `Init` | 156 | 182 | `█████████████░░` 85.7% |
| `Handle` | 133 | 161 | `████████████░░░` 82.6% |
| `sr::Biped` | 92 | 154 | `█████████░░░░░░` 59.7% |
| `Singleton` | 138 | 150 | `██████████████░` 92.0% |
| `Pool` | 69 | 133 | `████████░░░░░░░` 51.9% |
| `Anim` | 41 | 123 | `█████░░░░░░░░░░` 33.3% |

## Who is working on what

_As of 2026-12-10 03:49 UTC (updated with every claim, renew and batch commit; a claim expires 48 h after its last renew)._

| who | working on now | batches finished |
|---|---|---:|
| briank9 | - | 1,094 |
| Bryman360 | 22: big_1836, big_1837, big_1840, big_1842, big_1843, big_1844, big_1845, big_1846, big_1847, big_1848, big_1849, big_1850 ... | 764 |

## Latest matches

| address | function | bytes |
|---|---|---:|
| [00572a10](../matched/00572a10_Vec_ScaledLengthCombo.cpp) | `Vec_ScaledLengthCombo` | 421 |
| [00457ec0](../matched/00457ec0_Vector_RotateElements.cpp) | `Vector_RotateElements` | 426 |
| [007e2780](../matched/007e2780_sr_GrappleModel_Save.cpp) | `sr::GrappleModel::Save` | 425 |
| [00b7bad7](../matched/00b7bad7_Locked_Init.cpp) | `Locked_Init` | 425 |
| [0046e210](../matched/0046e210_std_bad_alloc_ctor_dtor.cpp) | `std::bad_alloc::ctor_dtor` | 426 |
| [00b99017](../matched/00b99017_Xui_ProcessVisualProperties.cpp) | `Xui_ProcessVisualProperties` | 420 |
| [009484a0](../matched/009484a0_sr_BipedResurrectionChange_vf04.cpp) | `sr::BipedResurrectionChange::vf04` | 422 |
| [0089c660](../matched/0089c660_sr_Condition_Equipment_vf33.cpp) | `sr::Condition_Equipment::vf33` | 425 |
| [0089a1b0](../matched/0089a1b0_sr_Condition_BuyMenu_vf33.cpp) | `sr::Condition_BuyMenu::vf33` | 422 |
| [0051edd0](../matched/0051edd0_Adept_GameTypeMapReference_ctor_dtor.cpp) | `Adept::GameTypeMapReference::ctor_dtor` | 423 |
| [006429e0](../matched/006429e0_Net_HandleLeaveRequest.cpp) | `Net_HandleLeaveRequest` | 423 |
| [0081ebb0](../matched/0081ebb0_sr_State_Fire_vf32.cpp) | `sr::State_Fire::vf32` | 422 |
| [00906540](../matched/00906540_sr_HUDResurrection_vf02.cpp) | `sr::HUDResurrection::vf02` | 421 |
| [00646580](../matched/00646580_Netlib_Moniker_ctor_dtor.cpp) | `Netlib::Moniker::ctor_dtor` | 421 |
| [006345a0](../matched/006345a0_GameSession_DeleteSessionLogged.cpp) | `GameSession_DeleteSessionLogged` | 423 |
