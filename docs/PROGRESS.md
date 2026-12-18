# Matching progress

_Updated 2026-12-18 00:57 by `tools/match/progress.py`. Every number here is re-verified: each function was recompiled with its original compiler (VS2005, or VS .NET 2003 for Wwise) and compared byte for byte with the original Shadowrun.exe._

| | done | total | |
|---|---:|---:|---|
| **Functions** | 64,344 | 71,469 | `██████████████████░░` 90.03% |
| **Code bytes** | 4,874,664 | 8,337,827 | `████████████░░░░░░░░` 58.46% |
| Close (90-99.9%) | 435 | | |

## Over time

![history](history.svg?v=64344)

Recent pace: **386 functions/hour** (at this pace the remaining 7,125 would take ~1 days).

## By function size

![by function size](sizes.svg?v=64344)

| size (bytes) | done | total | |
|---|---:|---:|---|
| 0-15 | 21,163 | 21,393 | `███████████████` 98.9% |
| 16-63 | 26,665 | 28,155 | `██████████████░` 94.7% |
| 64-127 | 8,315 | 9,991 | `████████████░░░` 83.2% |
| 128-511 | 6,731 | 9,061 | `███████████░░░░` 74.3% |
| 512-2047 | 1,404 | 2,480 | `████████░░░░░░░` 56.6% |
| 2048+ | 66 | 389 | `███░░░░░░░░░░░░` 17.0% |

## Top contributors

![top contributors](top_contributors.svg?v=64344)


## By game area (largest 25, by name prefix)

| area | done | total | |
|---|---:|---:|---|
| `unnamed (FUN_...)` | 25,464 | 26,741 | `██████████████░` 95.2% |
| `Havok` | 5,845 | 7,343 | `████████████░░░` 79.6% |
| `StaticInit` | 7,283 | 7,289 | `███████████████` 99.9% |
| `Wwise` | 3,294 | 4,262 | `████████████░░░` 77.3% |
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

_As of 2026-12-18 15:19 UTC (updated with every claim, renew and batch commit; a claim expires 48 h after its last renew)._

| who | working on now | batches finished |
|---|---|---:|
| briank9 | 1: unlisted_6511 | 2,762 |
| Bryman360 | 10: near2_078, near2_079, near2_080, near2_081, near2_082, near2_083, near2_084, near2_085, near2_086, near2_087 | 338 |
| briank10 | 60: wwise_469, wwise_470, wwise_471, wwise_484, wwise_485, wwise_486, wwise_493, wwise_494, wwise_495, wwise_499, wwise_500, wwise_501 ... | 285 |
| jar311 | 5: small_137, small_138, small_139, small_140, small_141 | 157 |
| Steve | 50: far_001, far_002, far_003, far_004, far_005, far_006, far_009, far_010, far_011, far_012, unlisted_1004, unlisted_1023 ... | 11 |
| BumJamas2 | 11: near2_006, near2_007, near2_008, near2_009, near2_010, near2_011, near2_012, near2_088, near2_089, near2_090, near2_091 | 5 |

## Latest matches

| address | function | bytes |
|---|---|---:|
| [009cb7c0](../matched/009cb7c0_Dispatch_InvokeTableEntry.cpp) | `Wwise::Dispatch_InvokeTableEntry` | 144 |
| [0098d6c0](../matched/0098d6c0_SetState.cpp) | `AK::SoundEngine::SetState` | 146 |
| [009ce4c0](../matched/009ce4c0_Queue_ProcessEntriesStatus.cpp) | `Wwise::Queue_ProcessEntriesStatus` | 145 |
| [009948d0](../matched/009948d0_Pool_InitFreeList.cpp) | `Wwise::Pool_InitFreeList` | 146 |
| [009a8cb0](../matched/009a8cb0_Component_Destroy.cpp) | `Wwise::Component_Destroy` | 145 |
| [009c6d60](../matched/009c6d60_Table_SetEntryLocked.cpp) | `Wwise::Table_SetEntryLocked` | 145 |
| [00a0ee00](../matched/00a0ee00_Filter_ComputeBiquadLowpass.cpp) | `Wwise::Filter_ComputeBiquadLowpass` | 144 |
| [00990c70](../matched/00990c70_Wwise_List_RemoveByOwnerId.cpp) | `Wwise::List_RemoveByOwnerId` | 138 |
| [0099eda0](../matched/0099eda0_Wwise_Audio_InitPathPool.cpp) | `Wwise::Audio_InitPathPool` | 137 |
| [009c8d70](../matched/009c8d70_Wwise_Audio_GetOrCreateSingleton.cpp) | `Wwise::Audio_GetOrCreateSingleton` | 136 |
| [009b0e40](../matched/009b0e40_Wwise_Pool_ReleaseChunks.cpp) | `Wwise::Pool_ReleaseChunks` | 137 |
| [00999e10](../matched/00999e10_Wwise_Obj_InitAllocatorPool.cpp) | `Wwise::Obj_InitAllocatorPool` | 137 |
| [009c1cd0](../matched/009c1cd0_Wwise_Obj_ForwardToHandleVf1c.cpp) | `Wwise::Obj_ForwardToHandleVf1c` | 137 |
| [0099d720](../matched/0099d720_Wwise_Table_RemoveNestedEntry.cpp) | `Wwise::Table_RemoveNestedEntry` | 142 |
| [009a8ad0](../matched/009a8ad0_Wwise_Obj_SetOwnerLinked.cpp) | `Wwise::Obj_SetOwnerLinked` | 142 |
