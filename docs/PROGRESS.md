# Matching progress

_Updated 2026-12-14 23:36 by `tools/match/progress.py`. Every number here is re-verified: each function was recompiled with VS2005 and compared byte for byte with the original Shadowrun.exe._

| | done | total | |
|---|---:|---:|---|
| **Functions** | 22,186 | 25,918 | `█████████████████░░░` 85.60% |
| **Code bytes** | 2,939,510 | 5,695,086 | `██████████░░░░░░░░░░` 51.61% |
| Close (90-99.9%) | 653 | | |

## Over time

![history](history.svg?v=22186)

Recent pace: **234 functions/hour** (at this pace the remaining 3,732 would take ~1 days).

## By function size

![by function size](sizes.svg?v=22186)

| size (bytes) | done | total | |
|---|---:|---:|---|
| 0-15 | 2,423 | 2,493 | `███████████████` 97.2% |
| 16-63 | 7,876 | 8,811 | `█████████████░░` 89.4% |
| 64-127 | 4,910 | 5,339 | `██████████████░` 92.0% |
| 128-511 | 5,994 | 6,924 | `█████████████░░` 86.6% |
| 512-2047 | 983 | 2,043 | `███████░░░░░░░░` 48.1% |
| 2048+ | 0 | 308 | `░░░░░░░░░░░░░░░` 0.0% |

## Top contributors

![top contributors](contributors.svg?v=22186)


## By game area (largest 25, by name prefix)

| area | done | total | |
|---|---:|---:|---|
| `Obj` | 1,389 | 1,596 | `█████████████░░` 87.0% |
| `std::bad_alloc` | 1,242 | 1,381 | `█████████████░░` 89.9% |
| `Wrap` | 892 | 983 | `██████████████░` 90.7% |
| `unnamed (FUN_...)` | 671 | 954 | `███████████░░░░` 70.3% |
| `Class` | 582 | 646 | `██████████████░` 90.1% |
| `Vec` | 532 | 590 | `██████████████░` 90.2% |
| `List` | 467 | 506 | `██████████████░` 92.3% |
| `Global` | 434 | 455 | `██████████████░` 95.4% |
| `Tree` | 443 | 452 | `███████████████` 98.0% |
| `w` | 397 | 435 | `██████████████░` 91.3% |
| `Array` | 331 | 373 | `█████████████░░` 88.7% |
| `Table` | 246 | 297 | `████████████░░░` 82.8% |
| `Xui` | 265 | 295 | `█████████████░░` 89.8% |
| `std::length_error` | 226 | 227 | `███████████████` 99.6% |
| `Stub` | 218 | 220 | `███████████████` 99.1% |
| `Vector` | 203 | 215 | `██████████████░` 94.4% |
| `Thunk` | 194 | 212 | `██████████████░` 91.5% |
| `Net` | 159 | 202 | `████████████░░░` 78.7% |
| `Map` | 176 | 201 | `█████████████░░` 87.6% |
| `Init` | 173 | 182 | `██████████████░` 95.1% |
| `Handle` | 147 | 161 | `██████████████░` 91.3% |
| `sr::Biped` | 124 | 154 | `████████████░░░` 80.5% |
| `Singleton` | 142 | 150 | `██████████████░` 94.7% |
| `Pool` | 108 | 133 | `████████████░░░` 81.2% |
| `Anim` | 75 | 123 | `█████████░░░░░░` 61.0% |

## Who is working on what

_As of 2026-12-15 04:37 UTC (updated with every claim, renew and batch commit; a claim expires 48 h after its last renew)._

| who | working on now | batches finished |
|---|---|---:|
| FiveDollarBagel | 15: big_2523, big_2524, big_2525, big_2526, big_2527, big_2533, big_2534, big_2535, big_2536, big_2537, big_2539, big_2540 ... | 541 |
| Bryman360 | 12: big_2338, big_2340, big_2342, big_2343, big_2344, big_2345, big_2346, big_2347, big_2348, big_2349, big_2350, big_2351 | 169 |
| briank9 | 10: big_2530, big_2531, big_2544, big_2545, big_2546, big_2547, big_2548, big_2549, big_2550, big_2551 | 19 |

## Latest matches

| address | function | bytes |
|---|---|---:|
| [008c4b10](../matched/008c4b10_Array_BuildSlotPointers27.cpp) | `Array_BuildSlotPointers27` | 1307 |
| [009617a0](../matched/009617a0_Anim_UpdateFloatTimeline.cpp) | `Anim_UpdateFloatTimeline` | 1306 |
| [005401a0](../matched/005401a0_Matrix_TransformPointHomogeneous.cpp) | `Matrix_TransformPointHomogeneous` | 1307 |
| [006bdcf0](../matched/006bdcf0_Actor_UpdateMovementStep.cpp) | `Actor_UpdateMovementStep` | 1266 |
| [0064ae20](../matched/0064ae20_Netlib_DyconetConnectionIdentifier_ctor_dtor.cpp) | `Netlib::DyconetConnectionIdentifier::ctor_dtor` | 1266 |
| [0090c1a0](../matched/0090c1a0_sr_HUDReticle_vf01.cpp) | `sr::HUDReticle::vf01` | 1263 |
| [006a9ed0](../matched/006a9ed0_Scene_BuildRegionList.cpp) | `Scene_BuildRegionList` | 1264 |
| [00b8ea8b](../matched/00b8ea8b_Matrix_BuildFromBounds.cpp) | `Matrix_BuildFromBounds` | 1214 |
| [004f9ff0](../matched/004f9ff0_Geom_TraverseSweepHulls.cpp) | `Geom_TraverseSweepHulls` | 1224 |
| [0080d8a0](../matched/0080d8a0_gaia_AIMap_PositionInfo_ctor_dtor.cpp) | `gaia::AIMap_PositionInfo::ctor_dtor` | 1239 |
| [005963c0](../matched/005963c0_std_bad_alloc_ctor_dtor.cpp) | `std::bad_alloc::ctor_dtor` | 1226 |
| [0080caa0](../matched/0080caa0_Actor_UpdateBoundsAndSpeed.cpp) | `Actor_UpdateBoundsAndSpeed` | 1229 |
| [008089b0](../matched/008089b0_sr_Bot_Tree_vf32.cpp) | `sr::Bot_Tree::vf32` | 1232 |
| [005ceb00](../matched/005ceb00_Voice_InitWithDefaults.cpp) | `Voice_InitWithDefaults` | 1226 |
| [00b4da10](../matched/00b4da10_ClassRegistry_BuildTable.cpp) | `ClassRegistry_BuildTable` | 1230 |
