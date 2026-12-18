# Matching progress

_Updated 2026-12-18 11:28 by `tools/match/progress.py`. Every number here is re-verified: each function was recompiled with its original compiler (VS2005, or VS .NET 2003 for Wwise) and compared byte for byte with the original Shadowrun.exe._

| | done | total | |
|---|---:|---:|---|
| **Functions** | 64,546 | 71,469 | `██████████████████░░` 90.31% |
| **Code bytes** | 4,923,206 | 8,337,827 | `████████████░░░░░░░░` 59.05% |
| Close (90-99.9%) | 436 | | |

## Over time

![history](history.svg?v=64546)

Recent pace: **80 functions/hour** (at this pace the remaining 6,923 would take ~4 days).

## By function size

![by function size](sizes.svg?v=64546)

| size (bytes) | done | total | |
|---|---:|---:|---|
| 0-15 | 21,163 | 21,393 | `███████████████` 98.9% |
| 16-63 | 26,665 | 28,155 | `██████████████░` 94.7% |
| 64-127 | 8,315 | 9,991 | `████████████░░░` 83.2% |
| 128-511 | 6,926 | 9,061 | `███████████░░░░` 76.4% |
| 512-2047 | 1,411 | 2,480 | `█████████░░░░░░` 56.9% |
| 2048+ | 66 | 389 | `███░░░░░░░░░░░░` 17.0% |

## Top contributors

![top contributors](top_contributors.svg?v=64546)


## By game area (largest 25, by name prefix)

| area | done | total | |
|---|---:|---:|---|
| `unnamed (FUN_...)` | 25,466 | 26,741 | `██████████████░` 95.2% |
| `Havok` | 5,845 | 7,343 | `████████████░░░` 79.6% |
| `StaticInit` | 7,283 | 7,289 | `███████████████` 99.9% |
| `Wwise` | 3,486 | 4,262 | `████████████░░░` 81.8% |
| `Obj` | 1,390 | 1,510 | `██████████████░` 92.1% |
| `std::bad_alloc` | 1,298 | 1,380 | `██████████████░` 94.1% |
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

_As of 2026-12-18 16:39 UTC (updated with every claim, renew and batch commit; a claim expires 48 h after its last renew)._

| who | working on now | batches finished |
|---|---|---:|
| briank9 | 12: near2_092, near2_093, near2_094, near2_095, near2_096, near2_097, near2_108, near2_109, near2_110, near2_111, near2_112, unlisted_6511 | 2,762 |
| briank10 | 108: wwise_469, wwise_470, wwise_471, wwise_484, wwise_485, wwise_486, wwise_493, wwise_494, wwise_495, wwise_499, wwise_500, wwise_501 ... | 411 |
| Bryman360 | 10: near2_078, near2_079, near2_080, near2_081, near2_082, near2_083, near2_084, near2_085, near2_086, near2_087 | 338 |
| jar311 | 5: small_137, small_138, small_139, small_140, small_141 | 157 |
| Steve | 44: far_009, far_010, far_011, far_012, unlisted_1004, unlisted_1023, unlisted_1050, unlisted_1058, unlisted_1087, unlisted_1192, unlisted_1460, unlisted_1486 ... | 17 |
| BumJamas2 | 6: near2_010, near2_012, near2_088, near2_089, near2_090, near2_091 | 10 |

## Latest matches

| address | function | bytes |
|---|---|---:|
| [009d48f0](../matched/009d48f0_Filter_ComputeCoefficients.cpp) | `Wwise::Filter_ComputeCoefficients` | 315 |
| [00996400](../matched/00996400_Audio_ReadPackedStreamData.cpp) | `Wwise::Audio_ReadPackedStreamData` | 316 |
| [009dd840](../matched/009dd840_Audio_FlushPendingBuffers.cpp) | `Wwise::Audio_FlushPendingBuffers` | 318 |
| [0098da80](../matched/0098da80_Chunk_GetSizeByType.cpp) | `Wwise::Chunk_GetSizeByType` | 317 |
| [009ccd10](../matched/009ccd10_Wwise_Obj_ReleaseFourSlots.cpp) | `Wwise::Obj_ReleaseFourSlots` | 307 |
| [009a9580](../matched/009a9580_Wwise_Audio_ComputeSampleTimes.cpp) | `Wwise::Audio_ComputeSampleTimes` | 304 |
| [009a6f60](../matched/009a6f60_Wwise_Audio_FreeBuffersAll.cpp) | `Wwise::Audio_FreeBuffersAll` | 329 |
| [009ca4a0](../matched/009ca4a0_Wwise_Media_LoadAndInit.cpp) | `Wwise::Media_LoadAndInit` | 327 |
| [009a6280](../matched/009a6280_Pool_DestroyBuffers.cpp) | `Wwise::Pool_DestroyBuffers` | 330 |
| [009ba850](../matched/009ba850_Wwise_FUN_009ba850.cpp) | `Wwise_FUN_009ba850` | 332 |
| [009dc6e0](../matched/009dc6e0_Sync_UpdateBusyCounterAndEvent.cpp) | `Wwise::Sync_UpdateBusyCounterAndEvent_009dc6e0` | 292 |
| [009f7cc0](../matched/009f7cc0_SetParam.cpp) | `Wwise_FUN_009f7cc0` | 292 |
| [00990150](../matched/00990150_Event_DispatchWithArgs.cpp) | `Wwise::Event_DispatchWithArgs` | 287 |
| [009a8380](../matched/009a8380_Wwise_Obj_LoadIdListIntoPool.cpp) | `Wwise::Obj_LoadIdListIntoPool` | 302 |
| [009cce50](../matched/009cce50_Range_CheckFloatBounds.cpp) | `Wwise::Range_CheckFloatBounds` | 283 |
