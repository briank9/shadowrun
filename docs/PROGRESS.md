# Matching progress

_Updated 2026-12-10 00:45 by `tools/match/progress.py`. Every number here is re-verified: each function was recompiled with VS2005 and compared byte for byte with the original Shadowrun.exe._

| | done | total | |
|---|---:|---:|---|
| **Functions** | 18,318 | 25,918 | `██████████████░░░░░░` 70.68% |
| **Code bytes** | 1,928,654 | 5,695,086 | `███████░░░░░░░░░░░░░` 33.87% |
| Close (90-99.9%) | 335 | | |

## Over time

![history](history.svg)

Recent pace: **22 functions/hour** (at this pace the remaining 7,600 would take ~14 days).

## By function size

![by function size](sizes.svg)

| size (bytes) | done | total | |
|---|---:|---:|---|
| 0-15 | 2,423 | 2,493 | `███████████████` 97.2% |
| 16-63 | 7,876 | 8,811 | `█████████████░░` 89.4% |
| 64-127 | 2,208 | 5,339 | `██████░░░░░░░░░` 41.4% |
| 128-511 | 5,694 | 6,924 | `████████████░░░` 82.2% |
| 512-2047 | 117 | 2,043 | `█░░░░░░░░░░░░░░` 5.7% |
| 2048+ | 0 | 308 | `░░░░░░░░░░░░░░░` 0.0% |

## Top contributors

![top contributors](contributors.svg)


## By game area (largest 25, by name prefix)

| area | done | total | |
|---|---:|---:|---|
| `Obj` | 1,113 | 1,596 | `██████████░░░░░` 69.7% |
| `std::bad_alloc` | 1,141 | 1,381 | `████████████░░░` 82.6% |
| `Wrap` | 873 | 983 | `█████████████░░` 88.8% |
| `unnamed (FUN_...)` | 548 | 954 | `█████████░░░░░░` 57.4% |
| `Class` | 452 | 646 | `██████████░░░░░` 70.0% |
| `Vec` | 464 | 590 | `████████████░░░` 78.6% |
| `List` | 404 | 506 | `████████████░░░` 79.8% |
| `Global` | 422 | 455 | `██████████████░` 92.7% |
| `Tree` | 422 | 452 | `██████████████░` 93.4% |
| `w` | 397 | 435 | `██████████████░` 91.3% |
| `Array` | 294 | 373 | `████████████░░░` 78.8% |
| `Table` | 185 | 297 | `█████████░░░░░░` 62.3% |
| `Xui` | 219 | 295 | `███████████░░░░` 74.2% |
| `std::length_error` | 225 | 227 | `███████████████` 99.1% |
| `Stub` | 218 | 220 | `███████████████` 99.1% |
| `Vector` | 186 | 215 | `█████████████░░` 86.5% |
| `Thunk` | 191 | 212 | `██████████████░` 90.1% |
| `Net` | 103 | 202 | `████████░░░░░░░` 51.0% |
| `Map` | 157 | 201 | `████████████░░░` 78.1% |
| `Init` | 157 | 182 | `█████████████░░` 86.3% |
| `Handle` | 133 | 161 | `████████████░░░` 82.6% |
| `sr::Biped` | 94 | 154 | `█████████░░░░░░` 61.0% |
| `Singleton` | 138 | 150 | `██████████████░` 92.0% |
| `Pool` | 69 | 133 | `████████░░░░░░░` 51.9% |
| `Anim` | 41 | 123 | `█████░░░░░░░░░░` 33.3% |

## Who is working on what

_As of 2026-12-10 06:04 UTC (updated with every claim, renew and batch commit; a claim expires 48 h after its last renew)._

| who | working on now | batches finished |
|---|---|---:|
| briank9 | 1: big_1893 | 1,095 |
| Bryman360 | 13: big_1866, big_1873, big_1874, big_1875, big_1876, big_1877, big_1878, big_1879, big_1880, big_1881, big_1882, big_1883 ... | 797 |
| EMERGx | 11: big_1891, big_1892, big_1894, big_1895, big_1896, big_1897, big_1898, big_1899, big_1900, big_1901, big_1902 | 5 |

## Latest matches

| address | function | bytes |
|---|---|---:|
| [008b42c0](../matched/008b42c0_sr_srMissionExtraction_ctor_dtor.cpp) | `sr::srMissionExtraction::ctor_dtor` | 449 |
| [00712f80](../matched/00712f80_Format_LookSensitivityEntries.cpp) | `Format_LookSensitivityEntries` | 449 |
| [00976ed0](../matched/00976ed0_Init_ResetObfuscatedFields.cpp) | `Init_ResetObfuscatedFields` | 449 |
| [00943b90](../matched/00943b90_sr_Biped_vf9D.cpp) | `sr::Biped::vf9D` | 440 |
| [00648fd0](../matched/00648fd0_Net_RemoveClientAndNotify.cpp) | `Net_RemoveClientAndNotify` | 436 |
| [005b1990](../matched/005b1990_Actor_UpdateAudioSlots.cpp) | `Actor_UpdateAudioSlots` | 442 |
| [0046cbd0](../matched/0046cbd0_Vector_ResizeNestedArrays.cpp) | `Vector_ResizeNestedArrays` | 437 |
| [005df640](../matched/005df640_Vec_ResizeEightByteEntries.cpp) | `Vec_ResizeEightByteEntries` | 439 |
| [0083be70](../matched/0083be70_sr_State_Investigate_vf01.cpp) | `sr::State_Investigate::vf01` | 436 |
| [006dc4b0](../matched/006dc4b0_PixelStorm_Singleton_vf13.cpp) | `PixelStorm::Singleton::vf13` | 439 |
| [009082d0](../matched/009082d0_Events_InsertSortedEntry.cpp) | `Events_InsertSortedEntry` | 440 |
| [00b9a201](../matched/00b9a201_Xui_BuildVisualTree.cpp) | `Xui_BuildVisualTree` | 438 |
| [0046b0c0](../matched/0046b0c0_Matrix4_ParseFromString.cpp) | `Matrix4_ParseFromString` | 435 |
| [00b5f770](../matched/00b5f770_Bounds_CenterAndExtentsFromPoints.cpp) | `Bounds_CenterAndExtentsFromPoints` | 439 |
| [004ca690](../matched/004ca690_Adept_Application_vf16.cpp) | `Adept::Application::vf16` | 440 |
