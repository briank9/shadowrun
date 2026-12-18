# Matching progress

_Updated 2026-12-17 22:04 by `tools/match/progress.py`. Every number here is re-verified: each function was recompiled with its original compiler (VS2005, or VS .NET 2003 for Wwise) and compared byte for byte with the original Shadowrun.exe._

| | done | total | |
|---|---:|---:|---|
| **Functions** | 63,886 | 71,469 | `██████████████████░░` 89.39% |
| **Code bytes** | 4,827,638 | 8,337,827 | `████████████░░░░░░░░` 57.90% |
| Close (90-99.9%) | 412 | | |

## Over time

![history](history.svg?v=63886)

Recent pace: **483 functions/hour** (at this pace the remaining 7,583 would take ~1 days).

## By function size

![by function size](sizes.svg?v=63886)

| size (bytes) | done | total | |
|---|---:|---:|---|
| 0-15 | 21,163 | 21,393 | `███████████████` 98.9% |
| 16-63 | 26,665 | 28,155 | `██████████████░` 94.7% |
| 64-127 | 7,934 | 9,991 | `████████████░░░` 79.4% |
| 128-511 | 6,654 | 9,061 | `███████████░░░░` 73.4% |
| 512-2047 | 1,404 | 2,480 | `████████░░░░░░░` 56.6% |
| 2048+ | 66 | 389 | `███░░░░░░░░░░░░` 17.0% |

## Top contributors

![top contributors](top_contributors.svg?v=63886)


## By game area (largest 25, by name prefix)

| area | done | total | |
|---|---:|---:|---|
| `unnamed (FUN_...)` | 25,464 | 26,741 | `██████████████░` 95.2% |
| `Havok` | 5,845 | 7,343 | `████████████░░░` 79.6% |
| `StaticInit` | 7,283 | 7,289 | `███████████████` 99.9% |
| `Wwise` | 2,848 | 4,262 | `██████████░░░░░` 66.8% |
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

_As of 2026-12-18 03:10 UTC (updated with every claim, renew and batch commit; a claim expires 48 h after its last renew)._

| who | working on now | batches finished |
|---|---|---:|
| briank9 | 1: unlisted_6511 | 2,762 |
| Bryman360 | 10: near2_078, near2_079, near2_080, near2_081, near2_082, near2_083, near2_084, near2_085, near2_086, near2_087 | 338 |
| jar311 | 5: small_137, small_138, small_139, small_140, small_141 | 157 |
| briank10 | 30: wwise_295, wwise_296, wwise_297, wwise_298, wwise_299, wwise_300, wwise_301, wwise_302, wwise_303, wwise_304, wwise_305, wwise_306 ... | 48 |
| Steve | 46: far_001, far_002, far_003, far_004, far_005, far_006, unlisted_1004, unlisted_1023, unlisted_1050, unlisted_1058, unlisted_1087, unlisted_1192 ... | 11 |
| FiveDollarBagel | - | 25 |
| BumJamas2 | 7: near2_006, near2_007, near2_008, near2_009, near2_010, near2_011, near2_012 | 5 |

## Latest matches

| address | function | bytes |
|---|---|---:|
| [009db830](../matched/009db830_Wwise_Obj_FreeBufferCloseHandle.cpp) | `Wwise::Obj_FreeBufferCloseHandle` | 70 |
| [009da570](../matched/009da570_Wwise_Event_CreateManualReset.cpp) | `Wwise::Event_CreateManualReset` | 70 |
| [009b4ef0](../matched/009b4ef0_Wwise_Obj_DestroyWithAkFree.cpp) | `Wwise::Obj_DestroyWithAkFree` | 70 |
| [009de4a0](../matched/009de4a0_Wwise_Class_DestroyCriticalSections2.cpp) | `Wwise::Class_DestroyCriticalSections2` | 70 |
| [009a7e30](../matched/009a7e30_Wwise_Obj_CreateWithVtable.cpp) | `Wwise::Obj_CreateWithVtable` | 70 |
| [009b4650](../matched/009b4650_Wwise_Obj_DtorFreeBuffer.cpp) | `Wwise::Obj_DtorFreeBuffer` | 70 |
| [0099a890](../matched/0099a890_Audio_PlayEventLocked.cpp) | `Wwise::Audio_PlayEventLocked` | 71 |
| [009b5eb0](../matched/009b5eb0_Rand_RangeFloat.cpp) | `Wwise::Rand_RangeFloat` | 71 |
| [0098ffe0](../matched/0098ffe0_Obj_ResetCountersAndRetry.cpp) | `Wwise::Obj_ResetCountersAndRetry` | 71 |
| [009a2000](../matched/009a2000_Array20_EraseFront.cpp) | `Wwise::Array20_EraseFront` | 71 |
| [0099a9e0](../matched/0099a9e0_Net_UpdateEntry.cpp) | `Wwise::Net_UpdateEntry` | 71 |
| [009b2750](../matched/009b2750_Registry_AddAndNotifyChildren.cpp) | `Wwise::Registry_AddAndNotifyChildren` | 71 |
| [0099ca20](../matched/0099ca20_Vec12_RemoveLast.cpp) | `Wwise::Vec12_RemoveLast` | 71 |
| [00999f60](../matched/00999f60_Vec_PopRecord28.cpp) | `Wwise::Vec_PopRecord28` | 71 |
| [009a0870](../matched/009a0870_Vector_PopBack12.cpp) | `Wwise::Vector_PopBack12` | 71 |
