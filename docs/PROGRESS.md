# Matching progress

_Updated 2026-12-07 21:56 by `tools/match/progress.py`. Every number here is re-verified: each function was recompiled with VS2005 and compared byte for byte with the original Shadowrun.exe._

| | done | total | |
|---|---:|---:|---|
| **Functions** | 14,819 | 25,919 | `███████████░░░░░░░░░` 57.17% |
| **Code bytes** | 1,105,083 | 5,688,196 | `████░░░░░░░░░░░░░░░░` 19.43% |
| Close (90-99.9%) | 79 | | |

## Over time

![history](history.svg)

Recent pace: **341 functions/hour** (at this pace the remaining 11,100 would take ~1 days).

## By function size

| size (bytes) | done | total | |
|---|---:|---:|---|
| 0-15 | 2,424 | 2,494 | `███████████████` 97.2% |
| 16-63 | 7,403 | 8,816 | `█████████████░░` 84.0% |
| 64-127 | 2,166 | 5,335 | `██████░░░░░░░░░` 40.6% |
| 128-511 | 2,712 | 6,926 | `██████░░░░░░░░░` 39.2% |
| 512-2047 | 114 | 2,041 | `█░░░░░░░░░░░░░░` 5.6% |
| 2048+ | 0 | 307 | `░░░░░░░░░░░░░░░` 0.0% |

## By game area (largest 25, by name prefix)

| area | done | total | |
|---|---:|---:|---|
| `Obj` | 927 | 1,596 | `█████████░░░░░░` 58.1% |
| `std::bad_alloc` | 964 | 1,381 | `██████████░░░░░` 69.8% |
| `Wrap` | 860 | 983 | `█████████████░░` 87.5% |
| `unnamed (FUN_...)` | 454 | 954 | `███████░░░░░░░░` 47.6% |
| `Class` | 379 | 646 | `█████████░░░░░░` 58.7% |
| `Vec` | 413 | 590 | `██████████░░░░░` 70.0% |
| `List` | 369 | 506 | `███████████░░░░` 72.9% |
| `Global` | 417 | 455 | `██████████████░` 91.6% |
| `Tree` | 403 | 452 | `█████████████░░` 89.2% |
| `w` | 374 | 436 | `█████████████░░` 85.8% |
| `Array` | 264 | 373 | `███████████░░░░` 70.8% |
| `Table` | 156 | 297 | `████████░░░░░░░` 52.5% |
| `Xui` | 181 | 295 | `█████████░░░░░░` 61.4% |
| `std::length_error` | 225 | 227 | `███████████████` 99.1% |
| `Stub` | 218 | 220 | `███████████████` 99.1% |
| `Vector` | 170 | 215 | `████████████░░░` 79.1% |
| `Thunk` | 188 | 212 | `█████████████░░` 88.7% |
| `Net` | 47 | 202 | `███░░░░░░░░░░░░` 23.3% |
| `Map` | 135 | 201 | `██████████░░░░░` 67.2% |
| `Init` | 150 | 182 | `████████████░░░` 82.4% |
| `Handle` | 126 | 161 | `████████████░░░` 78.3% |
| `sr::Biped` | 69 | 154 | `███████░░░░░░░░` 44.8% |
| `Singleton` | 136 | 150 | `██████████████░` 90.7% |
| `Pool` | 46 | 133 | `█████░░░░░░░░░░` 34.6% |
| `Anim` | 15 | 123 | `██░░░░░░░░░░░░░` 12.2% |

## Who is working on what

| who | claimed batches |
|---|---|
| briank9 | 591: big_009, big_010, big_011, big_012, big_013, big_014, big_015, big_016, big_017, big_018, big_019, big_020 ... |

## Latest matches

| address | function | bytes |
|---|---|---:|
| [008c24f0](../matched/008c24f0_sr_WeaponAnimStateEngine_vf21.cpp) | `sr::WeaponAnimStateEngine::vf21` | 165 |
| [006c7ab0](../matched/006c7ab0_PixelStorm_LightRenderer_vf01.cpp) | `PixelStorm::LightRenderer::vf01` | 165 |
| [00b92150](../matched/00b92150_Format_FloatListCsv.cpp) | `Format_FloatListCsv` | 164 |
| [00b890a9](../matched/00b890a9_Obj_UnlinkFromList.cpp) | `Obj_UnlinkFromList` | 164 |
| [00b66eb0](../matched/00b66eb0_FUN_00b66eb0.cpp) | `FUN_00b66eb0` | 164 |
| [00989fd0](../matched/00989fd0___IsNonwritableInCurrentImage.cpp) | `__IsNonwritableInCurrentImage` | 164 |
| [008dc9e0](../matched/008dc9e0_sr__Biped__vf79.cpp) | `sr::Biped::vf79` | 164 |
| [008dc930](../matched/008dc930_sr__Biped__vf78.cpp) | `sr::Biped::vf78` | 164 |
| [0071f2c0](../matched/0071f2c0_sr_ObjectManager_vf1D.cpp) | `sr::ObjectManager::vf1D` | 165 |
| [0071f210](../matched/0071f210_sr_ObjectManager_vf1B.cpp) | `sr::ObjectManager::vf1B` | 165 |
| [00bb46a9](../matched/00bb46a9_Math_ReciprocalVec4.cpp) | `Math_ReciprocalVec4` | 163 |
| [00ba5375](../matched/00ba5375_Init_CreateViaFactory.cpp) | `Init_CreateViaFactory` | 163 |
| [004738b0](../matched/004738b0_Time_FormatSystemTime.cpp) | `Time_FormatSystemTime` | 164 |
| [00409e90](../matched/00409e90_CTeam3ColumnList2_vf01.cpp) | `CTeam3ColumnList2::vf01` | 164 |
| [00407880](../matched/00407880_Startup_InitComAndRun.cpp) | `Startup_InitComAndRun` | 164 |
