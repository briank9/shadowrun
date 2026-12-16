# Matching progress

_Updated 2026-12-16 00:37 by `tools/match/progress.py`. Every number here is re-verified: each function was recompiled with VS2005 and compared byte for byte with the original Shadowrun.exe._

| | done | total | |
|---|---:|---:|---|
| **Functions** | 21,476 | 24,238 | `██████████████████░░` 88.60% |
| **Code bytes** | 3,305,243 | 4,943,585 | `█████████████░░░░░░░` 66.86% |
| Close (90-99.9%) | 581 | | |

## Over time

![history](history.svg?v=21476)

Recent pace: **19 functions/hour** (at this pace the remaining 2,762 would take ~6 days).

## By function size

![by function size](sizes.svg?v=21476)

| size (bytes) | done | total | |
|---|---:|---:|---|
| 0-15 | 2,326 | 2,391 | `███████████████` 97.3% |
| 16-63 | 7,633 | 8,456 | `██████████████░` 90.3% |
| 64-127 | 4,679 | 5,042 | `██████████████░` 92.8% |
| 128-511 | 5,594 | 6,358 | `█████████████░░` 88.0% |
| 512-2047 | 1,190 | 1,745 | `██████████░░░░░` 68.2% |
| 2048+ | 54 | 246 | `███░░░░░░░░░░░░` 22.0% |

## Top contributors

![top contributors](top_contributors.svg?v=21476)


## By game area (largest 25, by name prefix)

| area | done | total | |
|---|---:|---:|---|
| `Obj` | 1,336 | 1,510 | `█████████████░░` 88.5% |
| `std::bad_alloc` | 1,279 | 1,380 | `██████████████░` 92.7% |
| `Wrap` | 885 | 972 | `██████████████░` 91.0% |
| `unnamed (FUN_...)` | 555 | 684 | `████████████░░░` 81.1% |
| `Class` | 561 | 617 | `██████████████░` 90.9% |
| `Vec` | 454 | 495 | `██████████████░` 91.7% |
| `List` | 452 | 490 | `██████████████░` 92.2% |
| `Global` | 434 | 455 | `██████████████░` 95.4% |
| `Tree` | 440 | 448 | `███████████████` 98.2% |
| `w` | 375 | 411 | `██████████████░` 91.2% |
| `Array` | 293 | 328 | `█████████████░░` 89.3% |
| `Xui` | 267 | 295 | `██████████████░` 90.5% |
| `Table` | 235 | 278 | `█████████████░░` 84.5% |
| `std::length_error` | 226 | 227 | `███████████████` 99.6% |
| `Stub` | 215 | 217 | `███████████████` 99.1% |
| `Net` | 163 | 200 | `████████████░░░` 81.5% |
| `Vector` | 189 | 198 | `██████████████░` 95.5% |
| `Map` | 173 | 198 | `█████████████░░` 87.4% |
| `Init` | 173 | 181 | `██████████████░` 95.6% |
| `Thunk` | 152 | 165 | `██████████████░` 92.1% |
| `Handle` | 146 | 159 | `██████████████░` 91.8% |
| `sr::Biped` | 131 | 154 | `█████████████░░` 85.1% |
| `Singleton` | 142 | 150 | `██████████████░` 94.7% |
| `Dtor` | 93 | 102 | `██████████████░` 91.2% |
| `sr::srGameType` | 89 | 101 | `█████████████░░` 88.1% |

## Who is working on what

_As of 2026-12-16 05:38 UTC (updated with every claim, renew and batch commit; a claim expires 48 h after its last renew)._

| who | working on now | batches finished |
|---|---|---:|
| FiveDollarBagel | 5: near_036, near_037, near_038, near_039, near_040 | 741 |
| Bryman360 | - | 204 |
| briank9 | 2: nofile_006, nofile_010 | 16 |

## Latest matches

| address | function | bytes |
|---|---|---:|
| [00416ca0](../matched/00416ca0_CSettings_Control_Xbox_Buttons_ctor_dtor.cpp) | `CSettings_Control_Xbox_Buttons::ctor_dtor` | 51 |
| [00680020](../matched/00680020_GameStateTransaction_Init.cpp) | `GameStateTransaction_Init` | 378 |
| [00b9a3ff](../matched/00b9a3ff_Sort_QSortWithKeyFunc.cpp) | `Sort_QSortWithKeyFunc` | 38 |
| [00bc4470](../matched/00bc4470_Dice_ctor_dtor.cpp) | `Dice::ctor_dtor` | 30 |
| [00427740](../matched/00427740_Wrap_Unk_00427680.cpp) | `Wrap_Unk_00427680` | 20 |
| [00b9d058](../matched/00b9d058_Stream_AdvancePosition.cpp) | `Stream_AdvancePosition` | 19 |
| [00b9629e](../matched/00b9629e_Msg_HandleListEvents.cpp) | `Msg_HandleListEvents` | 61 |
| [00b86eff](../matched/00b86eff_Wrap_WStringAppendByte.cpp) | `Wrap_WStringAppendByte` | 19 |
| [00b9a3ec](../matched/00b9a3ec_Wrap_ForEachWithCallback.cpp) | `Wrap_ForEachWithCallback` | 19 |
| [00497510](../matched/00497510_Stream_InitBuffer.cpp) | `Stream_InitBuffer` | 198 |
| [00467ed0](../matched/00467ed0_Parse_FloatsDegreesToRad.cpp) | `Parse_FloatsDegreesToRad` | 155 |
| [00bbd2d0](../matched/00bbd2d0_Mat4_MultiplyAffine.cpp) | `Mat4_MultiplyAffine` | 2284 |
| [006491c0](../matched/006491c0_Authority_PickBestServer.cpp) | `Authority_PickBestServer` | 2502 |
| [007fea00](../matched/007fea00_sr_BuyMenu_vf01.cpp) | `sr::BuyMenu::vf01` | 2669 |
| [00bb58e0](../matched/00bb58e0_FUN_00bb58e0.cpp) | `FUN_00bb58e0` | 2272 |
