# Matching progress

_Updated 2026-12-10 01:07 by `tools/match/progress.py`. Every number here is re-verified: each function was recompiled with VS2005 and compared byte for byte with the original Shadowrun.exe._

| | done | total | |
|---|---:|---:|---|
| **Functions** | 18,332 | 25,918 | `██████████████░░░░░░` 70.73% |
| **Code bytes** | 1,934,933 | 5,695,086 | `███████░░░░░░░░░░░░░` 33.98% |
| Close (90-99.9%) | 336 | | |

## Over time

![history](history.svg)

Recent pace: **23 functions/hour** (at this pace the remaining 7,586 would take ~14 days).

## By function size

![by function size](sizes.svg)

| size (bytes) | done | total | |
|---|---:|---:|---|
| 0-15 | 2,423 | 2,493 | `███████████████` 97.2% |
| 16-63 | 7,876 | 8,811 | `█████████████░░` 89.4% |
| 64-127 | 2,208 | 5,339 | `██████░░░░░░░░░` 41.4% |
| 128-511 | 5,708 | 6,924 | `████████████░░░` 82.4% |
| 512-2047 | 117 | 2,043 | `█░░░░░░░░░░░░░░` 5.7% |
| 2048+ | 0 | 308 | `░░░░░░░░░░░░░░░` 0.0% |

## Top contributors

![top contributors](contributors.svg)


## By game area (largest 25, by name prefix)

| area | done | total | |
|---|---:|---:|---|
| `Obj` | 1,113 | 1,596 | `██████████░░░░░` 69.7% |
| `std::bad_alloc` | 1,144 | 1,381 | `████████████░░░` 82.8% |
| `Wrap` | 873 | 983 | `█████████████░░` 88.8% |
| `unnamed (FUN_...)` | 548 | 954 | `█████████░░░░░░` 57.4% |
| `Class` | 452 | 646 | `██████████░░░░░` 70.0% |
| `Vec` | 464 | 590 | `████████████░░░` 78.6% |
| `List` | 404 | 506 | `████████████░░░` 79.8% |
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
| `Anim` | 41 | 123 | `█████░░░░░░░░░░` 33.3% |

## Who is working on what

_As of 2026-12-10 06:08 UTC (updated with every claim, renew and batch commit; a claim expires 48 h after its last renew)._

| who | working on now | batches finished |
|---|---|---:|
| briank9 | - | 1,096 |
| Bryman360 | 13: big_1866, big_1873, big_1874, big_1875, big_1876, big_1877, big_1878, big_1879, big_1880, big_1881, big_1882, big_1883 ... | 797 |
| EMERGx | 7: big_1894, big_1895, big_1896, big_1897, big_1901, big_1902, big_1903 | 10 |

## Latest matches

| address | function | bytes |
|---|---|---:|
| [0075a3e0](../matched/0075a3e0_sr_srGameType_vf45.cpp) | `sr::srGameType::vf45` | 450 |
| [006d16f0](../matched/006d16f0_std_bad_alloc_ctor_dtor.cpp) | `std::bad_alloc::ctor_dtor` | 450 |
| [006cfca0](../matched/006cfca0_std_bad_alloc_ctor_dtor.cpp) | `std::bad_alloc::ctor_dtor` | 449 |
| [00635f80](../matched/00635f80_Netlib_UserIdentifier_ctor_dtor.cpp) | `Netlib::UserIdentifier::ctor_dtor` | 449 |
| [005873c0](../matched/005873c0_Query_DispatchByKind.cpp) | `Query_DispatchByKind` | 449 |
| [005c7c80](../matched/005c7c80_gaia_Encounter_vf58.cpp) | `gaia::Encounter::vf58` | 449 |
| [006e2520](../matched/006e2520_PixelStorm_HighCapacityEmitterPointList_vf02.cpp) | `PixelStorm::HighCapacityEmitterPointList::vf02` | 449 |
| [008b42c0](../matched/008b42c0_sr_srMissionExtraction_ctor_dtor.cpp) | `sr::srMissionExtraction::ctor_dtor` | 449 |
| [00976ed0](../matched/00976ed0_Init_ResetObfuscatedFields.cpp) | `Init_ResetObfuscatedFields` | 449 |
| [00712f80](../matched/00712f80_Format_LookSensitivityEntries.cpp) | `Format_LookSensitivityEntries` | 449 |
| [00937980](../matched/00937980_sr_HUDHealth_ctor_dtor.cpp) | `sr::HUDHealth::ctor_dtor` | 447 |
| [007e25c0](../matched/007e25c0_sr_GrappleModel_Load.cpp) | `sr::GrappleModel::Load` | 448 |
| [007d69d0](../matched/007d69d0_Dispatch_TryStateHandlers.cpp) | `Dispatch_TryStateHandlers` | 448 |
| [008588d0](../matched/008588d0_Ai_FindSiblingCandidates.cpp) | `Ai_FindSiblingCandidates` | 447 |
| [004be950](../matched/004be950_Half_ConvertVec4.cpp) | `Half_ConvertVec4` | 448 |
