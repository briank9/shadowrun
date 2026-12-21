# Matching progress

_Updated 2026-12-20 22:06 by `tools/match/progress.py`. Every number here is re-verified: each function was recompiled with its original compiler (VS2005, or VS .NET 2003 for Wwise) and compared byte for byte with the original Shadowrun.exe._

| | done | total | |
|---|---:|---:|---|
| **Functions** | 67,904 | 71,469 | `███████████████████░` 95.01% |
| **Code bytes** | 5,382,679 | 8,337,827 | `█████████████░░░░░░░` 64.56% |
| Close (90-99.9%) | 569 | | |

## Over time

![history](history.svg?v=67904)

Recent pace: **39 functions/hour** (at this pace the remaining 3,565 would take ~4 days).

## By function size

![by function size](sizes.svg?v=67904)

| size (bytes) | done | total | |
|---|---:|---:|---|
| 0-15 | 21,305 | 21,393 | `███████████████` 99.6% |
| 16-63 | 27,799 | 28,155 | `███████████████` 98.7% |
| 64-127 | 9,435 | 9,991 | `██████████████░` 94.4% |
| 128-511 | 7,775 | 9,061 | `█████████████░░` 85.8% |
| 512-2047 | 1,518 | 2,480 | `█████████░░░░░░` 61.2% |
| 2048+ | 72 | 389 | `███░░░░░░░░░░░░` 18.5% |

## Top contributors

![top contributors](top_contributors.svg?v=67904)


## By game area (largest 25, by name prefix)

| area | done | total | |
|---|---:|---:|---|
| `unnamed (FUN_...)` | 26,230 | 26,741 | `███████████████` 98.1% |
| `Havok` | 6,475 | 7,343 | `█████████████░░` 88.2% |
| `StaticInit` | 7,286 | 7,289 | `███████████████` 100.0% |
| `Wwise` | 3,819 | 4,262 | `█████████████░░` 89.6% |
| `Obj` | 1,449 | 1,510 | `██████████████░` 96.0% |
| `std::bad_alloc` | 1,308 | 1,380 | `██████████████░` 94.8% |
| `Wrap` | 958 | 971 | `███████████████` 98.7% |
| `Class` | 591 | 617 | `██████████████░` 95.8% |
| `Vec` | 485 | 495 | `███████████████` 98.0% |
| `List` | 480 | 490 | `███████████████` 98.0% |
| `Global` | 453 | 455 | `███████████████` 99.6% |
| `Tree` | 447 | 448 | `███████████████` 99.8% |
| `w` | 406 | 411 | `███████████████` 98.8% |
| `Array` | 324 | 328 | `███████████████` 98.8% |
| `Xui` | 283 | 295 | `██████████████░` 95.9% |
| `Table` | 259 | 278 | `██████████████░` 93.2% |
| `std::length_error` | 227 | 227 | `███████████████` 100.0% |
| `Stub` | 216 | 217 | `███████████████` 99.5% |
| `Net` | 180 | 199 | `██████████████░` 90.5% |
| `Vector` | 197 | 198 | `███████████████` 99.5% |
| `Map` | 194 | 198 | `███████████████` 98.0% |
| `Init` | 176 | 181 | `███████████████` 97.2% |
| `Thunk` | 163 | 165 | `███████████████` 98.8% |
| `Handle` | 154 | 159 | `███████████████` 96.9% |
| `sr::Biped` | 139 | 154 | `██████████████░` 90.3% |

## Who is working on what

_As of 2026-12-21 05:07 UTC (updated with every claim, renew and batch commit; a claim expires 48 h after its last renew)._

| who | working on now | batches finished |
|---|---|---:|
| briank10 | 3: retry2_950, retry2_951, retry2_952 | 4,545 |
| Steve | 30: fresh_0694, fresh_0695, fresh_0696, fresh_0863, fresh_0873, fresh_0888, fresh_0905, fresh_0928, fresh_0964, fresh_0984, fresh_1070, fresh_1259 ... | 103 |
| FiveDollarBagel | - | 65 |
| Bryman360 | 29: retry2_1000, retry2_1001, retry2_960, retry2_962, retry2_963, retry2_964, retry2_965, retry2_966, retry2_967, retry2_969, retry2_972, retry2_975 ... | 0 |
| BumJamas2 | - | 25 |
| briank9 | 2: far_384, far_385 | 8 |

## Latest matches

| address | function | bytes |
|---|---|---:|
| [005798b0](../matched/005798b0_FUN_005798b0.cpp) | `FUN_005798b0` | 238 |
| [00b26880](../matched/00b26880_Havok_FUN_00b26880.cpp) | `Havok_FUN_00b26880` | 238 |
| [00498760](../matched/00498760_Array_Resize0x28.cpp) | `FUN_00498760` | 234 |
| [00639370](../matched/00639370_OnMessage_StateMap.cpp) | `FUN_00639370` | 253 |
| [008f0dd0](../matched/008f0dd0_Box_ExtendV4.cpp) | `FUN_008f0dd0` | 248 |
| [004d1130](../matched/004d1130_Array_Assign64.cpp) | `FUN_004d1130` | 254 |
| [00bc4bd0](../matched/00bc4bd0_V6_Madd.cpp) | `FUN_00bc4bd0` | 232 |
| [00559b30](../matched/00559b30_Vec_SetCount0x88.cpp) | `FUN_00559b30` | 231 |
| [005108d0](../matched/005108d0_FUN_005108d0.cpp) | `FUN_005108d0` | 244 |
| [00abbf40](../matched/00abbf40_Havok_FillV4.cpp) | `Havok_FUN_00abbf40` | 235 |
| [005155b0](../matched/005155b0_FUN_005155b0.cpp) | `FUN_005155b0` | 238 |
| [00a5e400](../matched/00a5e400_Havok_CopyVec4Array.cpp) | `Havok_FUN_00a5e400` | 249 |
| [005792a0](../matched/005792a0_FUN_005792a0.cpp) | `FUN_005792a0` | 241 |
| [004d0480](../matched/004d0480_Vec_SetCount0x10.cpp) | `FUN_004d0480` | 234 |
| [004eb6c0](../matched/004eb6c0_Vec_SetCount20.cpp) | `FUN_004eb6c0` | 231 |
