# Matching progress

_Updated 2026-12-14 22:55 by `tools/match/progress.py`. Every number here is re-verified: each function was recompiled with VS2005 and compared byte for byte with the original Shadowrun.exe._

| | done | total | |
|---|---:|---:|---|
| **Functions** | 22,097 | 25,918 | `█████████████████░░░` 85.26% |
| **Code bytes** | 2,836,625 | 5,695,086 | `██████████░░░░░░░░░░` 49.81% |
| Close (90-99.9%) | 616 | | |

## Over time

![history](history.svg?v=22097)

Recent pace: **239 functions/hour** (at this pace the remaining 3,821 would take ~1 days).

## By function size

![by function size](sizes.svg?v=22097)

| size (bytes) | done | total | |
|---|---:|---:|---|
| 0-15 | 2,423 | 2,493 | `███████████████` 97.2% |
| 16-63 | 7,876 | 8,811 | `█████████████░░` 89.4% |
| 64-127 | 4,910 | 5,339 | `██████████████░` 92.0% |
| 128-511 | 5,994 | 6,924 | `█████████████░░` 86.6% |
| 512-2047 | 894 | 2,043 | `███████░░░░░░░░` 43.8% |
| 2048+ | 0 | 308 | `░░░░░░░░░░░░░░░` 0.0% |

## Top contributors

![top contributors](contributors.svg?v=22097)


## By game area (largest 25, by name prefix)

| area | done | total | |
|---|---:|---:|---|
| `Obj` | 1,388 | 1,596 | `█████████████░░` 87.0% |
| `std::bad_alloc` | 1,235 | 1,381 | `█████████████░░` 89.4% |
| `Wrap` | 892 | 983 | `██████████████░` 90.7% |
| `unnamed (FUN_...)` | 664 | 954 | `██████████░░░░░` 69.6% |
| `Class` | 581 | 646 | `█████████████░░` 89.9% |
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
| `Net` | 156 | 202 | `████████████░░░` 77.2% |
| `Map` | 176 | 201 | `█████████████░░` 87.6% |
| `Init` | 173 | 182 | `██████████████░` 95.1% |
| `Handle` | 147 | 161 | `██████████████░` 91.3% |
| `sr::Biped` | 124 | 154 | `████████████░░░` 80.5% |
| `Singleton` | 142 | 150 | `██████████████░` 94.7% |
| `Pool` | 108 | 133 | `████████████░░░` 81.2% |
| `Anim` | 74 | 123 | `█████████░░░░░░` 60.2% |

## Who is working on what

_As of 2026-12-15 03:55 UTC (updated with every claim, renew and batch commit; a claim expires 48 h after its last renew)._

| who | working on now | batches finished |
|---|---|---:|
| FiveDollarBagel | 85: big_2418, big_2419, big_2420, big_2421, big_2422, big_2423, big_2424, big_2425, big_2426, big_2427, big_2428, big_2429 ... | 451 |
| Bryman360 | 12: big_2338, big_2340, big_2342, big_2343, big_2344, big_2345, big_2346, big_2347, big_2348, big_2349, big_2350, big_2351 | 169 |
| briank9 | 10: big_2503, big_2504, big_2505, big_2506, big_2507, big_2508, big_2509, big_2510, big_2511, big_2512 | 0 |

## Latest matches

| address | function | bytes |
|---|---|---:|
| [0070bdc0](../matched/0070bdc0_sr_srLightManager_ctor_dtor.cpp) | `sr::srLightManager::ctor_dtor` | 971 |
| [006f0ad0](../matched/006f0ad0_Paths_InitAppDataFolders.cpp) | `Paths_InitAppDataFolders` | 968 |
| [00b5ef80](../matched/00b5ef80_FUN_00b5ef80.cpp) | `FUN_00b5ef80` | 965 |
| [007fd0e0](../matched/007fd0e0_sr_srEvent_vf2C.cpp) | `sr::srEvent::vf2C` | 972 |
| [00bcff90](../matched/00bcff90_Math_Exp.cpp) | `Math_Exp` | 969 |
| [005c9160](../matched/005c9160_gaia_AI_vf02.cpp) | `gaia::AI::vf02` | 968 |
| [00b67c70](../matched/00b67c70_Vec_ShiftRecords0x20.cpp) | `Vec_ShiftRecords0x20` | 972 |
| [0077fd80](../matched/0077fd80_sr_srPlayer_vf49.cpp) | `sr::srPlayer::vf49` | 970 |
| [0083aa60](../matched/0083aa60_gaia_AIMap_PositionInfo_ctor_dtor.cpp) | `gaia::AIMap_PositionInfo::ctor_dtor` | 969 |
| [006f4280](../matched/006f4280_Hash_MatchAgainstNameList.cpp) | `Hash_MatchAgainstNameList` | 968 |
| [009346a0](../matched/009346a0_sr_HUDEssence_vf02.cpp) | `sr::HUDEssence::vf02` | 963 |
| [009380d0](../matched/009380d0_sr_HUDHealth_vf01.cpp) | `sr::HUDHealth::vf01` | 951 |
| [00588f90](../matched/00588f90_Text_ExpandTimeTokens.cpp) | `Text_ExpandTimeTokens` | 953 |
| [0042ae20](../matched/0042ae20_CSRBaseLobby_vf03.cpp) | `CSRBaseLobby::vf03` | 959 |
| [006a65b0](../matched/006a65b0_PixelStorm_Event_vf4E.cpp) | `PixelStorm::Event::vf4E` | 959 |
