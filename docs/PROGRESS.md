# Matching progress

_Updated 2026-12-12 02:38 by `tools/match/progress.py`. Every number here is re-verified: each function was recompiled with VS2005 and compared byte for byte with the original Shadowrun.exe._

| | done | total | |
|---|---:|---:|---|
| **Functions** | 18,766 | 25,918 | `██████████████░░░░░░` 72.41% |
| **Code bytes** | 2,038,120 | 5,695,086 | `███████░░░░░░░░░░░░░` 35.79% |
| Close (90-99.9%) | 386 | | |

## Over time

![history](history.svg?v=18766)

Recent pace: **261 functions/hour** (at this pace the remaining 7,152 would take ~1 days).

## By function size

![by function size](sizes.svg?v=18766)

| size (bytes) | done | total | |
|---|---:|---:|---|
| 0-15 | 2,423 | 2,493 | `███████████████` 97.2% |
| 16-63 | 7,876 | 8,811 | `█████████████░░` 89.4% |
| 64-127 | 2,458 | 5,339 | `███████░░░░░░░░` 46.0% |
| 128-511 | 5,892 | 6,924 | `█████████████░░` 85.1% |
| 512-2047 | 117 | 2,043 | `█░░░░░░░░░░░░░░` 5.7% |
| 2048+ | 0 | 308 | `░░░░░░░░░░░░░░░` 0.0% |

## Top contributors

![top contributors](contributors.svg?v=18766)


## By game area (largest 25, by name prefix)

| area | done | total | |
|---|---:|---:|---|
| `Obj` | 1,146 | 1,596 | `███████████░░░░` 71.8% |
| `std::bad_alloc` | 1,156 | 1,381 | `█████████████░░` 83.7% |
| `Wrap` | 876 | 983 | `█████████████░░` 89.1% |
| `unnamed (FUN_...)` | 559 | 954 | `█████████░░░░░░` 58.6% |
| `Class` | 468 | 646 | `███████████░░░░` 72.4% |
| `Vec` | 475 | 590 | `████████████░░░` 80.5% |
| `List` | 414 | 506 | `████████████░░░` 81.8% |
| `Global` | 423 | 455 | `██████████████░` 93.0% |
| `Tree` | 423 | 452 | `██████████████░` 93.6% |
| `w` | 397 | 435 | `██████████████░` 91.3% |
| `Array` | 296 | 373 | `████████████░░░` 79.4% |
| `Table` | 191 | 297 | `██████████░░░░░` 64.3% |
| `Xui` | 226 | 295 | `███████████░░░░` 76.6% |
| `std::length_error` | 225 | 227 | `███████████████` 99.1% |
| `Stub` | 218 | 220 | `███████████████` 99.1% |
| `Vector` | 186 | 215 | `█████████████░░` 86.5% |
| `Thunk` | 191 | 212 | `██████████████░` 90.1% |
| `Net` | 112 | 202 | `████████░░░░░░░` 55.4% |
| `Map` | 158 | 201 | `████████████░░░` 78.6% |
| `Init` | 160 | 182 | `█████████████░░` 87.9% |
| `Handle` | 135 | 161 | `█████████████░░` 83.9% |
| `sr::Biped` | 99 | 154 | `██████████░░░░░` 64.3% |
| `Singleton` | 140 | 150 | `██████████████░` 93.3% |
| `Pool` | 73 | 133 | `████████░░░░░░░` 54.9% |
| `Anim` | 45 | 123 | `█████░░░░░░░░░░` 36.6% |

## Who is working on what

_As of 2026-12-12 07:38 UTC (updated with every claim, renew and batch commit; a claim expires 48 h after its last renew)._

| who | working on now | batches finished |
|---|---|---:|
| briank9 | 3: big_1987, big_1988, big_1989 | 1,115 |
| BumJamas2 | 7: big_1974, big_1977, big_1978, big_1979, big_1980, big_1981, big_1982 | 46 |
| EMERGx | 5: big_1929, big_1931, big_1936, big_1937, big_1938 | 35 |
| Steve | 8: mid_027, mid_028, mid_029, mid_030, mid_031, mid_032, mid_033, mid_034 | 26 |

## Latest matches

| address | function | bytes |
|---|---|---:|
| [005ccb00](../matched/005ccb00_gaia_UserConstants_vf02.cpp) | `gaia::UserConstants::vf02` | 500 |
| [006f3150](../matched/006f3150_Obj_ReleaseArrayLocked.cpp) | `Obj_ReleaseArrayLocked` | 500 |
| [00b7cb2f](../matched/00b7cb2f_Xui_ShutdownAndUnregisterAll.cpp) | `Xui_ShutdownAndUnregisterAll` | 500 |
| [00722600](../matched/00722600_Net_BuildTechMessage.cpp) | `Net_BuildTechMessage` | 500 |
| [00b40da0](../matched/00b40da0_FUN_00b40da0.cpp) | `FUN_00b40da0` | 446 |
| [004cb3f0](../matched/004cb3f0_Adept_Application_ctor_dtor.cpp) | `Adept::Application::ctor_dtor` | 447 |
| [007d5c10](../matched/007d5c10_Connect_ValidateParamAndRespond.cpp) | `Connect_ValidateParamAndRespond` | 447 |
| [0087e530](../matched/0087e530_sr_Magic_ctor_dtor.cpp) | `sr::Magic::ctor_dtor` | 499 |
| [00890e90](../matched/00890e90_Physics_RaycastClosestHit.cpp) | `Physics_RaycastClosestHit` | 499 |
| [00a818a0](../matched/00a818a0_Obj_InitFromMatricesAndSums.cpp) | `Obj_InitFromMatricesAndSums` | 499 |
| [00450af0](../matched/00450af0_CSettings_Control_Xbox_vf12.cpp) | `CSettings_Control_Xbox::vf12` | 500 |
| [00beb710](../matched/00beb710_Constraint_ComputeRelVelocity.cpp) | `Constraint_ComputeRelVelocity` | 499 |
| [00beb910](../matched/00beb910_Constraint_ComputeRelVelocityErr.cpp) | `Constraint_ComputeRelVelocityErr` | 499 |
| [0051c0b0](../matched/0051c0b0_Adept_Mission_vf02.cpp) | `Adept::Mission::vf02` | 446 |
| [00825860](../matched/00825860_sr_Action_Tech_vf33.cpp) | `sr::Action_Tech::vf33` | 446 |
