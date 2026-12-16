# Matching progress

_Updated 2026-12-16 10:19 by `tools/match/progress.py`. Every number here is re-verified: each function was recompiled with VS2005 and compared byte for byte with the original Shadowrun.exe._

| | done | total | |
|---|---:|---:|---|
| **Functions** | 21,549 | 24,235 | `██████████████████░░` 88.92% |
| **Code bytes** | 3,337,272 | 4,947,671 | `█████████████░░░░░░░` 67.45% |
| Close (90-99.9%) | 519 | | |

## Over time

![history](history.svg?v=21549)

Recent pace: **12 functions/hour** (at this pace the remaining 2,686 would take ~9 days).

## By function size

![by function size](sizes.svg?v=21549)

| size (bytes) | done | total | |
|---|---:|---:|---|
| 0-15 | 2,326 | 2,390 | `███████████████` 97.3% |
| 16-63 | 7,640 | 8,454 | `██████████████░` 90.4% |
| 64-127 | 4,685 | 5,041 | `██████████████░` 92.9% |
| 128-511 | 5,631 | 6,358 | `█████████████░░` 88.6% |
| 512-2047 | 1,213 | 1,745 | `██████████░░░░░` 69.5% |
| 2048+ | 54 | 247 | `███░░░░░░░░░░░░` 21.9% |

## Top contributors

![top contributors](top_contributors.svg?v=21549)


## By game area (largest 25, by name prefix)

| area | done | total | |
|---|---:|---:|---|
| `Obj` | 1,340 | 1,510 | `█████████████░░` 88.7% |
| `std::bad_alloc` | 1,281 | 1,380 | `██████████████░` 92.8% |
| `Wrap` | 885 | 971 | `██████████████░` 91.1% |
| `unnamed (FUN_...)` | 559 | 684 | `████████████░░░` 81.7% |
| `Class` | 562 | 617 | `██████████████░` 91.1% |
| `Vec` | 455 | 495 | `██████████████░` 91.9% |
| `List` | 452 | 490 | `██████████████░` 92.2% |
| `Global` | 434 | 455 | `██████████████░` 95.4% |
| `Tree` | 440 | 448 | `███████████████` 98.2% |
| `w` | 375 | 411 | `██████████████░` 91.2% |
| `Array` | 295 | 328 | `█████████████░░` 89.9% |
| `Xui` | 268 | 295 | `██████████████░` 90.8% |
| `Table` | 238 | 278 | `█████████████░░` 85.6% |
| `std::length_error` | 226 | 227 | `███████████████` 99.6% |
| `Stub` | 215 | 217 | `███████████████` 99.1% |
| `Net` | 164 | 199 | `████████████░░░` 82.4% |
| `Vector` | 189 | 198 | `██████████████░` 95.5% |
| `Map` | 174 | 198 | `█████████████░░` 87.9% |
| `Init` | 173 | 181 | `██████████████░` 95.6% |
| `Thunk` | 153 | 165 | `██████████████░` 92.7% |
| `Handle` | 146 | 159 | `██████████████░` 91.8% |
| `sr::Biped` | 131 | 154 | `█████████████░░` 85.1% |
| `Singleton` | 142 | 150 | `██████████████░` 94.7% |
| `Dtor` | 93 | 102 | `██████████████░` 91.2% |
| `sr::srGameType` | 89 | 101 | `█████████████░░` 88.1% |

## Who is working on what

_As of 2026-12-16 15:19 UTC (updated with every claim, renew and batch commit; a claim expires 48 h after its last renew)._

| who | working on now | batches finished |
|---|---|---:|
| FiveDollarBagel | - | 746 |
| Bryman360 | - | 204 |
| briank9 | 10: near_086, near_087, near_088, near_089, near_090, near_091, near_092, near_093, near_094, near_095 | 0 |

## Latest matches

| address | function | bytes |
|---|---|---:|
| [00b8fe22](../matched/00b8fe22_Xui_ApplyTransformMode.cpp) | `Xui_ApplyTransformMode` | 491 |
| [00673890](../matched/00673890_Vec20_PushPairCopy.cpp) | `Vec20_PushPairCopy` | 61 |
| [00416ca0](../matched/00416ca0_CSettings_Control_Xbox_Buttons_ctor_dtor.cpp) | `CSettings_Control_Xbox_Buttons::ctor_dtor` | 51 |
| [00680020](../matched/00680020_GameStateTransaction_Init.cpp) | `GameStateTransaction_Init` | 378 |
| [00b9a3ff](../matched/00b9a3ff_Sort_QSortWithKeyFunc.cpp) | `Sort_QSortWithKeyFunc` | 38 |
| [00bc4470](../matched/00bc4470_Dice_ctor_dtor.cpp) | `Dice::ctor_dtor` | 30 |
| [00b9d058](../matched/00b9d058_Stream_AdvancePosition.cpp) | `Stream_AdvancePosition` | 19 |
| [00427740](../matched/00427740_Wrap_Unk_00427680.cpp) | `Wrap_Unk_00427680` | 20 |
| [00b9629e](../matched/00b9629e_Msg_HandleListEvents.cpp) | `Msg_HandleListEvents` | 61 |
| [00b9a3ec](../matched/00b9a3ec_Wrap_ForEachWithCallback.cpp) | `Wrap_ForEachWithCallback` | 19 |
| [00b86eff](../matched/00b86eff_Wrap_WStringAppendByte.cpp) | `Wrap_WStringAppendByte` | 19 |
| [00497510](../matched/00497510_Stream_InitBuffer.cpp) | `Stream_InitBuffer` | 198 |
| [00467ed0](../matched/00467ed0_Parse_FloatsDegreesToRad.cpp) | `Parse_FloatsDegreesToRad` | 155 |
| [00bbd2d0](../matched/00bbd2d0_Mat4_MultiplyAffine.cpp) | `Mat4_MultiplyAffine` | 2284 |
| [006491c0](../matched/006491c0_Authority_PickBestServer.cpp) | `Authority_PickBestServer` | 2502 |
