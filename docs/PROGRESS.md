# Matching progress

_Updated 2026-12-12 02:52 by `tools/match/progress.py`. Every number here is re-verified: each function was recompiled with VS2005 and compared byte for byte with the original Shadowrun.exe._

| | done | total | |
|---|---:|---:|---|
| **Functions** | 18,780 | 25,918 | `██████████████░░░░░░` 72.46% |
| **Code bytes** | 2,044,417 | 5,695,086 | `███████░░░░░░░░░░░░░` 35.90% |
| Close (90-99.9%) | 387 | | |

## Over time

![history](history.svg?v=18780)

Recent pace: **231 functions/hour** (at this pace the remaining 7,138 would take ~1 days).

## By function size

![by function size](sizes.svg?v=18780)

| size (bytes) | done | total | |
|---|---:|---:|---|
| 0-15 | 2,423 | 2,493 | `███████████████` 97.2% |
| 16-63 | 7,876 | 8,811 | `█████████████░░` 89.4% |
| 64-127 | 2,458 | 5,339 | `███████░░░░░░░░` 46.0% |
| 128-511 | 5,906 | 6,924 | `█████████████░░` 85.3% |
| 512-2047 | 117 | 2,043 | `█░░░░░░░░░░░░░░` 5.7% |
| 2048+ | 0 | 308 | `░░░░░░░░░░░░░░░` 0.0% |

## Top contributors

![top contributors](contributors.svg?v=18780)


## By game area (largest 25, by name prefix)

| area | done | total | |
|---|---:|---:|---|
| `Obj` | 1,147 | 1,596 | `███████████░░░░` 71.9% |
| `std::bad_alloc` | 1,158 | 1,381 | `█████████████░░` 83.9% |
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
| `std::length_error` | 226 | 227 | `███████████████` 99.6% |
| `Stub` | 218 | 220 | `███████████████` 99.1% |
| `Vector` | 186 | 215 | `█████████████░░` 86.5% |
| `Thunk` | 191 | 212 | `██████████████░` 90.1% |
| `Net` | 114 | 202 | `████████░░░░░░░` 56.4% |
| `Map` | 158 | 201 | `████████████░░░` 78.6% |
| `Init` | 160 | 182 | `█████████████░░` 87.9% |
| `Handle` | 135 | 161 | `█████████████░░` 83.9% |
| `sr::Biped` | 99 | 154 | `██████████░░░░░` 64.3% |
| `Singleton` | 140 | 150 | `██████████████░` 93.3% |
| `Pool` | 73 | 133 | `████████░░░░░░░` 54.9% |
| `Anim` | 46 | 123 | `██████░░░░░░░░░` 37.4% |

## Who is working on what

_As of 2026-12-12 07:53 UTC (updated with every claim, renew and batch commit; a claim expires 48 h after its last renew)._

| who | working on now | batches finished |
|---|---|---:|
| briank9 | 3: big_1992, big_1993, big_1994 | 1,120 |
| BumJamas2 | 7: big_1974, big_1977, big_1978, big_1979, big_1980, big_1981, big_1982 | 46 |
| EMERGx | 5: big_1929, big_1931, big_1936, big_1937, big_1938 | 35 |
| Steve | 8: mid_027, mid_028, mid_029, mid_030, mid_031, mid_032, mid_033, mid_034 | 26 |

## Latest matches

| address | function | bytes |
|---|---|---:|
| [004f3720](../matched/004f3720_gaia_gaiaWorld_vf4C.cpp) | `gaia::gaiaWorld::vf4C` | 504 |
| [0064c9a0](../matched/0064c9a0_Net_SetTargetBandwidth.cpp) | `Net_SetTargetBandwidth` | 504 |
| [006cdca0](../matched/006cdca0_std_bad_alloc_ctor_dtor.cpp) | `std::bad_alloc::ctor_dtor` | 504 |
| [006a3360](../matched/006a3360_std_length_error_ctor_dtor.cpp) | `std::length_error::ctor_dtor` | 504 |
| [00b04c30](../matched/00b04c30_Contact_ComputeSeparationFrame.cpp) | `Contact_ComputeSeparationFrame` | 504 |
| [008238a0](../matched/008238a0_sr_State_Obey_vf40.cpp) | `sr::State_Obey::vf40` | 502 |
| [007a6440](../matched/007a6440_Obj_BuildStateFlags.cpp) | `Obj_BuildStateFlags` | 503 |
| [007cc000](../matched/007cc000_sr_MultipassSnapshot_ctor_dtor.cpp) | `sr::MultipassSnapshot::ctor_dtor` | 503 |
| [00510f10](../matched/00510f10_Adept_DecalSet_vf13.cpp) | `Adept::DecalSet::vf13` | 502 |
| [00b420c0](../matched/00b420c0_Anim_SlerpTransformPose.cpp) | `Anim_SlerpTransformPose` | 501 |
| [005c28b0](../matched/005c28b0_std_bad_alloc_ctor_dtor.cpp) | `std::bad_alloc::ctor_dtor` | 502 |
| [005ccb00](../matched/005ccb00_gaia_UserConstants_vf02.cpp) | `gaia::UserConstants::vf02` | 500 |
| [006f3150](../matched/006f3150_Obj_ReleaseArrayLocked.cpp) | `Obj_ReleaseArrayLocked` | 500 |
| [00b7cb2f](../matched/00b7cb2f_Xui_ShutdownAndUnregisterAll.cpp) | `Xui_ShutdownAndUnregisterAll` | 500 |
| [00722600](../matched/00722600_Net_BuildTechMessage.cpp) | `Net_BuildTechMessage` | 500 |
