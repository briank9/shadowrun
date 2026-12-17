# Matching progress

_Updated 2026-12-17 17:51 by `tools/match/progress.py`. Every number here is re-verified: each function was recompiled with its original compiler (VS2005, or VS .NET 2003 for Wwise) and compared byte for byte with the original Shadowrun.exe._

| | done | total | |
|---|---:|---:|---|
| **Functions** | 63,446 | 71,469 | `██████████████████░░` 88.77% |
| **Code bytes** | 4,799,984 | 8,337,827 | `████████████░░░░░░░░` 57.57% |
| Close (90-99.9%) | 412 | | |

## Over time

![history](history.svg?v=63446)

Recent pace: **1,581 functions/hour** (at this pace the remaining 8,023 would take ~0 days).

## By function size

![by function size](sizes.svg?v=63446)

| size (bytes) | done | total | |
|---|---:|---:|---|
| 0-15 | 21,163 | 21,393 | `███████████████` 98.9% |
| 16-63 | 26,356 | 28,155 | `██████████████░` 93.6% |
| 64-127 | 7,808 | 9,991 | `████████████░░░` 78.2% |
| 128-511 | 6,651 | 9,061 | `███████████░░░░` 73.4% |
| 512-2047 | 1,402 | 2,480 | `████████░░░░░░░` 56.5% |
| 2048+ | 66 | 389 | `███░░░░░░░░░░░░` 17.0% |

## Top contributors

![top contributors](top_contributors.svg?v=63446)


## By game area (largest 25, by name prefix)

| area | done | total | |
|---|---:|---:|---|
| `unnamed (FUN_...)` | 25,459 | 26,741 | `██████████████░` 95.2% |
| `Havok` | 5,845 | 7,343 | `████████████░░░` 79.6% |
| `StaticInit` | 7,283 | 7,289 | `███████████████` 99.9% |
| `Wwise` | 2,431 | 4,262 | `█████████░░░░░░` 57.0% |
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

_As of 2026-12-17 22:57 UTC (updated with every claim, renew and batch commit; a claim expires 48 h after its last renew)._

| who | working on now | batches finished |
|---|---|---:|
| briank9 | 1: unlisted_6511 | 2,762 |
| FiveDollarBagel | - | 746 |
| Bryman360 | 10: near2_078, near2_079, near2_080, near2_081, near2_082, near2_083, near2_084, near2_085, near2_086, near2_087 | 338 |
| briank10 | 69: wwise_121, wwise_122, wwise_123, wwise_124, wwise_125, wwise_126, wwise_127, wwise_128, wwise_129, wwise_130, wwise_131, wwise_132 ... | 105 |
| jar311 | 5: small_137, small_138, small_139, small_140, small_141 | 157 |
| Steve | 46: far_001, far_002, far_003, far_004, far_005, far_006, unlisted_1004, unlisted_1023, unlisted_1050, unlisted_1058, unlisted_1087, unlisted_1192 ... | 11 |
| BumJamas2 | 7: near2_006, near2_007, near2_008, near2_009, near2_010, near2_011, near2_012 | 5 |

## Latest matches

| address | function | bytes |
|---|---|---:|
| [0098f070](../matched/0098f070_Wwise_Alloc_AkMemMalloc.cpp) | `Wwise::Alloc_AkMemMalloc` | 52 |
| [009db1a0](../matched/009db1a0_Wwise_FUN_009db1a0.cpp) | `Wwise_FUN_009db1a0` | 51 |
| [00990360](../matched/00990360_Wwise_AkPool_AllocNode.cpp) | `Wwise::AkPool_AllocNode` | 52 |
| [009e17b0](../matched/009e17b0_Wwise_FUN_009e17b0.cpp) | `Wwise_FUN_009e17b0` | 51 |
| [009db8b0](../matched/009db8b0_Wwise_FUN_009db8b0.cpp) | `Wwise_FUN_009db8b0` | 51 |
| [009d1210](../matched/009d1210_Wwise_Init_SetTableGlobals.cpp) | `Wwise::Init_SetTableGlobals` | 51 |
| [009c9260](../matched/009c9260_Wwise_Audio_StopMatchingId.cpp) | `Wwise::Audio_StopMatchingId` | 51 |
| [009dc200](../matched/009dc200_Wwise_w_DeleteCriticalSection.cpp) | `Wwise::w_DeleteCriticalSection` | 51 |
| [009a8b80](../matched/009a8b80_Wwise_Vec_ClearWithCallback.cpp) | `Wwise::Vec_ClearWithCallback` | 50 |
| [009a8770](../matched/009a8770_Wwise_Obj_ClearListValueAndFlag.cpp) | `Wwise::Obj_ClearListValueAndFlag` | 50 |
| [009be4c0](../matched/009be4c0_Wwise_CSGuard_SetStateLocked.cpp) | `Wwise::CSGuard_SetStateLocked` | 50 |
| [009b1d90](../matched/009b1d90_Wwise_Dtor_ResetVtblAndCleanup.cpp) | `Wwise::Dtor_ResetVtblAndCleanup` | 50 |
| [009aa9a0](../matched/009aa9a0_Wwise_Array_ContainsDword.cpp) | `Wwise::Array_ContainsDword` | 50 |
| [0099d640](../matched/0099d640_Wwise_Table_LookupWithDefault.cpp) | `Wwise::Table_LookupWithDefault` | 50 |
| [009a87b0](../matched/009a87b0_Wwise_Obj_ClearListEntryAndFlag.cpp) | `Wwise::Obj_ClearListEntryAndFlag` | 50 |
