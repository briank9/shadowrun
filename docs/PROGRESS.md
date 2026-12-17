# Matching progress

_Updated 2026-12-17 17:46 by `tools/match/progress.py`. Every number here is re-verified: each function was recompiled with its original compiler (VS2005, or VS .NET 2003 for Wwise) and compared byte for byte with the original Shadowrun.exe._

| | done | total | |
|---|---:|---:|---|
| **Functions** | 63,364 | 71,469 | `██████████████████░░` 88.66% |
| **Code bytes** | 4,796,259 | 8,337,827 | `████████████░░░░░░░░` 57.52% |
| Close (90-99.9%) | 412 | | |

## Over time

![history](history.svg?v=63364)

Recent pace: **1,584 functions/hour** (at this pace the remaining 8,105 would take ~0 days).

## By function size

![by function size](sizes.svg?v=63364)

| size (bytes) | done | total | |
|---|---:|---:|---|
| 0-15 | 21,163 | 21,393 | `███████████████` 98.9% |
| 16-63 | 26,274 | 28,155 | `██████████████░` 93.3% |
| 64-127 | 7,808 | 9,991 | `████████████░░░` 78.2% |
| 128-511 | 6,651 | 9,061 | `███████████░░░░` 73.4% |
| 512-2047 | 1,402 | 2,480 | `████████░░░░░░░` 56.5% |
| 2048+ | 66 | 389 | `███░░░░░░░░░░░░` 17.0% |

## Top contributors

![top contributors](top_contributors.svg?v=63364)


## By game area (largest 25, by name prefix)

| area | done | total | |
|---|---:|---:|---|
| `unnamed (FUN_...)` | 25,459 | 26,741 | `██████████████░` 95.2% |
| `Havok` | 5,845 | 7,343 | `████████████░░░` 79.6% |
| `StaticInit` | 7,283 | 7,289 | `███████████████` 99.9% |
| `Wwise` | 2,352 | 4,262 | `████████░░░░░░░` 55.2% |
| `Obj` | 1,389 | 1,510 | `██████████████░` 92.0% |
| `std::bad_alloc` | 1,297 | 1,380 | `██████████████░` 94.0% |
| `Wrap` | 923 | 971 | `██████████████░` 95.1% |
| `Class` | 580 | 617 | `██████████████░` 94.0% |
| `Vec` | 463 | 495 | `██████████████░` 93.5% |
| `List` | 462 | 490 | `██████████████░` 94.3% |
| `Global` | 445 | 455 | `███████████████` 97.8% |
| `Tree` | 447 | 448 | `███████████████` 99.8% |
| `w` | 388 | 411 | `██████████████░` 94.4% |
| `Array` | 299 | 328 | `██████████████░` 91.2% |
| `Xui` | 275 | 295 | `██████████████░` 93.2% |
| `Table` | 249 | 278 | `█████████████░░` 89.6% |
| `std::length_error` | 226 | 227 | `███████████████` 99.6% |
| `Stub` | 215 | 217 | `███████████████` 99.1% |
| `Net` | 170 | 199 | `█████████████░░` 85.4% |
| `Vector` | 193 | 198 | `███████████████` 97.5% |
| `Map` | 182 | 198 | `██████████████░` 91.9% |
| `Init` | 176 | 181 | `███████████████` 97.2% |
| `Thunk` | 156 | 165 | `██████████████░` 94.5% |
| `Handle` | 151 | 159 | `██████████████░` 95.0% |
| `sr::Biped` | 134 | 154 | `█████████████░░` 87.0% |

## Who is working on what

_As of 2026-12-17 22:51 UTC (updated with every claim, renew and batch commit; a claim expires 48 h after its last renew)._

| who | working on now | batches finished |
|---|---|---:|
| briank9 | 1: unlisted_6511 | 2,762 |
| FiveDollarBagel | - | 746 |
| Bryman360 | 10: near2_078, near2_079, near2_080, near2_081, near2_082, near2_083, near2_084, near2_085, near2_086, near2_087 | 338 |
| jar311 | 5: small_137, small_138, small_139, small_140, small_141 | 157 |
| briank10 | 36: wwise_121, wwise_122, wwise_123, wwise_124, wwise_125, wwise_126, wwise_127, wwise_128, wwise_129, wwise_130, wwise_131, wwise_132 ... | 105 |
| Steve | 46: far_001, far_002, far_003, far_004, far_005, far_006, unlisted_1004, unlisted_1023, unlisted_1050, unlisted_1058, unlisted_1087, unlisted_1192 ... | 11 |
| BumJamas2 | 7: near2_006, near2_007, near2_008, near2_009, near2_010, near2_011, near2_012 | 5 |

## Latest matches

| address | function | bytes |
|---|---|---:|
| [0098fa40](../matched/0098fa40_Wwise_w_QueryPerformanceCounter.cpp) | `Wwise::w_QueryPerformanceCounter` | 46 |
| [009d8cd0](../matched/009d8cd0_Wwise_Obj_InitZeroDefaults.cpp) | `Wwise::Obj_InitZeroDefaults` | 45 |
| [009d0a60](../matched/009d0a60_Wwise_w__CIpow.cpp) | `Wwise::w__CIpow` | 45 |
| [0099fdf0](../matched/0099fdf0_Wwise_FUN_0099fdf0.cpp) | `Wwise_FUN_0099fdf0` | 46 |
| [009dce40](../matched/009dce40_Wwise_Stream_StopLocked.cpp) | `Wwise::Stream_StopLocked` | 45 |
| [0099fd90](../matched/0099fd90_Wwise_FUN_0099fd90.cpp) | `Wwise_FUN_0099fd90` | 46 |
| [0099ef30](../matched/0099ef30_Wwise_FUN_0099ef30.cpp) | `Wwise_FUN_0099ef30` | 46 |
| [009d0a90](../matched/009d0a90_Wwise_w__CIpow.cpp) | `Wwise::w__CIpow` | 45 |
| [009970f0](../matched/009970f0_Wwise_FUN_009970f0.cpp) | `Wwise_FUN_009970f0` | 46 |
| [00a06630](../matched/00a06630_Wwise_Obj_ResetAfterBase.cpp) | `Wwise::Obj_ResetAfterBase` | 45 |
| [00997470](../matched/00997470_Wwise_FUN_00997470.cpp) | `Wwise_FUN_00997470` | 46 |
| [0099ee90](../matched/0099ee90_Wwise_FUN_0099ee90.cpp) | `Wwise_FUN_0099ee90` | 46 |
| [009dbaa0](../matched/009dbaa0_Wwise_w_DeleteCriticalSection.cpp) | `Wwise::w_DeleteCriticalSection` | 45 |
| [009903a0](../matched/009903a0_Wwise_FUN_009903a0.cpp) | `Wwise_FUN_009903a0` | 46 |
| [009c9800](../matched/009c9800_Wwise_FUN_009c9800.cpp) | `Wwise_FUN_009c9800` | 45 |
