# Matching progress

_Updated 2026-12-07 23:00 by `tools/match/progress.py`. Every number here is re-verified: each function was recompiled with VS2005 and compared byte for byte with the original Shadowrun.exe._

| | done | total | |
|---|---:|---:|---|
| **Functions** | 15,072 | 25,919 | `████████████░░░░░░░░` 58.15% |
| **Code bytes** | 1,148,024 | 5,688,196 | `████░░░░░░░░░░░░░░░░` 20.18% |
| Close (90-99.9%) | 88 | | |

## Over time

![history](history.svg)

Recent pace: **163 functions/hour** (at this pace the remaining 10,847 would take ~3 days).

## By function size

| size (bytes) | done | total | |
|---|---:|---:|---|
| 0-15 | 2,424 | 2,494 | `███████████████` 97.2% |
| 16-63 | 7,403 | 8,816 | `█████████████░░` 84.0% |
| 64-127 | 2,166 | 5,335 | `██████░░░░░░░░░` 40.6% |
| 128-511 | 2,965 | 6,926 | `██████░░░░░░░░░` 42.8% |
| 512-2047 | 114 | 2,041 | `█░░░░░░░░░░░░░░` 5.6% |
| 2048+ | 0 | 307 | `░░░░░░░░░░░░░░░` 0.0% |

## By game area (largest 25, by name prefix)

| area | done | total | |
|---|---:|---:|---|
| `Obj` | 946 | 1,596 | `█████████░░░░░░` 59.3% |
| `std::bad_alloc` | 982 | 1,381 | `███████████░░░░` 71.1% |
| `Wrap` | 862 | 983 | `█████████████░░` 87.7% |
| `unnamed (FUN_...)` | 462 | 954 | `███████░░░░░░░░` 48.4% |
| `Class` | 381 | 646 | `█████████░░░░░░` 59.0% |
| `Vec` | 419 | 590 | `███████████░░░░` 71.0% |
| `List` | 373 | 506 | `███████████░░░░` 73.7% |
| `Global` | 417 | 455 | `██████████████░` 91.6% |
| `Tree` | 404 | 452 | `█████████████░░` 89.4% |
| `w` | 374 | 436 | `█████████████░░` 85.8% |
| `Array` | 265 | 373 | `███████████░░░░` 71.0% |
| `Table` | 158 | 297 | `████████░░░░░░░` 53.2% |
| `Xui` | 181 | 295 | `█████████░░░░░░` 61.4% |
| `std::length_error` | 225 | 227 | `███████████████` 99.1% |
| `Stub` | 218 | 220 | `███████████████` 99.1% |
| `Vector` | 172 | 215 | `████████████░░░` 80.0% |
| `Thunk` | 188 | 212 | `█████████████░░` 88.7% |
| `Net` | 50 | 202 | `████░░░░░░░░░░░` 24.8% |
| `Map` | 136 | 201 | `██████████░░░░░` 67.7% |
| `Init` | 151 | 182 | `████████████░░░` 83.0% |
| `Handle` | 126 | 161 | `████████████░░░` 78.3% |
| `sr::Biped` | 71 | 154 | `███████░░░░░░░░` 46.1% |
| `Singleton` | 136 | 150 | `██████████████░` 90.7% |
| `Pool` | 49 | 133 | `██████░░░░░░░░░` 36.8% |
| `Anim` | 16 | 123 | `██░░░░░░░░░░░░░` 13.0% |

## Who is working on what

| who | claimed batches |
|---|---|
| Bryman360 | 30: big_506, big_507, big_508, big_511, big_516, big_517, big_518, big_521, big_526, big_527, big_530, big_533 ... |
| briank9 | 683: big_009, big_010, big_011, big_012, big_013, big_014, big_015, big_016, big_017, big_018, big_019, big_020 ... |

## Latest matches

| address | function | bytes |
|---|---|---:|
| [00827470](../matched/00827470_sr_Action_HUD_ctor_dtor.cpp) | `sr::Action_HUD::ctor_dtor` | 177 |
| [00804e60](../matched/00804e60_sr_State_Look_vf01.cpp) | `sr::State_Look::vf01` | 177 |
| [007ad290](../matched/007ad290_Ai_BeginAction.cpp) | `Ai_BeginAction` | 177 |
| [007ac890](../matched/007ac890_Adept_PlayerIdentifier_ctor_dtor.cpp) | `Adept::PlayerIdentifier::ctor_dtor` | 177 |
| [005c9be0](../matched/005c9be0_gaia_Encounter_vf34.cpp) | `gaia::Encounter::vf34` | 177 |
| [005c9710](../matched/005c9710_gaia_AI_vf32.cpp) | `gaia::AI::vf32` | 177 |
| [0058cdf0](../matched/0058cdf0_Table_FindSlotForIndex.cpp) | `Table_FindSlotForIndex` | 177 |
| [005368e0](../matched/005368e0_std_bad_alloc_ctor_dtor.cpp) | `std::bad_alloc::ctor_dtor` | 177 |
| [007a4bf0](../matched/007a4bf0_sr_LightingEnv_ctor_dtor.cpp) | `sr::LightingEnv::ctor_dtor` | 177 |
| [00775040](../matched/00775040_Class_SetEndpointsFromNodes.cpp) | `Class_SetEndpointsFromNodes` | 177 |
| [008a0610](../matched/008a0610_PQueue_InsertSiftUp.cpp) | `PQueue_InsertSiftUp` | 176 |
| [00861580](../matched/00861580_Netlib_DyconetConnectionIndex_ctor_dtor.cpp) | `Netlib::DyconetConnectionIndex::ctor_dtor` | 176 |
| [006fe770](../matched/006fe770_Vector_PushBackDwordGrow.cpp) | `Vector_PushBackDwordGrow` | 176 |
| [0069bca0](../matched/0069bca0_Net_CheckTeamBalance.cpp) | `Net_CheckTeamBalance` | 176 |
| [005ce5a0](../matched/005ce5a0_gaia_Threat_ctor_dtor.cpp) | `gaia::Threat::ctor_dtor` | 176 |
