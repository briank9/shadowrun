# Matching progress

_Updated 2026-12-08 06:39 by `tools/match/progress.py`. Every number here is re-verified: each function was recompiled with VS2005 and compared byte for byte with the original Shadowrun.exe._

| | done | total | |
|---|---:|---:|---|
| **Functions** | 16,229 | 25,918 | `█████████████░░░░░░░` 62.62% |
| **Code bytes** | 1,307,281 | 5,695,086 | `█████░░░░░░░░░░░░░░░` 22.95% |
| Close (90-99.9%) | 125 | | |

## Over time

![history](history.svg)

Recent pace: **168 functions/hour** (at this pace the remaining 9,689 would take ~2 days).

## By function size

![by function size](sizes.svg)

| size (bytes) | done | total | |
|---|---:|---:|---|
| 0-15 | 2,423 | 2,493 | `███████████████` 97.2% |
| 16-63 | 7,875 | 8,811 | `█████████████░░` 89.4% |
| 64-127 | 2,198 | 5,339 | `██████░░░░░░░░░` 41.2% |
| 128-511 | 3,617 | 6,924 | `████████░░░░░░░` 52.2% |
| 512-2047 | 116 | 2,043 | `█░░░░░░░░░░░░░░` 5.7% |
| 2048+ | 0 | 308 | `░░░░░░░░░░░░░░░` 0.0% |

## Top contributors

![top contributors](contributors.svg)


## By game area (largest 25, by name prefix)

| area | done | total | |
|---|---:|---:|---|
| `Obj` | 1,023 | 1,596 | `██████████░░░░░` 64.1% |
| `std::bad_alloc` | 1,016 | 1,381 | `███████████░░░░` 73.6% |
| `Wrap` | 873 | 983 | `█████████████░░` 88.8% |
| `unnamed (FUN_...)` | 483 | 954 | `████████░░░░░░░` 50.6% |
| `Class` | 416 | 646 | `██████████░░░░░` 64.4% |
| `Vec` | 432 | 590 | `███████████░░░░` 73.2% |
| `List` | 395 | 506 | `████████████░░░` 78.1% |
| `Global` | 421 | 455 | `██████████████░` 92.5% |
| `Tree` | 413 | 452 | `██████████████░` 91.4% |
| `w` | 397 | 435 | `██████████████░` 91.3% |
| `Array` | 282 | 373 | `███████████░░░░` 75.6% |
| `Table` | 168 | 297 | `████████░░░░░░░` 56.6% |
| `Xui` | 200 | 295 | `██████████░░░░░` 67.8% |
| `std::length_error` | 225 | 227 | `███████████████` 99.1% |
| `Stub` | 218 | 220 | `███████████████` 99.1% |
| `Vector` | 175 | 215 | `████████████░░░` 81.4% |
| `Thunk` | 190 | 212 | `█████████████░░` 89.6% |
| `Net` | 62 | 202 | `█████░░░░░░░░░░` 30.7% |
| `Map` | 143 | 201 | `███████████░░░░` 71.1% |
| `Init` | 152 | 182 | `█████████████░░` 83.5% |
| `Handle` | 131 | 161 | `████████████░░░` 81.4% |
| `sr::Biped` | 73 | 154 | `███████░░░░░░░░` 47.4% |
| `Singleton` | 137 | 150 | `██████████████░` 91.3% |
| `Pool` | 54 | 133 | `██████░░░░░░░░░` 40.6% |
| `Anim` | 23 | 123 | `███░░░░░░░░░░░░` 18.7% |

## Who is working on what

| who | working on now | batches finished |
|---|---|---:|
| briank9 | 2: big_970, big_977 | 854 |
| Bryman360 | 12: big_936, big_937, big_938, big_940, big_941, big_942, big_943, big_944, big_945, big_946, big_947, big_948 | 297 |

## Latest matches

| address | function | bytes |
|---|---|---:|
| [00bd2750](../matched/00bd2750_Gfx_DumpCubeFacesToTga_00bd2750.cpp) | `Gfx_DumpCubeFacesToTga_00bd2750` | 234 |
| [00684510](../matched/00684510_PCNetwork_GameUserCreateRequestMessage_vf01.cpp) | `PCNetwork::GameUserCreateRequestMessage::vf01` | 236 |
| [00822470](../matched/00822470_sr_State_Surprise_vf36.cpp) | `sr::State_Surprise::vf36` | 234 |
| [00787a70](../matched/00787a70_DyconetConn_CreateIdentifier.cpp) | `DyconetConn_CreateIdentifier` | 234 |
| [008137d0](../matched/008137d0_sr_Bot_Flag_vf18.cpp) | `sr::Bot_Flag::vf18` | 234 |
| [00837e00](../matched/00837e00_sr_State_MoveToUncover_vf36.cpp) | `sr::State_MoveToUncover::vf36` | 235 |
| [0071d3b0](../matched/0071d3b0_sr_srResourceManager_vf01.cpp) | `sr::srResourceManager::vf01` | 235 |
| [005192d0](../matched/005192d0_Adept_ChoppedElement_ctor_dtor.cpp) | `Adept::ChoppedElement::ctor_dtor` | 235 |
| [00984dc0](../matched/00984dc0_sr_TeamUpdate_vf03.cpp) | `sr::TeamUpdate::vf03` | 234 |
| [0081d0a0](../matched/0081d0a0_Anim_ComputeStateOffset.cpp) | `Anim_ComputeStateOffset` | 235 |
| [005c6530](../matched/005c6530_gaia_Encounter_vf59.cpp) | `gaia::Encounter::vf59` | 235 |
| [00510e20](../matched/00510e20_Node_ResetAndRelease.cpp) | `Node_ResetAndRelease` | 235 |
| [007aa780](../matched/007aa780_State_CopyWithDefaults.cpp) | `State_CopyWithDefaults` | 235 |
| [00908e10](../matched/00908e10_sr_HUDCinema_vf01.cpp) | `sr::HUDCinema::vf01` | 234 |
| [0058da90](../matched/0058da90_gaia_CSoundArea_ctor_dtor.cpp) | `gaia::CSoundArea::ctor_dtor` | 235 |
