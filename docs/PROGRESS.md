# Matching progress

_Updated 2026-12-09 19:44 by `tools/match/progress.py`. Every number here is re-verified: each function was recompiled with VS2005 and compared byte for byte with the original Shadowrun.exe._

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

_As of 2026-12-10 00:45 UTC (updated with every claim, renew and batch commit; a claim expires 48 h after its last renew)._

| who | working on now | batches finished |
|---|---|---:|
| briank9 | - | 1,094 |
| Bryman360 | 10: big_1836, big_1837, big_1840, big_1842, big_1843, big_1844, big_1845, big_1846, big_1847, big_1848 | 764 |

## Latest matches

| address | function | bytes |
|---|---|---:|
| [00bcbb60](../matched/00bcbb60_Mesh_RecursiveSubdivide.cpp) | `Mesh_RecursiveSubdivide` | 408 |
| [00bc7cd0](../matched/00bc7cd0_std_bad_alloc_ctor_dtor.cpp) | `std::bad_alloc::ctor_dtor` | 418 |
| [00bc3d70](../matched/00bc3d70_std_bad_alloc_ctor_dtor.cpp) | `std::bad_alloc::ctor_dtor` | 424 |
| [00bc3be0](../matched/00bc3be0_Sample_RandomIntsRoundedSorted.cpp) | `Sample_RandomIntsRoundedSorted` | 397 |
| [00bc3870](../matched/00bc3870_Sample_RandomSortedFloats.cpp) | `Sample_RandomSortedFloats` | 410 |
| [00bb75a1](../matched/00bb75a1_Raster_FlushSpanCoverage.cpp) | `Raster_FlushSpanCoverage` | 401 |
| [00bb73f7](../matched/00bb73f7_Raster_EmitSpanPoints.cpp) | `Raster_EmitSpanPoints` | 412 |
| [00bb6af3](../matched/00bb6af3_Span_ProcessRunsCallback.cpp) | `Span_ProcessRunsCallback` | 402 |
| [00bb4b13](../matched/00bb4b13_Texture_EncodeBC1Block.cpp) | `Texture_EncodeBC1Block` | 414 |
| [00b9e98b](../matched/00b9e98b_Xui_DispatchNodeOpByType.cpp) | `Xui_DispatchNodeOpByType` | 407 |
| [00b99017](../matched/00b99017_Xui_ProcessVisualProperties.cpp) | `Xui_ProcessVisualProperties` | 420 |
| [00b90a0a](../matched/00b90a0a_Obj_AllocParallelArrays.cpp) | `Obj_AllocParallelArrays` | 416 |
| [00b8bc38](../matched/00b8bc38_Xui_OnEventMessage.cpp) | `Xui_OnEventMessage` | 417 |
| [00b8732f](../matched/00b8732f_Asset_ResolveMemorySectionUrl.cpp) | `Asset_ResolveMemorySectionUrl` | 408 |
| [00b833aa](../matched/00b833aa_Xui_QueryAndBindValue.cpp) | `Xui_QueryAndBindValue` | 403 |
