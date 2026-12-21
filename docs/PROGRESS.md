# Matching progress

_Updated 2026-12-21 00:09 by `tools/match/progress.py`. Every number here is re-verified: each function was recompiled with its original compiler (VS2005, or VS .NET 2003 for Wwise) and compared byte for byte with the original Shadowrun.exe._

| | done | total | |
|---|---:|---:|---|
| **Functions** | 67,928 | 71,469 | `███████████████████░` 95.05% |
| **Code bytes** | 5,396,693 | 8,337,827 | `█████████████░░░░░░░` 64.73% |
| Close (90-99.9%) | 562 | | |

## Over time

![history](history.svg?v=67928)

Recent pace: **24 functions/hour** (at this pace the remaining 3,541 would take ~6 days).

## By function size

![by function size](sizes.svg?v=67928)

| size (bytes) | done | total | |
|---|---:|---:|---|
| 0-15 | 21,305 | 21,393 | `███████████████` 99.6% |
| 16-63 | 27,804 | 28,155 | `███████████████` 98.8% |
| 64-127 | 9,437 | 9,991 | `██████████████░` 94.5% |
| 128-511 | 7,782 | 9,061 | `█████████████░░` 85.9% |
| 512-2047 | 1,527 | 2,480 | `█████████░░░░░░` 61.6% |
| 2048+ | 73 | 389 | `███░░░░░░░░░░░░` 18.8% |

## Top contributors

![top contributors](top_contributors.svg?v=67928)


## By game area (largest 25, by name prefix)

| area | done | total | |
|---|---:|---:|---|
| `unnamed (FUN_...)` | 26,233 | 26,741 | `███████████████` 98.1% |
| `Havok` | 6,486 | 7,343 | `█████████████░░` 88.3% |
| `StaticInit` | 7,286 | 7,289 | `███████████████` 100.0% |
| `Wwise` | 3,819 | 4,262 | `█████████████░░` 89.6% |
| `Obj` | 1,451 | 1,510 | `██████████████░` 96.1% |
| `std::bad_alloc` | 1,309 | 1,380 | `██████████████░` 94.9% |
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

_As of 2026-12-21 14:43 UTC (updated with every claim, renew and batch commit; a claim expires 48 h after its last renew)._

| who | working on now | batches finished |
|---|---|---:|
| briank10 | 3: retry2_950, retry2_951, retry2_952 | 4,545 |
| Steve | 29: retry2_078, retry2_1043, retry2_1044, retry2_1045, retry2_1046, retry2_143, retry2_144, retry2_145, retry2_323, retry2_432, retry2_461, retry2_482 ... | 119 |
| Bryman360 | 84: retry2_1000, retry2_1001, retry2_1002, retry2_1003, retry2_1004, retry2_1005, retry2_1006, retry2_1007, retry2_1009, retry2_1013, retry2_1014, retry2_1015 ... | 21 |
| FiveDollarBagel | - | 65 |
| BumJamas2 | - | 25 |
| briank9 | 2: far_384, far_385 | 4 |

## Latest matches

| address | function | bytes |
|---|---|---:|
| [004d1130](../matched/004d1130_Array_Assign64.cpp) | `FUN_004d1130` | 254 |
| [00a5ed60](../matched/00a5ed60_Havok_FUN_00a5ed60.cpp) | `Havok_FUN_00a5ed60` | 252 |
| [004d0480](../matched/004d0480_Vec_SetCount0x10.cpp) | `FUN_004d0480` | 234 |
| [004d02b0](../matched/004d02b0_Array_Assign2M16.cpp) | `FUN_004d02b0` | 232 |
| [005da100](../matched/005da100_FUN_005da100.cpp) | `FUN_005da100` | 237 |
| [00542360](../matched/00542360_FUN_00542360.cpp) | `FUN_00542360` | 239 |
| [004eb6c0](../matched/004eb6c0_Vec_SetCount20.cpp) | `FUN_004eb6c0` | 231 |
| [00a5e400](../matched/00a5e400_Havok_CopyVec4Array.cpp) | `Havok_FUN_00a5e400` | 249 |
| [006c7e50](../matched/006c7e50_Ray_SetFromPoints_6c7e50.cpp) | `FUN_006c7e50` | 250 |
| [00abbf40](../matched/00abbf40_Havok_FillV4.cpp) | `Havok_FUN_00abbf40` | 235 |
| [00692ad0](../matched/00692ad0_Array_ResizeRec50.cpp) | `FUN_00692ad0` | 231 |
| [00aa01a0](../matched/00aa01a0_Havok_FUN_00aa01a0.cpp) | `Havok_FUN_00aa01a0` | 241 |
| [008f0dd0](../matched/008f0dd0_Box_ExtendV4.cpp) | `FUN_008f0dd0` | 248 |
| [007dcaf0](../matched/007dcaf0_Array_Resize0x18.cpp) | `FUN_007dcaf0` | 230 |
| [00b26880](../matched/00b26880_Havok_FUN_00b26880.cpp) | `Havok_FUN_00b26880` | 238 |
