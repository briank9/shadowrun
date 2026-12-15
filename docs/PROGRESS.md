# Matching progress

_Updated 2026-12-14 23:28 by `tools/match/progress.py`. Every number here is re-verified: each function was recompiled with VS2005 and compared byte for byte with the original Shadowrun.exe._

| | done | total | |
|---|---:|---:|---|
| **Functions** | 22,171 | 25,918 | `█████████████████░░░` 85.54% |
| **Code bytes** | 2,920,709 | 5,695,086 | `██████████░░░░░░░░░░` 51.28% |
| Close (90-99.9%) | 643 | | |

## Over time

![history](history.svg?v=22171)

Recent pace: **235 functions/hour** (at this pace the remaining 3,747 would take ~1 days).

## By function size

![by function size](sizes.svg?v=22171)

| size (bytes) | done | total | |
|---|---:|---:|---|
| 0-15 | 2,423 | 2,493 | `███████████████` 97.2% |
| 16-63 | 7,876 | 8,811 | `█████████████░░` 89.4% |
| 64-127 | 4,910 | 5,339 | `██████████████░` 92.0% |
| 128-511 | 5,994 | 6,924 | `█████████████░░` 86.6% |
| 512-2047 | 968 | 2,043 | `███████░░░░░░░░` 47.4% |
| 2048+ | 0 | 308 | `░░░░░░░░░░░░░░░` 0.0% |

## Top contributors

![top contributors](contributors.svg?v=22171)


## By game area (largest 25, by name prefix)

| area | done | total | |
|---|---:|---:|---|
| `Obj` | 1,389 | 1,596 | `█████████████░░` 87.0% |
| `std::bad_alloc` | 1,241 | 1,381 | `█████████████░░` 89.9% |
| `Wrap` | 892 | 983 | `██████████████░` 90.7% |
| `unnamed (FUN_...)` | 671 | 954 | `███████████░░░░` 70.3% |
| `Class` | 582 | 646 | `██████████████░` 90.1% |
| `Vec` | 532 | 590 | `██████████████░` 90.2% |
| `List` | 467 | 506 | `██████████████░` 92.3% |
| `Global` | 434 | 455 | `██████████████░` 95.4% |
| `Tree` | 443 | 452 | `███████████████` 98.0% |
| `w` | 397 | 435 | `██████████████░` 91.3% |
| `Array` | 330 | 373 | `█████████████░░` 88.5% |
| `Table` | 246 | 297 | `████████████░░░` 82.8% |
| `Xui` | 265 | 295 | `█████████████░░` 89.8% |
| `std::length_error` | 226 | 227 | `███████████████` 99.6% |
| `Stub` | 218 | 220 | `███████████████` 99.1% |
| `Vector` | 203 | 215 | `██████████████░` 94.4% |
| `Thunk` | 194 | 212 | `██████████████░` 91.5% |
| `Net` | 158 | 202 | `████████████░░░` 78.2% |
| `Map` | 176 | 201 | `█████████████░░` 87.6% |
| `Init` | 173 | 182 | `██████████████░` 95.1% |
| `Handle` | 147 | 161 | `██████████████░` 91.3% |
| `sr::Biped` | 124 | 154 | `████████████░░░` 80.5% |
| `Singleton` | 142 | 150 | `██████████████░` 94.7% |
| `Pool` | 108 | 133 | `████████████░░░` 81.2% |
| `Anim` | 74 | 123 | `█████████░░░░░░` 60.2% |

## Who is working on what

_As of 2026-12-15 04:29 UTC (updated with every claim, renew and batch commit; a claim expires 48 h after its last renew)._

| who | working on now | batches finished |
|---|---|---:|
| FiveDollarBagel | 20: big_2518, big_2519, big_2520, big_2521, big_2522, big_2523, big_2524, big_2525, big_2526, big_2527, big_2533, big_2534 ... | 536 |
| Bryman360 | 12: big_2338, big_2340, big_2342, big_2343, big_2344, big_2345, big_2346, big_2347, big_2348, big_2349, big_2350, big_2351 | 169 |
| briank9 | 10: big_2513, big_2514, big_2517, big_2528, big_2529, big_2530, big_2531, big_2532, big_2538, big_2544 | 12 |

## Latest matches

| address | function | bytes |
|---|---|---:|
| [004f9ff0](../matched/004f9ff0_Geom_TraverseSweepHulls.cpp) | `Geom_TraverseSweepHulls` | 1224 |
| [007cd430](../matched/007cd430_Netlib_Moniker_ctor_dtor.cpp) | `Netlib::Moniker::ctor_dtor` | 1154 |
| [008b4fd0](../matched/008b4fd0_sr_srMissionExtraction_vf1C.cpp) | `sr::srMissionExtraction::vf1C` | 1177 |
| [00850310](../matched/00850310_Ai_BuildTargetLists.cpp) | `Ai_BuildTargetLists` | 1170 |
| [00577350](../matched/00577350_Elemental_IndexedPrimitive_vf01.cpp) | `Elemental::IndexedPrimitive::vf01` | 1173 |
| [00a9bf60](../matched/00a9bf60_Havok_ReadBasisAtoms.cpp) | `Havok_ReadBasisAtoms` | 1174 |
| [00759e20](../matched/00759e20_std_bad_alloc_ctor_dtor.cpp) | `std::bad_alloc::ctor_dtor` | 1178 |
| [00a98100](../matched/00a98100_HkAnim_SerializeWaveletData.cpp) | `HkAnim_SerializeWaveletData` | 1168 |
| [00b8e5f5](../matched/00b8e5f5_Layout_BuildUvMatrix.cpp) | `Layout_BuildUvMatrix` | 1174 |
| [00806730](../matched/00806730_sr_Bot_Grenade_vf32.cpp) | `sr::Bot_Grenade::vf32` | 1170 |
| [007668f0](../matched/007668f0_sr_srGameTypeExtraction_vf6C.cpp) | `sr::srGameTypeExtraction::vf6C` | 1176 |
| [008c3a10](../matched/008c3a10_Scene_ConfigureObjects.cpp) | `Scene_ConfigureObjects` | 1182 |
| [00853080](../matched/00853080_sr_teame_ctfAttack_vf38.cpp) | `sr::teame_ctfAttack::vf38` | 1190 |
| [00a9da40](../matched/00a9da40_Physics_ReadRagdollMotorAttrs.cpp) | `Physics_ReadRagdollMotorAttrs` | 1187 |
| [008700a0](../matched/008700a0_Atlas_ComputeUvRectFrame.cpp) | `Atlas_ComputeUvRectFrame` | 1197 |
