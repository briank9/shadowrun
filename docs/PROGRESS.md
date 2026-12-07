# Matching progress

_Updated 2026-12-06 23:35 by `tools/match/progress.py`. Every number here is re-verified: each function was recompiled with VS2005 and compared byte for byte with the original Shadowrun.exe._

| | done | total | |
|---|---:|---:|---|
| **Functions** | 11,250 | 25,922 | `█████████░░░░░░░░░░░` 43.40% |
| **Code bytes** | 718,626 | 5,688,002 | `███░░░░░░░░░░░░░░░░░` 12.63% |
| Close (90-99.9%) | 37 | | |

## Over time

![history](history.svg)

Recent pace: **1,198 functions/hour** (at this pace the remaining 14,672 would take ~1 days).

## By function size

| size (bytes) | done | total | |
|---|---:|---:|---|
| 0-15 | 2,407 | 2,495 | `██████████████░` 96.5% |
| 16-63 | 6,128 | 8,819 | `██████████░░░░░` 69.5% |
| 64-127 | 937 | 5,335 | `███░░░░░░░░░░░░` 17.6% |
| 128-511 | 1,710 | 6,925 | `████░░░░░░░░░░░` 24.7% |
| 512-2047 | 68 | 2,041 | `░░░░░░░░░░░░░░░` 3.3% |
| 2048+ | 0 | 307 | `░░░░░░░░░░░░░░░` 0.0% |

## By game area (largest 25, by name prefix)

| area | done | total | |
|---|---:|---:|---|
| `Obj` | 724 | 1,597 | `███████░░░░░░░░` 45.3% |
| `std::bad_alloc` | 926 | 1,381 | `██████████░░░░░` 67.1% |
| `Wrap` | 791 | 983 | `████████████░░░` 80.5% |
| `unnamed (FUN_...)` | 287 | 954 | `█████░░░░░░░░░░` 30.1% |
| `Class` | 277 | 646 | `██████░░░░░░░░░` 42.9% |
| `Vec` | 169 | 590 | `████░░░░░░░░░░░` 28.6% |
| `List` | 247 | 506 | `███████░░░░░░░░` 48.8% |
| `Global` | 404 | 455 | `█████████████░░` 88.8% |
| `Tree` | 234 | 452 | `████████░░░░░░░` 51.8% |
| `w` | 338 | 436 | `████████████░░░` 77.5% |
| `Array` | 164 | 373 | `███████░░░░░░░░` 44.0% |
| `Table` | 113 | 297 | `██████░░░░░░░░░` 38.0% |
| `Xui` | 83 | 295 | `████░░░░░░░░░░░` 28.1% |
| `std::length_error` | 225 | 227 | `███████████████` 99.1% |
| `Stub` | 218 | 220 | `███████████████` 99.1% |
| `Vector` | 86 | 215 | `██████░░░░░░░░░` 40.0% |
| `Thunk` | 172 | 212 | `████████████░░░` 81.1% |
| `Net` | 28 | 202 | `██░░░░░░░░░░░░░` 13.9% |
| `Map` | 68 | 201 | `█████░░░░░░░░░░` 33.8% |
| `Init` | 137 | 182 | `███████████░░░░` 75.3% |
| `Handle` | 71 | 161 | `███████░░░░░░░░` 44.1% |
| `sr::Biped` | 43 | 154 | `████░░░░░░░░░░░` 27.9% |
| `Singleton` | 101 | 150 | `██████████░░░░░` 67.3% |
| `Pool` | 12 | 133 | `█░░░░░░░░░░░░░░` 9.0% |
| `Anim` | 9 | 123 | `█░░░░░░░░░░░░░░` 7.3% |

## Who is working on what

| who | claimed batches |
|---|---|
| briank9 | 278: big_009, big_010, big_011, big_012, big_013, big_014, big_015, big_016, big_017, big_018, big_019, big_020 ... |

## Latest matches

| address | function | bytes |
|---|---|---:|
| [00590e30](../matched/00590e30_gaia_gaiaGameType_vf7A.cpp) | `gaia::gaiaGameType::vf7A` | 11 |
| [00b76514](../matched/00b76514_Obj_ReleaseTwoIfFlag.cpp) | `Obj_ReleaseTwoIfFlag` | 30 |
| [008da490](../matched/008da490_VTV_vf62.cpp) | `sr::VTV::vf62` | 15 |
| [00670be0](../matched/00670be0_Obj_InitNegInfSentinels.cpp) | `Obj_InitNegInfSentinels` | 24 |
| [005d4110](../matched/005d4110_Obj_ClearField0xB0.cpp) | `Obj_ClearField0xB0` | 11 |
| [005d4100](../matched/005d4100_SetStateB0Three.cpp) | `SetStateB0Three` | 11 |
| [005d1a80](../matched/005d1a80_FUN_005d1a80.cpp) | `FUN_005d1a80` | 11 |
| [005c6500](../matched/005c6500_Obj_IncCounter0xB0.cpp) | `Obj_IncCounter0xB0` | 8 |
| [005c64b0](../matched/005c64b0_gaia_Platoon_vf4E.cpp) | `gaia::Platoon::vf4E` | 8 |
| [005bdae0](../matched/005bdae0_gaia_MoverAI_vf7A.cpp) | `gaia::MoverAI::vf7A` | 11 |
| [0059b1c0](../matched/0059b1c0_Thunk_AIMapPosInfoDtor.cpp) | `Thunk_AIMapPosInfoDtor` | 11 |
| [00590e20](../matched/00590e20_gaia_gaiaGameType_vf78.cpp) | `gaia::gaiaGameType::vf78` | 11 |
| [00ba4894](../matched/00ba4894_Wrap_NullCheckSetSource.cpp) | `Wrap_NullCheckSetSource` | 27 |
| [008674e0](../matched/008674e0_Wrap_InitListForward2.cpp) | `Wrap_InitListForward2` | 40 |
| [008674b0](../matched/008674b0_Obj_InitListForward.cpp) | `Obj_InitListForward` | 40 |
