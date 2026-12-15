# Matching progress

_Updated 2026-12-14 23:46 by `tools/match/progress.py`. Every number here is re-verified: each function was recompiled with VS2005 and compared byte for byte with the original Shadowrun.exe._

| | done | total | |
|---|---:|---:|---|
| **Functions** | 21,120 | 24,245 | `█████████████████░░░` 87.11% |
| **Code bytes** | 2,778,893 | 4,943,582 | `███████████░░░░░░░░░` 56.21% |
| Close (90-99.9%) | 537 | | |

## Over time

![history](history.svg?v=21120)

Recent pace: **158 functions/hour** (at this pace the remaining 3,125 would take ~1 days).

## By function size

![by function size](sizes.svg?v=21120)

| size (bytes) | done | total | |
|---|---:|---:|---|
| 0-15 | 2,326 | 2,393 | `███████████████` 97.2% |
| 16-63 | 7,625 | 8,459 | `██████████████░` 90.1% |
| 64-127 | 4,674 | 5,043 | `██████████████░` 92.7% |
| 128-511 | 5,563 | 6,359 | `█████████████░░` 87.5% |
| 512-2047 | 932 | 1,745 | `████████░░░░░░░` 53.4% |
| 2048+ | 0 | 246 | `░░░░░░░░░░░░░░░` 0.0% |

## Top contributors

![top contributors](contributors.svg?v=21120)


## By game area (largest 25, by name prefix)

| area | done | total | |
|---|---:|---:|---|
| `Obj` | 1,324 | 1,511 | `█████████████░░` 87.6% |
| `std::bad_alloc` | 1,244 | 1,381 | `██████████████░` 90.1% |
| `Wrap` | 882 | 972 | `██████████████░` 90.7% |
| `unnamed (FUN_...)` | 545 | 684 | `████████████░░░` 79.7% |
| `Class` | 559 | 617 | `██████████████░` 90.6% |
| `Vec` | 451 | 495 | `██████████████░` 91.1% |
| `List` | 452 | 490 | `██████████████░` 92.2% |
| `Global` | 434 | 455 | `██████████████░` 95.4% |
| `Tree` | 440 | 448 | `███████████████` 98.2% |
| `w` | 375 | 411 | `██████████████░` 91.2% |
| `Array` | 293 | 328 | `█████████████░░` 89.3% |
| `Xui` | 265 | 295 | `█████████████░░` 89.8% |
| `Table` | 233 | 278 | `█████████████░░` 83.8% |
| `std::length_error` | 226 | 227 | `███████████████` 99.6% |
| `Stub` | 215 | 217 | `███████████████` 99.1% |
| `Net` | 158 | 201 | `████████████░░░` 78.6% |
| `Vector` | 188 | 198 | `██████████████░` 94.9% |
| `Map` | 173 | 198 | `█████████████░░` 87.4% |
| `Init` | 172 | 181 | `██████████████░` 95.0% |
| `Thunk` | 152 | 165 | `██████████████░` 92.1% |
| `Handle` | 145 | 159 | `██████████████░` 91.2% |
| `sr::Biped` | 124 | 154 | `████████████░░░` 80.5% |
| `Singleton` | 142 | 150 | `██████████████░` 94.7% |
| `Dtor` | 93 | 102 | `██████████████░` 91.2% |
| `sr::srGameType` | 83 | 101 | `████████████░░░` 82.2% |

## Who is working on what

_As of 2026-12-15 04:46 UTC (updated with every claim, renew and batch commit; a claim expires 48 h after its last renew)._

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
| [005ba870](../matched/005ba870_gaia_MissCineCoreAI_vf01.cpp) | `gaia::MissCineCoreAI::vf01` | 1322 |
| [0074fc00](../matched/0074fc00_Session_UpdateRemotePlayers.cpp) | `Session_UpdateRemotePlayers` | 1313 |
| [005a7790](../matched/005a7790_gaia_Squad_ctor_dtor.cpp) | `gaia::Squad::ctor_dtor` | 1324 |
| [0085dab0](../matched/0085dab0_Debug_DumpNodeInfo.cpp) | `Debug_DumpNodeInfo` | 1311 |
| [008ca730](../matched/008ca730_sr_BipedGlue_vf27.cpp) | `sr::BipedGlue::vf27` | 1320 |
| [0077d910](../matched/0077d910_sr_srPlayer_vf2B.cpp) | `sr::srPlayer::vf2B` | 1269 |
| [00778be0](../matched/00778be0_Adept_PlayerIdentifier_ctor_dtor.cpp) | `Adept::PlayerIdentifier::ctor_dtor` | 1294 |
| [00942d00](../matched/00942d00_Camera_ComputeViewTransform.cpp) | `Camera_ComputeViewTransform` | 1286 |
| [00898af0](../matched/00898af0_sr_Weapon_ctor_dtor.cpp) | `sr::Weapon::ctor_dtor` | 1299 |
| [0071c360](../matched/0071c360_RenderTarget_NameToId.cpp) | `RenderTarget_NameToId` | 1285 |
| [008ddc30](../matched/008ddc30_sr_VTV_vf6D.cpp) | `sr::VTV::vf6D` | 1284 |
| [007cb490](../matched/007cb490_sr_MultipassSnapshot_vf06.cpp) | `sr::MultipassSnapshot::vf06` | 1301 |
| [0072b780](../matched/0072b780_sr_srMultipassCamera_vf2A.cpp) | `sr::srMultipassCamera::vf2A` | 1301 |
