# Matching progress

_Updated 2026-12-07 22:48 by `tools/match/progress.py`. Every number here is re-verified: each function was recompiled with VS2005 and compared byte for byte with the original Shadowrun.exe._

| | done | total | |
|---|---:|---:|---|
| **Functions** | 15,042 | 25,919 | `████████████░░░░░░░░` 58.03% |
| **Code bytes** | 1,142,739 | 5,688,196 | `████░░░░░░░░░░░░░░░░` 20.09% |
| Close (90-99.9%) | 87 | | |

## Over time

![history](history.svg)

Recent pace: **295 functions/hour** (at this pace the remaining 10,877 would take ~2 days).

## By function size

| size (bytes) | done | total | |
|---|---:|---:|---|
| 0-15 | 2,424 | 2,494 | `███████████████` 97.2% |
| 16-63 | 7,403 | 8,816 | `█████████████░░` 84.0% |
| 64-127 | 2,166 | 5,335 | `██████░░░░░░░░░` 40.6% |
| 128-511 | 2,935 | 6,926 | `██████░░░░░░░░░` 42.4% |
| 512-2047 | 114 | 2,041 | `█░░░░░░░░░░░░░░` 5.6% |
| 2048+ | 0 | 307 | `░░░░░░░░░░░░░░░` 0.0% |

## By game area (largest 25, by name prefix)

| area | done | total | |
|---|---:|---:|---|
| `Obj` | 943 | 1,596 | `█████████░░░░░░` 59.1% |
| `std::bad_alloc` | 980 | 1,381 | `███████████░░░░` 71.0% |
| `Wrap` | 862 | 983 | `█████████████░░` 87.7% |
| `unnamed (FUN_...)` | 461 | 954 | `███████░░░░░░░░` 48.3% |
| `Class` | 380 | 646 | `█████████░░░░░░` 58.8% |
| `Vec` | 419 | 590 | `███████████░░░░` 71.0% |
| `List` | 372 | 506 | `███████████░░░░` 73.5% |
| `Global` | 417 | 455 | `██████████████░` 91.6% |
| `Tree` | 404 | 452 | `█████████████░░` 89.4% |
| `w` | 374 | 436 | `█████████████░░` 85.8% |
| `Array` | 265 | 373 | `███████████░░░░` 71.0% |
| `Table` | 157 | 297 | `████████░░░░░░░` 52.9% |
| `Xui` | 181 | 295 | `█████████░░░░░░` 61.4% |
| `std::length_error` | 225 | 227 | `███████████████` 99.1% |
| `Stub` | 218 | 220 | `███████████████` 99.1% |
| `Vector` | 171 | 215 | `████████████░░░` 79.5% |
| `Thunk` | 188 | 212 | `█████████████░░` 88.7% |
| `Net` | 48 | 202 | `████░░░░░░░░░░░` 23.8% |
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
| Bryman360 | 20: big_506, big_507, big_508, big_511, big_516, big_517, big_518, big_521, big_526, big_527, big_530, big_533 ... |
| briank9 | 671: big_009, big_010, big_011, big_012, big_013, big_014, big_015, big_016, big_017, big_018, big_019, big_020 ... |

## Latest matches

| address | function | bytes |
|---|---|---:|
| [005bec50](../matched/005bec50_gaia_MoverAI_vf33.cpp) | `gaia::MoverAI::vf33` | 176 |
| [005af1b0](../matched/005af1b0_gaia_Condition_OnScreen_vf01.cpp) | `gaia::Condition_OnScreen::vf01` | 176 |
| [005ae070](../matched/005ae070_gaia_Condition_IsNear_ctor_dtor.cpp) | `gaia::Condition_IsNear::ctor_dtor` | 176 |
| [0059d0b0](../matched/0059d0b0_gaia_AreaOpFile_vf02.cpp) | `gaia::AreaOpFile::vf02` | 176 |
| [00577ce0](../matched/00577ce0_std_bad_alloc_ctor_dtor.cpp) | `std::bad_alloc::ctor_dtor` | 176 |
| [0062f810](../matched/0062f810_Guid_ParseString.cpp) | `Guid_ParseString` | 172 |
| [0060bca0](../matched/0060bca0_Vec3_TransformAndNormalize.cpp) | `Vec3_TransformAndNormalize` | 172 |
| [005b56a0](../matched/005b56a0_gaia_CinemaTrigger_vf38.cpp) | `gaia::CinemaTrigger::vf38` | 172 |
| [0056cd70](../matched/0056cd70_Tonemap_Init.cpp) | `Tonemap_Init` | 176 |
| [0063f170](../matched/0063f170_Netlib_Moniker_ctor_dtor.cpp) | `Netlib::Moniker::ctor_dtor` | 175 |
| [006361a0](../matched/006361a0_Handles_CloseAll.cpp) | `Handles_CloseAll` | 175 |
| [005ce3d0](../matched/005ce3d0_Query_TryFirstEntry.cpp) | `Query_TryFirstEntry` | 175 |
| [00563000](../matched/00563000_Render_SubmitWithFpState.cpp) | `Render_SubmitWithFpState` | 175 |
| [00520b50](../matched/00520b50_Adept_AI_RoomPop_ctor_dtor.cpp) | `Adept::AI_RoomPop::ctor_dtor` | 175 |
| [004dfc50](../matched/004dfc50_Audio_UnregisterGameObjectLocked.cpp) | `Audio_UnregisterGameObjectLocked` | 175 |
