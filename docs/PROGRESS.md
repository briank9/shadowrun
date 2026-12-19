# Matching progress

_Updated 2026-12-19 02:40 by `tools/match/progress.py`. Every number here is re-verified: each function was recompiled with its original compiler (VS2005, or VS .NET 2003 for Wwise) and compared byte for byte with the original Shadowrun.exe._

| | done | total | |
|---|---:|---:|---|
| **Functions** | 65,057 | 71,469 | `██████████████████░░` 91.03% |
| **Code bytes** | 5,037,544 | 8,337,827 | `████████████░░░░░░░░` 60.42% |
| Close (90-99.9%) | 424 | | |

## Over time

![history](history.svg?v=65057)

Recent pace: **39 functions/hour** (at this pace the remaining 6,412 would take ~7 days).

## By function size

![by function size](sizes.svg?v=65057)

| size (bytes) | done | total | |
|---|---:|---:|---|
| 0-15 | 21,191 | 21,393 | `███████████████` 99.1% |
| 16-63 | 26,841 | 28,155 | `██████████████░` 95.3% |
| 64-127 | 8,357 | 9,991 | `█████████████░░` 83.6% |
| 128-511 | 7,149 | 9,061 | `████████████░░░` 78.9% |
| 512-2047 | 1,451 | 2,480 | `█████████░░░░░░` 58.5% |
| 2048+ | 68 | 389 | `███░░░░░░░░░░░░` 17.5% |

## Top contributors

![top contributors](top_contributors.svg?v=65057)


## By game area (largest 25, by name prefix)

| area | done | total | |
|---|---:|---:|---|
| `unnamed (FUN_...)` | 25,648 | 26,741 | `██████████████░` 95.9% |
| `Havok` | 5,930 | 7,343 | `████████████░░░` 80.8% |
| `StaticInit` | 7,283 | 7,289 | `███████████████` 99.9% |
| `Wwise` | 3,590 | 4,262 | `█████████████░░` 84.2% |
| `Obj` | 1,400 | 1,510 | `██████████████░` 92.7% |
| `std::bad_alloc` | 1,298 | 1,380 | `██████████████░` 94.1% |
| `Wrap` | 935 | 971 | `██████████████░` 96.3% |
| `Class` | 581 | 617 | `██████████████░` 94.2% |
| `Vec` | 464 | 495 | `██████████████░` 93.7% |
| `List` | 464 | 490 | `██████████████░` 94.7% |
| `Global` | 446 | 455 | `███████████████` 98.0% |
| `Tree` | 447 | 448 | `███████████████` 99.8% |
| `w` | 397 | 411 | `██████████████░` 96.6% |
| `Array` | 304 | 328 | `██████████████░` 92.7% |
| `Xui` | 278 | 295 | `██████████████░` 94.2% |
| `Table` | 253 | 278 | `██████████████░` 91.0% |
| `std::length_error` | 226 | 227 | `███████████████` 99.6% |
| `Stub` | 215 | 217 | `███████████████` 99.1% |
| `Net` | 172 | 199 | `█████████████░░` 86.4% |
| `Vector` | 193 | 198 | `███████████████` 97.5% |
| `Map` | 184 | 198 | `██████████████░` 92.9% |
| `Init` | 176 | 181 | `███████████████` 97.2% |
| `Thunk` | 156 | 165 | `██████████████░` 94.5% |
| `Handle` | 151 | 159 | `██████████████░` 95.0% |
| `sr::Biped` | 134 | 154 | `█████████████░░` 87.0% |

## Who is working on what

_As of 2026-12-19 07:54 UTC (updated with every claim, renew and batch commit; a claim expires 48 h after its last renew)._

| who | working on now | batches finished |
|---|---|---:|
| briank10 | 217: far_139, far_140, far_141, far_151, far_152, far_153, far_154, far_155, far_156, far_157, far_158, far_159 ... | 1,254 |
| briank9 | 3: far_059, far_060, unlisted_6511 | 826 |
| Bryman360 | 10: near2_078, near2_079, near2_080, near2_081, near2_082, near2_083, near2_084, near2_085, near2_086, near2_087 | 338 |
| Steve | 31: havok_001, havok_002, havok_009, havok_010, havok_011, havok_012, havok_021, unlisted_8196, unlisted_8197, unlisted_8198, unlisted_8199, unlisted_8200 ... | 71 |
| BumJamas2 | 7: far_013, near2_091, near2_101, near2_102, near2_103, near2_104, near2_105 | 15 |

## Latest matches

| address | function | bytes |
|---|---|---:|
| [009ba810](../matched/009ba810_Wwise_Queue_DrainViaVirtual.cpp) | `Wwise::Queue_DrainViaVirtual` | 52 |
| [009a8050](../matched/009a8050_Wwise_Vec_ReleaseAllItems.cpp) | `Wwise::Vec_ReleaseAllItems` | 42 |
| [00a064e0](../matched/00a064e0_Wwise_FUN_00a064e0.cpp) | `Wwise_FUN_00a064e0` | 30 |
| [009f69d0](../matched/009f69d0_Wwise_FUN_009f69d0.cpp) | `Wwise_FUN_009f69d0` | 30 |
| [00a064c0](../matched/00a064c0_Wwise_FUN_00a064c0.cpp) | `Wwise_FUN_00a064c0` | 30 |
| [009f69f0](../matched/009f69f0_Wwise_FUN_009f69f0.cpp) | `Wwise_FUN_009f69f0` | 30 |
| [009f69b0](../matched/009f69b0_Wwise_FUN_009f69b0.cpp) | `Wwise_FUN_009f69b0` | 30 |
| [009e1030](../matched/009e1030_Wwise_FUN_009e1030.cpp) | `Wwise_FUN_009e1030` | 30 |
| [009f6870](../matched/009f6870_Wwise_FUN_009f6870.cpp) | `Wwise_FUN_009f6870` | 30 |
| [009de6c0](../matched/009de6c0_Wwise_FUN_009de6c0.cpp) | `Wwise_FUN_009de6c0` | 30 |
| [009e1010](../matched/009e1010_Wwise_FUN_009e1010.cpp) | `Wwise_FUN_009e1010` | 30 |
| [009e0ff0](../matched/009e0ff0_Wwise_FUN_009e0ff0.cpp) | `Wwise_FUN_009e0ff0` | 30 |
| [009de670](../matched/009de670_Wwise_FUN_009de670.cpp) | `Wwise_FUN_009de670` | 30 |
| [009e0fd0](../matched/009e0fd0_Wwise_FUN_009e0fd0.cpp) | `Wwise_FUN_009e0fd0` | 30 |
| [009f6970](../matched/009f6970_Wwise_FUN_009f6970.cpp) | `Wwise_FUN_009f6970` | 30 |
