# Matching progress

_Updated 2026-12-10 02:10 by `tools/match/progress.py`. Every number here is re-verified: each function was recompiled with VS2005 and compared byte for byte with the original Shadowrun.exe._

| | done | total | |
|---|---:|---:|---|
| **Functions** | 18,366 | 25,918 | `██████████████░░░░░░` 70.86% |
| **Code bytes** | 1,950,364 | 5,695,086 | `███████░░░░░░░░░░░░░` 34.25% |
| Close (90-99.9%) | 340 | | |

## Over time

![history](history.svg)

Recent pace: **24 functions/hour** (at this pace the remaining 7,552 would take ~13 days).

## By function size

![by function size](sizes.svg)

| size (bytes) | done | total | |
|---|---:|---:|---|
| 0-15 | 2,423 | 2,493 | `███████████████` 97.2% |
| 16-63 | 7,876 | 8,811 | `█████████████░░` 89.4% |
| 64-127 | 2,208 | 5,339 | `██████░░░░░░░░░` 41.4% |
| 128-511 | 5,742 | 6,924 | `████████████░░░` 82.9% |
| 512-2047 | 117 | 2,043 | `█░░░░░░░░░░░░░░` 5.7% |
| 2048+ | 0 | 308 | `░░░░░░░░░░░░░░░` 0.0% |

## Top contributors

![top contributors](contributors.svg)


## By game area (largest 25, by name prefix)

| area | done | total | |
|---|---:|---:|---|
| `Obj` | 1,113 | 1,596 | `██████████░░░░░` 69.7% |
| `std::bad_alloc` | 1,148 | 1,381 | `████████████░░░` 83.1% |
| `Wrap` | 873 | 983 | `█████████████░░` 88.8% |
| `unnamed (FUN_...)` | 549 | 954 | `█████████░░░░░░` 57.5% |
| `Class` | 453 | 646 | `███████████░░░░` 70.1% |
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
| `Net` | 104 | 202 | `████████░░░░░░░` 51.5% |
| `Map` | 157 | 201 | `████████████░░░` 78.1% |
| `Init` | 157 | 182 | `█████████████░░` 86.3% |
| `Handle` | 133 | 161 | `████████████░░░` 82.6% |
| `sr::Biped` | 94 | 154 | `█████████░░░░░░` 61.0% |
| `Singleton` | 138 | 150 | `██████████████░` 92.0% |
| `Pool` | 70 | 133 | `████████░░░░░░░` 52.6% |
| `Anim` | 42 | 123 | `█████░░░░░░░░░░` 34.1% |

## Who is working on what

_As of 2026-12-10 07:43 UTC (updated with every claim, renew and batch commit; a claim expires 48 h after its last renew)._

| who | working on now | batches finished |
|---|---|---:|
| briank9 | - | 1,096 |
| Bryman360 | 13: big_1866, big_1873, big_1874, big_1875, big_1876, big_1877, big_1878, big_1879, big_1880, big_1881, big_1882, big_1883 ... | 797 |
| EMERGx | 13: big_1901, big_1902, big_1903, big_1904, big_1911, big_1912, big_1913, big_1914, big_1915, big_1916, big_1917, big_1918 ... | 20 |

## Latest matches

| address | function | bytes |
|---|---|---:|
| [007e3c40](../matched/007e3c40_sr_MagicModel_ctor_dtor.cpp) | `sr::MagicModel::ctor_dtor` | 458 |
| [00756a50](../matched/00756a50_Adept_PlayerIdentifier_ctor_dtor.cpp) | `Adept::PlayerIdentifier::ctor_dtor` | 457 |
| [00710f70](../matched/00710f70_sr_srApplication_vf22.cpp) | `sr::srApplication::vf22` | 458 |
| [00677590](../matched/00677590_std_bad_alloc_ctor_dtor.cpp) | `std::bad_alloc::ctor_dtor` | 459 |
| [0089cc50](../matched/0089cc50_sr_Condition_Control_vf33.cpp) | `sr::Condition_Control::vf33` | 457 |
| [005175e0](../matched/005175e0_Adept_RootJointElement_ctor_dtor.cpp) | `Adept::RootJointElement::ctor_dtor` | 457 |
| [007207e0](../matched/007207e0_Net_WriteSyncPacket.cpp) | `Net_WriteSyncPacket` | 458 |
| [004dbc60](../matched/004dbc60_Adept_WSoundIO_vf05.cpp) | `Adept::WSoundIO::vf05` | 458 |
| [0081dcc0](../matched/0081dcc0_sr_State_Fire_vf36.cpp) | `sr::State_Fire::vf36` | 453 |
| [00409ff0](../matched/00409ff0_CPrivateLobby_vf01.cpp) | `CPrivateLobby::vf01` | 457 |
| [0044e8d0](../matched/0044e8d0_CBotTraining_vf04.cpp) | `CBotTraining::vf04` | 451 |
| [00b9520c](../matched/00b9520c_Class_ComputeInverseTransformPoint.cpp) | `Class_ComputeInverseTransformPoint` | 451 |
| [00abaf40](../matched/00abaf40_Vec3_BuildOrthoBasis.cpp) | `Vec3_BuildOrthoBasis` | 451 |
| [00534b00](../matched/00534b00_std_bad_alloc_ctor_dtor.cpp) | `std::bad_alloc::ctor_dtor` | 453 |
| [0063b870](../matched/0063b870_UserCtx_SetLiveContext.cpp) | `UserCtx_SetLiveContext` | 452 |
