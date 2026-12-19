# Matching progress

_Updated 2026-12-19 01:01 by `tools/match/progress.py`. Every number here is re-verified: each function was recompiled with its original compiler (VS2005, or VS .NET 2003 for Wwise) and compared byte for byte with the original Shadowrun.exe._

| | done | total | |
|---|---:|---:|---|
| **Functions** | 64,946 | 71,469 | `██████████████████░░` 90.87% |
| **Code bytes** | 5,026,816 | 8,337,827 | `████████████░░░░░░░░` 60.29% |
| Close (90-99.9%) | 427 | | |

## Over time

![history](history.svg?v=64946)

Recent pace: **35 functions/hour** (at this pace the remaining 6,523 would take ~8 days).

## By function size

![by function size](sizes.svg?v=64946)

| size (bytes) | done | total | |
|---|---:|---:|---|
| 0-15 | 21,191 | 21,393 | `███████████████` 99.1% |
| 16-63 | 26,749 | 28,155 | `██████████████░` 95.0% |
| 64-127 | 8,343 | 9,991 | `█████████████░░` 83.5% |
| 128-511 | 7,147 | 9,061 | `████████████░░░` 78.9% |
| 512-2047 | 1,449 | 2,480 | `█████████░░░░░░` 58.4% |
| 2048+ | 67 | 389 | `███░░░░░░░░░░░░` 17.2% |

## Top contributors

![top contributors](top_contributors.svg?v=64946)


## By game area (largest 25, by name prefix)

| area | done | total | |
|---|---:|---:|---|
| `unnamed (FUN_...)` | 25,646 | 26,741 | `██████████████░` 95.9% |
| `Havok` | 5,907 | 7,343 | `████████████░░░` 80.4% |
| `StaticInit` | 7,283 | 7,289 | `███████████████` 99.9% |
| `Wwise` | 3,565 | 4,262 | `█████████████░░` 83.6% |
| `Obj` | 1,395 | 1,510 | `██████████████░` 92.4% |
| `std::bad_alloc` | 1,298 | 1,380 | `██████████████░` 94.1% |
| `Wrap` | 928 | 971 | `██████████████░` 95.6% |
| `Class` | 581 | 617 | `██████████████░` 94.2% |
| `Vec` | 463 | 495 | `██████████████░` 93.5% |
| `List` | 464 | 490 | `██████████████░` 94.7% |
| `Global` | 446 | 455 | `███████████████` 98.0% |
| `Tree` | 447 | 448 | `███████████████` 99.8% |
| `w` | 394 | 411 | `██████████████░` 95.9% |
| `Array` | 301 | 328 | `██████████████░` 91.8% |
| `Xui` | 276 | 295 | `██████████████░` 93.6% |
| `Table` | 251 | 278 | `██████████████░` 90.3% |
| `std::length_error` | 226 | 227 | `███████████████` 99.6% |
| `Stub` | 215 | 217 | `███████████████` 99.1% |
| `Net` | 171 | 199 | `█████████████░░` 85.9% |
| `Vector` | 193 | 198 | `███████████████` 97.5% |
| `Map` | 184 | 198 | `██████████████░` 92.9% |
| `Init` | 176 | 181 | `███████████████` 97.2% |
| `Thunk` | 156 | 165 | `██████████████░` 94.5% |
| `Handle` | 151 | 159 | `██████████████░` 95.0% |
| `sr::Biped` | 134 | 154 | `█████████████░░` 87.0% |

## Who is working on what

_As of 2026-12-19 06:16 UTC (updated with every claim, renew and batch commit; a claim expires 48 h after its last renew)._

| who | working on now | batches finished |
|---|---|---:|
| briank9 | 3: havok_019, havok_020, unlisted_6511 | 2,022 |
| briank10 | 263: havok_013, havok_014, havok_015, havok_016, havok_017, havok_018, near2_106, near2_107, sample_079, sample_080, sample_081, sample_082 ... | 925 |
| Bryman360 | 10: near2_078, near2_079, near2_080, near2_081, near2_082, near2_083, near2_084, near2_085, near2_086, near2_087 | 338 |
| Steve | 37: havok_001, havok_002, havok_003, havok_004, havok_005, havok_006, havok_007, havok_008, havok_009, havok_010, havok_011, havok_012 ... | 65 |
| BumJamas2 | 7: far_013, near2_091, near2_101, near2_102, near2_103, near2_104, near2_105 | 15 |

## Latest matches

| address | function | bytes |
|---|---|---:|
| [00711f00](../matched/00711f00_w_vsnwprintf_s.cpp) | `w__vsnwprintf_s` | 35 |
| [00750930](../matched/00750930_sr_srGameType_vf7F.cpp) | `sr::srGameType::vf7F` | 25 |
| [006fbab0](../matched/006fbab0_sr_srLightManager_vf0B.cpp) | `sr::srLightManager::vf0B` | 25 |
| [00750950](../matched/00750950_sr_srGameType_vf80.cpp) | `sr::srGameType::vf80` | 25 |
| [004fac50](../matched/004fac50_FUN_004fac50.cpp) | `FUN_004fac50` | 965 |
| [00a3d590](../matched/00a3d590_Havok_FUN_00a3d590.cpp) | `Havok_FUN_00a3d590` | 441 |
| [0048e1a0](../matched/0048e1a0_FUN_0048e1a0.cpp) | `FUN_0048e1a0` | 433 |
| [00b67a10](../matched/00b67a10_Havok_FUN_00b67a10.cpp) | `Havok_FUN_00b67a10` | 434 |
| [00783e20](../matched/00783e20_FUN_00783e20.cpp) | `FUN_00783e20` | 450 |
| [00717220](../matched/00717220_Debug_PrintName717220.cpp) | `FUN_00717220` | 1696 |
| [0076a3a0](../matched/0076a3a0_Debug_PrintName76a3a0.cpp) | `FUN_0076a3a0` | 1976 |
| [00a3efe0](../matched/00a3efe0_Havok_CopyElem64.cpp) | `Havok_FUN_00a3efe0` | 633 |
| [0051f480](../matched/0051f480_FUN_0051f480.cpp) | `FUN_0051f480` | 689 |
| [005d0180](../matched/005d0180_FUN_005d0180.cpp) | `FUN_005d0180` | 510 |
| [00c22a50](../matched/00c22a50_Havok_Arr48_Sub.cpp) | `Havok_FUN_00c22a50` | 580 |
