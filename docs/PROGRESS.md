# Matching progress

_Updated 2026-12-14 23:45 by `tools/match/progress.py`. Every number here is re-verified: each function was recompiled with VS2005 and compared byte for byte with the original Shadowrun.exe._

| | done | total | |
|---|---:|---:|---|
| **Functions** | 22,214 | 25,918 | `█████████████████░░░` 85.71% |
| **Code bytes** | 2,975,517 | 5,695,086 | `██████████░░░░░░░░░░` 52.25% |
| Close (90-99.9%) | 667 | | |

## Over time

![history](history.svg?v=22214)

Recent pace: **233 functions/hour** (at this pace the remaining 3,704 would take ~1 days).

## By function size

![by function size](sizes.svg?v=22214)

| size (bytes) | done | total | |
|---|---:|---:|---|
| 0-15 | 2,423 | 2,493 | `███████████████` 97.2% |
| 16-63 | 7,876 | 8,811 | `█████████████░░` 89.4% |
| 64-127 | 4,910 | 5,339 | `██████████████░` 92.0% |
| 128-511 | 5,994 | 6,924 | `█████████████░░` 86.6% |
| 512-2047 | 1,011 | 2,043 | `███████░░░░░░░░` 49.5% |
| 2048+ | 0 | 308 | `░░░░░░░░░░░░░░░` 0.0% |

## Top contributors

![top contributors](contributors.svg?v=22214)


## By game area (largest 25, by name prefix)

| area | done | total | |
|---|---:|---:|---|
| `Obj` | 1,389 | 1,596 | `█████████████░░` 87.0% |
| `std::bad_alloc` | 1,244 | 1,381 | `██████████████░` 90.1% |
| `Wrap` | 892 | 983 | `██████████████░` 90.7% |
| `unnamed (FUN_...)` | 672 | 954 | `███████████░░░░` 70.4% |
| `Class` | 582 | 646 | `██████████████░` 90.1% |
| `Vec` | 532 | 590 | `██████████████░` 90.2% |
| `List` | 467 | 506 | `██████████████░` 92.3% |
| `Global` | 434 | 455 | `██████████████░` 95.4% |
| `Tree` | 443 | 452 | `███████████████` 98.0% |
| `w` | 397 | 435 | `██████████████░` 91.3% |
| `Array` | 331 | 373 | `█████████████░░` 88.7% |
| `Table` | 247 | 297 | `████████████░░░` 83.2% |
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

_As of 2026-12-15 04:45 UTC (updated with every claim, renew and batch commit; a claim expires 48 h after its last renew)._

| who | working on now | batches finished |
|---|---|---:|
| FiveDollarBagel | - | 556 |
| Bryman360 | 12: big_2338, big_2340, big_2342, big_2343, big_2344, big_2345, big_2346, big_2347, big_2348, big_2349, big_2350, big_2351 | 169 |
| briank9 | 6: big_2544, big_2546, big_2547, big_2548, big_2550, big_2551 | 23 |

## Latest matches

| address | function | bytes |
|---|---|---:|
| [00735870](../matched/00735870_sr_XUIHudManager_vf01.cpp) | `sr::XUIHudManager::vf01` | 1332 |
| [00958470](../matched/00958470_sr_srThreat_vf05.cpp) | `sr::srThreat::vf05` | 1348 |
| [008ca730](../matched/008ca730_sr_BipedGlue_vf27.cpp) | `sr::BipedGlue::vf27` | 1320 |
| [0085dab0](../matched/0085dab0_Debug_DumpNodeInfo.cpp) | `Debug_DumpNodeInfo` | 1311 |
| [0074fc00](../matched/0074fc00_Session_UpdateRemotePlayers.cpp) | `Session_UpdateRemotePlayers` | 1313 |
| [005a7790](../matched/005a7790_gaia_Squad_ctor_dtor.cpp) | `gaia::Squad::ctor_dtor` | 1324 |
| [005ba870](../matched/005ba870_gaia_MissCineCoreAI_vf01.cpp) | `gaia::MissCineCoreAI::vf01` | 1322 |
| [0077d910](../matched/0077d910_sr_srPlayer_vf2B.cpp) | `sr::srPlayer::vf2B` | 1269 |
| [0072b780](../matched/0072b780_sr_srMultipassCamera_vf2A.cpp) | `sr::srMultipassCamera::vf2A` | 1301 |
| [00724b90](../matched/00724b90_Session_HandlePlayerIdentifier.cpp) | `Session_HandlePlayerIdentifier` | 1288 |
| [00898af0](../matched/00898af0_sr_Weapon_ctor_dtor.cpp) | `sr::Weapon::ctor_dtor` | 1299 |
| [007cb490](../matched/007cb490_sr_MultipassSnapshot_vf06.cpp) | `sr::MultipassSnapshot::vf06` | 1301 |
| [0071c360](../matched/0071c360_RenderTarget_NameToId.cpp) | `RenderTarget_NameToId` | 1285 |
| [00942d00](../matched/00942d00_Camera_ComputeViewTransform.cpp) | `Camera_ComputeViewTransform` | 1286 |
| [0085c710](../matched/0085c710_Table_InitFloatConsts.cpp) | `Table_InitFloatConsts` | 1306 |
