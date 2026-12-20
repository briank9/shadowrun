# Matching progress

_Updated 2026-12-20 17:04 by `tools/match/progress.py`. Every number here is re-verified: each function was recompiled with its original compiler (VS2005, or VS .NET 2003 for Wwise) and compared byte for byte with the original Shadowrun.exe._

| | done | total | |
|---|---:|---:|---|
| **Functions** | 67,898 | 71,469 | `███████████████████░` 95.00% |
| **Code bytes** | 5,380,971 | 8,337,827 | `█████████████░░░░░░░` 64.54% |
| Close (90-99.9%) | 567 | | |

## Over time

![history](history.svg?v=67898)

Recent pace: **65 functions/hour** (at this pace the remaining 3,571 would take ~2 days).

## By function size

![by function size](sizes.svg?v=67898)

| size (bytes) | done | total | |
|---|---:|---:|---|
| 0-15 | 21,305 | 21,393 | `███████████████` 99.6% |
| 16-63 | 27,797 | 28,155 | `███████████████` 98.7% |
| 64-127 | 9,434 | 9,991 | `██████████████░` 94.4% |
| 128-511 | 7,773 | 9,061 | `█████████████░░` 85.8% |
| 512-2047 | 1,517 | 2,480 | `█████████░░░░░░` 61.2% |
| 2048+ | 72 | 389 | `███░░░░░░░░░░░░` 18.5% |

## Top contributors

![top contributors](top_contributors.svg?v=67898)


## By game area (largest 25, by name prefix)

| area | done | total | |
|---|---:|---:|---|
| `unnamed (FUN_...)` | 26,230 | 26,741 | `███████████████` 98.1% |
| `Havok` | 6,471 | 7,343 | `█████████████░░` 88.1% |
| `StaticInit` | 7,286 | 7,289 | `███████████████` 100.0% |
| `Wwise` | 3,819 | 4,262 | `█████████████░░` 89.6% |
| `Obj` | 1,448 | 1,510 | `██████████████░` 95.9% |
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

_As of 2026-12-20 22:08 UTC (updated with every claim, renew and batch commit; a claim expires 48 h after its last renew)._

| who | working on now | batches finished |
|---|---|---:|
| briank10 | 3: retry2_950, retry2_951, retry2_952 | 4,545 |
| Steve | 22: fresh_0694, fresh_0695, fresh_0696, fresh_0863, fresh_0873, fresh_0888, fresh_0905, fresh_0928, fresh_0964, fresh_0984, fresh_1070, fresh_1259 ... | 95 |
| FiveDollarBagel | - | 65 |
| BumJamas2 | 5: far_013, far_172, far_173, far_174, near2_104 | 20 |
| briank9 | 2: far_384, far_385 | 8 |

## Latest matches

| address | function | bytes |
|---|---|---:|
| [008f0dd0](../matched/008f0dd0_Box_ExtendV4.cpp) | `FUN_008f0dd0` | 248 |
| [00bc4bd0](../matched/00bc4bd0_V6_Madd.cpp) | `FUN_00bc4bd0` | 232 |
| [00abbf40](../matched/00abbf40_Havok_FillV4.cpp) | `Havok_FUN_00abbf40` | 235 |
| [005da100](../matched/005da100_FUN_005da100.cpp) | `FUN_005da100` | 237 |
| [00aa01a0](../matched/00aa01a0_Havok_FUN_00aa01a0.cpp) | `Havok_FUN_00aa01a0` | 241 |
| [004d02b0](../matched/004d02b0_Array_Assign2M16.cpp) | `FUN_004d02b0` | 232 |
| [00a5ed60](../matched/00a5ed60_Havok_FUN_00a5ed60.cpp) | `Havok_FUN_00a5ed60` | 252 |
| [007dcaf0](../matched/007dcaf0_Array_Resize0x18.cpp) | `FUN_007dcaf0` | 230 |
| [00542360](../matched/00542360_FUN_00542360.cpp) | `FUN_00542360` | 239 |
| [005108d0](../matched/005108d0_FUN_005108d0.cpp) | `FUN_005108d0` | 244 |
| [004d0480](../matched/004d0480_Vec_SetCount0x10.cpp) | `FUN_004d0480` | 234 |
| [00639370](../matched/00639370_OnMessage_StateMap.cpp) | `FUN_00639370` | 253 |
| [009745e0](../matched/009745e0_Vec12_PushBackPlain.cpp) | `FUN_009745e0` | 232 |
| [00692ad0](../matched/00692ad0_Array_ResizeRec50.cpp) | `FUN_00692ad0` | 231 |
| [005155b0](../matched/005155b0_FUN_005155b0.cpp) | `FUN_005155b0` | 238 |
