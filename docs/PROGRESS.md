# Matching progress

_Updated 2026-12-16 16:55 by `tools/match/progress.py`. Every number here is re-verified: each function was recompiled with VS2005 and compared byte for byte with the original Shadowrun.exe._

| | done | total | |
|---|---:|---:|---|
| **Functions** | 24,014 | 71,469 | `███████░░░░░░░░░░░░░` 33.60% |
| **Code bytes** | 3,720,988 | 8,337,827 | `█████████░░░░░░░░░░░` 44.63% |
| Close (90-99.9%) | 480 | | |

## Over time

![history](history.svg?v=24014)

Recent pace: **129 functions/hour** (at this pace the remaining 47,455 would take ~15 days).

## By function size

![by function size](sizes.svg?v=24014)

| size (bytes) | done | total | |
|---|---:|---:|---|
| 0-15 | 2,798 | 21,393 | `██░░░░░░░░░░░░░` 13.1% |
| 16-63 | 8,633 | 28,155 | `█████░░░░░░░░░░` 30.7% |
| 64-127 | 4,937 | 9,991 | `███████░░░░░░░░` 49.4% |
| 128-511 | 6,217 | 9,061 | `██████████░░░░░` 68.6% |
| 512-2047 | 1,367 | 2,480 | `████████░░░░░░░` 55.1% |
| 2048+ | 62 | 389 | `██░░░░░░░░░░░░░` 15.9% |

## Top contributors

![top contributors](top_contributors.svg?v=24014)


## By game area (largest 25, by name prefix)

| area | done | total | |
|---|---:|---:|---|
| `unnamed (FUN_...)` | 566 | 26,741 | `░░░░░░░░░░░░░░░` 2.1% |
| `Havok` | 1,149 | 7,343 | `██░░░░░░░░░░░░░` 15.6% |
| `StaticInit` | 0 | 7,289 | `░░░░░░░░░░░░░░░` 0.0% |
| `Wwise` | 162 | 4,262 | `█░░░░░░░░░░░░░░` 3.8% |
| `Obj` | 1,364 | 1,510 | `██████████████░` 90.3% |
| `std::bad_alloc` | 1,292 | 1,380 | `██████████████░` 93.6% |
| `Wrap` | 900 | 971 | `██████████████░` 92.7% |
| `Class` | 568 | 617 | `██████████████░` 92.1% |
| `Vec` | 460 | 495 | `██████████████░` 92.9% |
| `List` | 460 | 490 | `██████████████░` 93.9% |
| `Global` | 444 | 455 | `███████████████` 97.6% |
| `Tree` | 447 | 448 | `███████████████` 99.8% |
| `w` | 381 | 411 | `██████████████░` 92.7% |
| `Array` | 299 | 328 | `██████████████░` 91.2% |
| `Xui` | 270 | 295 | `██████████████░` 91.5% |
| `Table` | 244 | 278 | `█████████████░░` 87.8% |
| `std::length_error` | 226 | 227 | `███████████████` 99.6% |
| `Stub` | 215 | 217 | `███████████████` 99.1% |
| `Net` | 166 | 199 | `█████████████░░` 83.4% |
| `Vector` | 191 | 198 | `██████████████░` 96.5% |
| `Map` | 181 | 198 | `██████████████░` 91.4% |
| `Init` | 175 | 181 | `███████████████` 96.7% |
| `Thunk` | 153 | 165 | `██████████████░` 92.7% |
| `Handle` | 150 | 159 | `██████████████░` 94.3% |
| `sr::Biped` | 132 | 154 | `█████████████░░` 85.7% |

## Who is working on what

_As of 2026-12-17 00:10 UTC (updated with every claim, renew and batch commit; a claim expires 48 h after its last renew)._

| who | working on now | batches finished |
|---|---|---:|
| FiveDollarBagel | - | 746 |
| Bryman360 | 5: near_171, near_172, near_175, near_176, near_177 | 266 |
| Steve | 116: far_001, far_002, far_003, far_004, far_005, small2_016, small2_017, small2_018, small2_019, small_066, small_067, small_068 ... | 0 |
| jar311 | 28: near_193, near_194, near_195, near_196, near_197, near_198, near_199, near_200, near_201, near_202, near_203, near_204 ... | 15 |
| BumJamas2 | 7: near2_001, near2_002, near2_003, near2_004, near2_005, near2_006, near2_007 | 0 |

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
| [00b9629e](../matched/00b9629e_Msg_HandleListEvents.cpp) | `Msg_HandleListEvents` | 1185 |
| [00b9a3ec](../matched/00b9a3ec_Wrap_ForEachWithCallback.cpp) | `Wrap_ForEachWithCallback` | 19 |
| [00b86eff](../matched/00b86eff_Wrap_WStringAppendByte.cpp) | `Wrap_WStringAppendByte` | 19 |
| [00497510](../matched/00497510_Stream_InitBuffer.cpp) | `Stream_InitBuffer` | 198 |
| [00467ed0](../matched/00467ed0_Parse_FloatsDegreesToRad.cpp) | `Parse_FloatsDegreesToRad` | 155 |
| [00699150](../matched/00699150_PCNetwork_PartyConnection_vf06.cpp) | `PCNetwork::PartyConnection::vf06` | 9640 |
| [00bb58e0](../matched/00bb58e0_FUN_00bb58e0.cpp) | `FUN_00bb58e0` | 2272 |
