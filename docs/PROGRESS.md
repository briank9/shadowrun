# Matching progress

_Updated 2026-12-10 09:55 by `tools/match/progress.py`. Every number here is re-verified: each function was recompiled with VS2005 and compared byte for byte with the original Shadowrun.exe._

| | done | total | |
|---|---:|---:|---|
| **Functions** | 18,391 | 25,918 | `██████████████░░░░░░` 70.96% |
| **Code bytes** | 1,961,904 | 5,695,086 | `███████░░░░░░░░░░░░░` 34.45% |
| Close (90-99.9%) | 348 | | |

## Over time

![history](history.svg)

Recent pace: **16 functions/hour** (at this pace the remaining 7,527 would take ~20 days).

## By function size

![by function size](sizes.svg)

| size (bytes) | done | total | |
|---|---:|---:|---|
| 0-15 | 2,423 | 2,493 | `███████████████` 97.2% |
| 16-63 | 7,876 | 8,811 | `█████████████░░` 89.4% |
| 64-127 | 2,208 | 5,339 | `██████░░░░░░░░░` 41.4% |
| 128-511 | 5,767 | 6,924 | `████████████░░░` 83.3% |
| 512-2047 | 117 | 2,043 | `█░░░░░░░░░░░░░░` 5.7% |
| 2048+ | 0 | 308 | `░░░░░░░░░░░░░░░` 0.0% |

## Top contributors

![top contributors](contributors.svg)


## By game area (largest 25, by name prefix)

| area | done | total | |
|---|---:|---:|---|
| `Obj` | 1,113 | 1,596 | `██████████░░░░░` 69.7% |
| `std::bad_alloc` | 1,150 | 1,381 | `████████████░░░` 83.3% |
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
| `Net` | 104 | 202 | `████████░░░░░░░` 51.5% |
| `Map` | 157 | 201 | `████████████░░░` 78.1% |
| `Init` | 157 | 182 | `█████████████░░` 86.3% |
| `Handle` | 133 | 161 | `████████████░░░` 82.6% |
| `sr::Biped` | 94 | 154 | `█████████░░░░░░` 61.0% |
| `Singleton` | 138 | 150 | `██████████████░` 92.0% |
| `Pool` | 70 | 133 | `████████░░░░░░░` 52.6% |
| `Anim` | 42 | 123 | `█████░░░░░░░░░░` 34.1% |

## Who is working on what

_As of 2026-12-12 02:42 UTC (updated with every claim, renew and batch commit; a claim expires 48 h after its last renew)._

| who | working on now | batches finished |
|---|---|---:|
| briank9 | - | 1,098 |
| Bryman360 | 13: big_1866, big_1873, big_1874, big_1875, big_1876, big_1877, big_1878, big_1879, big_1880, big_1881, big_1882, big_1883 ... | 797 |
| BumJamas2 | 53: big_1925, big_1926, big_1927, big_1928, big_1930, big_1932, big_1933, big_1934, big_1935, big_1939, big_1940, big_1941 ... | 0 |
| EMERGx | 10: big_1904, big_1921, big_1922, big_1923, big_1924, big_1929, big_1931, big_1936, big_1937, big_1938 | 30 |
| Steve | 32: mid_001, mid_002, mid_003, mid_004, mid_005, mid_006, mid_007, mid_008, mid_009, mid_010, mid_011, mid_012 ... | 0 |

## Latest matches

| address | function | bytes |
|---|---|---:|
| [00465830](../matched/00465830_CSettings_Control_PC_vf12.cpp) | `CSettings_Control_PC::vf12` | 466 |
| [006bb880](../matched/006bb880_Physics_ApplyGroundForce.cpp) | `Physics_ApplyGroundForce` | 466 |
| [0059fb80](../matched/0059fb80_gaia_AreaOfOperation_vf02.cpp) | `gaia::AreaOfOperation::vf02` | 466 |
| [00ba95ed](../matched/00ba95ed_Rect_FloorBoundsAndFetch.cpp) | `Rect_FloorBoundsAndFetch` | 465 |
| [006ba2f0](../matched/006ba2f0_PixelStorm_BakedComponent_vf12.cpp) | `PixelStorm::BakedComponent::vf12` | 465 |
| [00847a20](../matched/00847a20_std_bad_alloc_ctor_dtor.cpp) | `std::bad_alloc::ctor_dtor` | 455 |
| [008dfb90](../matched/008dfb90_Ai_IssueOrderEvent.cpp) | `Ai_IssueOrderEvent` | 455 |
| [005929d0](../matched/005929d0_Connect_ParamErrorBase_ctor_dtor.cpp) | `Connect::ParamErrorBase::ctor_dtor` | 455 |
| [005a7100](../matched/005a7100_AIList_RebuildEntries.cpp) | `AIList_RebuildEntries` | 455 |
| [00788030](../matched/00788030_sr_CSrMessageBasedQosManager_vf0E.cpp) | `sr::CSrMessageBasedQosManager::vf0E` | 455 |
| [0078bf50](../matched/0078bf50_Render_EmitQuadVertices.cpp) | `Render_EmitQuadVertices` | 455 |
| [006d2a90](../matched/006d2a90_std_bad_alloc_ctor_dtor.cpp) | `std::bad_alloc::ctor_dtor` | 464 |
| [0093c740](../matched/0093c740_Netlib_DyconetConnectionIdentifier_ctor_dtor.cpp) | `Netlib::DyconetConnectionIdentifier::ctor_dtor` | 464 |
| [00a64620](../matched/00a64620_Tls_GetFloatAndCompute.cpp) | `Tls_GetFloatAndCompute` | 464 |
| [00755960](../matched/00755960_sr_srGameType_vf84.cpp) | `sr::srGameType::vf84` | 464 |
