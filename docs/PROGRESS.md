# Matching progress

_Updated 2026-12-16 14:25 by `tools/match/progress.py`. Every number here is re-verified: each function was recompiled with VS2005 and compared byte for byte with the original Shadowrun.exe._

| | done | total | |
|---|---:|---:|---|
| **Functions** | 21,602 | 24,235 | `██████████████████░░` 89.14% |
| **Code bytes** | 3,358,491 | 4,947,671 | `██████████████░░░░░░` 67.88% |
| Close (90-99.9%) | 475 | | |

## Over time

![history](history.svg?v=21602)

Recent pace: **12 functions/hour** (at this pace the remaining 2,633 would take ~9 days).

## By function size

![by function size](sizes.svg?v=21602)

| size (bytes) | done | total | |
|---|---:|---:|---|
| 0-15 | 2,326 | 2,390 | `███████████████` 97.3% |
| 16-63 | 7,642 | 8,454 | `██████████████░` 90.4% |
| 64-127 | 4,690 | 5,041 | `██████████████░` 93.0% |
| 128-511 | 5,668 | 6,358 | `█████████████░░` 89.1% |
| 512-2047 | 1,221 | 1,745 | `██████████░░░░░` 70.0% |
| 2048+ | 55 | 247 | `███░░░░░░░░░░░░` 22.3% |

## Top contributors

![top contributors](top_contributors.svg?v=21602)


## By game area (largest 25, by name prefix)

| area | done | total | |
|---|---:|---:|---|
| `Obj` | 1,343 | 1,510 | `█████████████░░` 88.9% |
| `std::bad_alloc` | 1,288 | 1,380 | `██████████████░` 93.3% |
| `Wrap` | 885 | 971 | `██████████████░` 91.1% |
| `unnamed (FUN_...)` | 560 | 684 | `████████████░░░` 81.9% |
| `Class` | 563 | 617 | `██████████████░` 91.2% |
| `Vec` | 455 | 495 | `██████████████░` 91.9% |
| `List` | 453 | 490 | `██████████████░` 92.4% |
| `Global` | 434 | 455 | `██████████████░` 95.4% |
| `Tree` | 440 | 448 | `███████████████` 98.2% |
| `w` | 375 | 411 | `██████████████░` 91.2% |
| `Array` | 295 | 328 | `█████████████░░` 89.9% |
| `Xui` | 268 | 295 | `██████████████░` 90.8% |
| `Table` | 239 | 278 | `█████████████░░` 86.0% |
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

_As of 2026-12-16 19:38 UTC (updated with every claim, renew and batch commit; a claim expires 48 h after its last renew)._

| who | working on now | batches finished |
|---|---|---:|
| FiveDollarBagel | - | 746 |
| Bryman360 | 16: near_111, near_112, near_113, near_114, near_115, near_116, near_117, near_118, near_119, near_120, near_121, near_122 ... | 204 |

## Latest matches

| address | function | bytes |
|---|---|---:|
| [00b8fe22](../matched/00b8fe22_Xui_ApplyTransformMode.cpp) | `Xui_ApplyTransformMode` | 491 |
| [00673890](../matched/00673890_Vec20_PushPairCopy.cpp) | `Vec20_PushPairCopy` | 61 |
| [00416ca0](../matched/00416ca0_CSettings_Control_Xbox_Buttons_ctor_dtor.cpp) | `CSettings_Control_Xbox_Buttons::ctor_dtor` | 51 |
| [00680020](../matched/00680020_GameStateTransaction_Init.cpp) | `GameStateTransaction_Init` | 378 |
| [00b9a3ff](../matched/00b9a3ff_Sort_QSortWithKeyFunc.cpp) | `Sort_QSortWithKeyFunc` | 38 |
| [00bc4470](../matched/00bc4470_Dice_ctor_dtor.cpp) | `Dice::ctor_dtor` | 30 |
| [00427740](../matched/00427740_Wrap_Unk_00427680.cpp) | `Wrap_Unk_00427680` | 20 |
| [00b9d058](../matched/00b9d058_Stream_AdvancePosition.cpp) | `Stream_AdvancePosition` | 19 |
| [00b9629e](../matched/00b9629e_Msg_HandleListEvents.cpp) | `Msg_HandleListEvents` | 61 |
| [00b9a3ec](../matched/00b9a3ec_Wrap_ForEachWithCallback.cpp) | `Wrap_ForEachWithCallback` | 19 |
| [00b86eff](../matched/00b86eff_Wrap_WStringAppendByte.cpp) | `Wrap_WStringAppendByte` | 19 |
| [00497510](../matched/00497510_Stream_InitBuffer.cpp) | `Stream_InitBuffer` | 198 |
| [00467ed0](../matched/00467ed0_Parse_FloatsDegreesToRad.cpp) | `Parse_FloatsDegreesToRad` | 155 |
| [00bbd2d0](../matched/00bbd2d0_Mat4_MultiplyAffine.cpp) | `Mat4_MultiplyAffine` | 2284 |
| [00bb58e0](../matched/00bb58e0_FUN_00bb58e0.cpp) | `FUN_00bb58e0` | 2272 |
