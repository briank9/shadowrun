# Matching progress

_Updated 2026-12-12 01:14 by `tools/match/progress.py`. Every number here is re-verified: each function was recompiled with VS2005 and compared byte for byte with the original Shadowrun.exe._

| | done | total | |
|---|---:|---:|---|
| **Functions** | 18,401 | 25,918 | `██████████████░░░░░░` 71.00% |
| **Code bytes** | 1,966,561 | 5,695,086 | `███████░░░░░░░░░░░░░` 34.53% |
| Close (90-99.9%) | 351 | | |

## Over time

![history](history.svg)

## By function size

![by function size](sizes.svg)

| size (bytes) | done | total | |
|---|---:|---:|---|
| 0-15 | 2,423 | 2,493 | `███████████████` 97.2% |
| 16-63 | 7,876 | 8,811 | `█████████████░░` 89.4% |
| 64-127 | 2,208 | 5,339 | `██████░░░░░░░░░` 41.4% |
| 128-511 | 5,777 | 6,924 | `█████████████░░` 83.4% |
| 512-2047 | 117 | 2,043 | `█░░░░░░░░░░░░░░` 5.7% |
| 2048+ | 0 | 308 | `░░░░░░░░░░░░░░░` 0.0% |

## Top contributors

![top contributors](contributors.svg)


## By game area (largest 25, by name prefix)

| area | done | total | |
|---|---:|---:|---|
| `Obj` | 1,114 | 1,596 | `██████████░░░░░` 69.8% |
| `std::bad_alloc` | 1,151 | 1,381 | `█████████████░░` 83.3% |
| `Wrap` | 873 | 983 | `█████████████░░` 88.8% |
| `unnamed (FUN_...)` | 550 | 954 | `█████████░░░░░░` 57.7% |
| `Class` | 453 | 646 | `███████████░░░░` 70.1% |
| `Vec` | 465 | 590 | `████████████░░░` 78.8% |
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
| `Net` | 106 | 202 | `████████░░░░░░░` 52.5% |
| `Map` | 157 | 201 | `████████████░░░` 78.1% |
| `Init` | 157 | 182 | `█████████████░░` 86.3% |
| `Handle` | 133 | 161 | `████████████░░░` 82.6% |
| `sr::Biped` | 94 | 154 | `█████████░░░░░░` 61.0% |
| `Singleton` | 138 | 150 | `██████████████░` 92.0% |
| `Pool` | 70 | 133 | `████████░░░░░░░` 52.6% |
| `Anim` | 42 | 123 | `█████░░░░░░░░░░` 34.1% |

## Who is working on what

_As of 2026-12-12 06:14 UTC (updated with every claim, renew and batch commit; a claim expires 48 h after its last renew)._

| who | working on now | batches finished |
|---|---|---:|
| briank9 | - | 1,098 |
| BumJamas2 | 53: big_1925, big_1926, big_1927, big_1928, big_1930, big_1932, big_1933, big_1934, big_1935, big_1939, big_1940, big_1941 ... | 0 |
| EMERGx | 5: big_1929, big_1931, big_1936, big_1937, big_1938 | 35 |
| Steve | 34: mid_001, mid_002, mid_003, mid_004, mid_005, mid_006, mid_007, mid_008, mid_009, mid_010, mid_011, mid_012 ... | 0 |

## Latest matches

| address | function | bytes |
|---|---|---:|
| [00bc3690](../matched/00bc3690_std_bad_alloc_ctor_dtor.cpp) | `std::bad_alloc::ctor_dtor` | 467 |
| [0094c5e0](../matched/0094c5e0_Adept_PlayerIdentifier_ctor_dtor.cpp) | `Adept::PlayerIdentifier::ctor_dtor` | 466 |
| [00726990](../matched/00726990_Net_SerializeState_RW.cpp) | `Net_SerializeState_RW` | 467 |
| [00957660](../matched/00957660_sr_srThreat_vf00.cpp) | `sr::srThreat::vf00` | 467 |
| [00bf2520](../matched/00bf2520_Physics_ComputeProjectionPair.cpp) | `Physics_ComputeProjectionPair` | 467 |
| [008fdd60](../matched/008fdd60_sr_HUDNavPoint_vf02.cpp) | `sr::HUDNavPoint::vf02` | 467 |
| [0083f880](../matched/0083f880_sr_State_Charge_vf01.cpp) | `sr::State_Charge::vf01` | 456 |
| [008dcd10](../matched/008dcd10_sr_VTV_vf71.cpp) | `sr::VTV::vf71` | 467 |
| [00973e00](../matched/00973e00_Obj_UpdateScaleClamped.cpp) | `Obj_UpdateScaleClamped` | 466 |
| [006357e0](../matched/006357e0_Net_StopXSession_006357e0.cpp) | `Net_StopXSession_006357e0` | 467 |
| [006bb880](../matched/006bb880_Physics_ApplyGroundForce.cpp) | `Physics_ApplyGroundForce` | 466 |
| [00465830](../matched/00465830_CSettings_Control_PC_vf12.cpp) | `CSettings_Control_PC::vf12` | 466 |
| [0059fb80](../matched/0059fb80_gaia_AreaOfOperation_vf02.cpp) | `gaia::AreaOfOperation::vf02` | 466 |
| [00ba95ed](../matched/00ba95ed_Rect_FloorBoundsAndFetch.cpp) | `Rect_FloorBoundsAndFetch` | 465 |
| [006ba2f0](../matched/006ba2f0_PixelStorm_BakedComponent_vf12.cpp) | `PixelStorm::BakedComponent::vf12` | 465 |
