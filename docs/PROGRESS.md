# Matching progress

_Updated 2026-12-17 22:18 by `tools/match/progress.py`. Every number here is re-verified: each function was recompiled with its original compiler (VS2005, or VS .NET 2003 for Wwise) and compared byte for byte with the original Shadowrun.exe._

| | done | total | |
|---|---:|---:|---|
| **Functions** | 63,966 | 71,469 | `██████████████████░░` 89.50% |
| **Code bytes** | 4,833,610 | 8,337,827 | `████████████░░░░░░░░` 57.97% |
| Close (90-99.9%) | 413 | | |

## Over time

![history](history.svg?v=63966)

Recent pace: **413 functions/hour** (at this pace the remaining 7,503 would take ~1 days).

## By function size

![by function size](sizes.svg?v=63966)

| size (bytes) | done | total | |
|---|---:|---:|---|
| 0-15 | 21,163 | 21,393 | `███████████████` 98.9% |
| 16-63 | 26,665 | 28,155 | `██████████████░` 94.7% |
| 64-127 | 8,014 | 9,991 | `████████████░░░` 80.2% |
| 128-511 | 6,654 | 9,061 | `███████████░░░░` 73.4% |
| 512-2047 | 1,404 | 2,480 | `████████░░░░░░░` 56.6% |
| 2048+ | 66 | 389 | `███░░░░░░░░░░░░` 17.0% |

## Top contributors

![top contributors](top_contributors.svg?v=63966)


## By game area (largest 25, by name prefix)

| area | done | total | |
|---|---:|---:|---|
| `unnamed (FUN_...)` | 25,464 | 26,741 | `██████████████░` 95.2% |
| `Havok` | 5,845 | 7,343 | `████████████░░░` 79.6% |
| `StaticInit` | 7,283 | 7,289 | `███████████████` 99.9% |
| `Wwise` | 2,928 | 4,262 | `██████████░░░░░` 68.7% |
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

_As of 2026-12-18 03:22 UTC (updated with every claim, renew and batch commit; a claim expires 48 h after its last renew)._

| who | working on now | batches finished |
|---|---|---:|
| briank9 | 1: unlisted_6511 | 2,762 |
| Bryman360 | 10: near2_078, near2_079, near2_080, near2_081, near2_082, near2_083, near2_084, near2_085, near2_086, near2_087 | 338 |
| jar311 | 5: small_137, small_138, small_139, small_140, small_141 | 157 |
| briank10 | 15: wwise_325, wwise_326, wwise_327, wwise_328, wwise_329, wwise_330, wwise_331, wwise_332, wwise_333, wwise_334, wwise_335, wwise_336 ... | 78 |
| Steve | 46: far_001, far_002, far_003, far_004, far_005, far_006, unlisted_1004, unlisted_1023, unlisted_1050, unlisted_1058, unlisted_1087, unlisted_1192 ... | 11 |
| FiveDollarBagel | - | 25 |
| BumJamas2 | 7: near2_006, near2_007, near2_008, near2_009, near2_010, near2_011, near2_012 | 5 |

## Latest matches

| address | function | bytes |
|---|---|---:|
| [009a6f10](../matched/009a6f10_Ctor_RetryZeroAudioObject.cpp) | `Wwise::Ctor_RetryZeroAudioObject` | 78 |
| [009bf5a0](../matched/009bf5a0_Obj_FreeBuffers2.cpp) | `Wwise::Obj_FreeBuffers2` | 78 |
| [009bf400](../matched/009bf400_Obj_ZeroInitState.cpp) | `Wwise::Obj_ZeroInitState` | 78 |
| [009d63b0](../matched/009d63b0_Wwise_FUN_009d63b0.cpp) | `Wwise_FUN_009d63b0` | 78 |
| [009b0c70](../matched/009b0c70_List_RemoveById.cpp) | `Wwise::List_RemoveById` | 78 |
| [00996f20](../matched/00996f20_Table_LookupUnderLock.cpp) | `Wwise::Table_LookupUnderLock` | 78 |
| [009c2c40](../matched/009c2c40_Wwise_Rand_FloatInRange.cpp) | `Wwise::Rand_FloatInRange` | 77 |
| [009b4520](../matched/009b4520_Wwise_Array_RemoveChildPair.cpp) | `Wwise::Array_RemoveChildPair` | 77 |
| [009bc920](../matched/009bc920_Wwise_Obj_ClearFlagAndNotify.cpp) | `Wwise::Obj_ClearFlagAndNotify` | 77 |
| [009b9a40](../matched/009b9a40_Wwise_State_ClearCurrentReleaseOld.cpp) | `Wwise::State_ClearCurrentReleaseOld` | 77 |
| [009ae360](../matched/009ae360_Wwise_Obj_StopAndReset.cpp) | `Wwise::Obj_StopAndReset` | 77 |
| [009d6010](../matched/009d6010_Wwise_Obj_DeletingDestructorFreeBuffer.cpp) | `Wwise::Obj_DeletingDestructorFreeBuffer` | 77 |
| [009b46b0](../matched/009b46b0_Wwise_Entries_RemoveById.cpp) | `Wwise::Entries_RemoveById` | 77 |
| [0098fc70](../matched/0098fc70_Wwise_Obj_ReleaseVtableAndFree.cpp) | `Wwise::Obj_ReleaseVtableAndFree` | 77 |
| [009c9c50](../matched/009c9c50_Wwise_Audio_PostRecordCode3.cpp) | `Wwise::Audio_PostRecordCode3` | 76 |
