# Matching progress

_Updated 2026-12-18 11:55 by `tools/match/progress.py`. Every number here is re-verified: each function was recompiled with its original compiler (VS2005, or VS .NET 2003 for Wwise) and compared byte for byte with the original Shadowrun.exe._

| | done | total | |
|---|---:|---:|---|
| **Functions** | 64,573 | 71,469 | `██████████████████░░` 90.35% |
| **Code bytes** | 4,933,720 | 8,337,827 | `████████████░░░░░░░░` 59.17% |
| Close (90-99.9%) | 436 | | |

## Over time

![history](history.svg?v=64573)

Recent pace: **80 functions/hour** (at this pace the remaining 6,896 would take ~4 days).

## By function size

![by function size](sizes.svg?v=64573)

| size (bytes) | done | total | |
|---|---:|---:|---|
| 0-15 | 21,163 | 21,393 | `███████████████` 98.9% |
| 16-63 | 26,665 | 28,155 | `██████████████░` 94.7% |
| 64-127 | 8,315 | 9,991 | `████████████░░░` 83.2% |
| 128-511 | 6,953 | 9,061 | `████████████░░░` 76.7% |
| 512-2047 | 1,411 | 2,480 | `█████████░░░░░░` 56.9% |
| 2048+ | 66 | 389 | `███░░░░░░░░░░░░` 17.0% |

## Top contributors

![top contributors](top_contributors.svg?v=64573)


## By game area (largest 25, by name prefix)

| area | done | total | |
|---|---:|---:|---|
| `unnamed (FUN_...)` | 25,466 | 26,741 | `██████████████░` 95.2% |
| `Havok` | 5,845 | 7,343 | `████████████░░░` 79.6% |
| `StaticInit` | 7,283 | 7,289 | `███████████████` 99.9% |
| `Wwise` | 3,512 | 4,262 | `████████████░░░` 82.4% |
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

_As of 2026-12-18 17:07 UTC (updated with every claim, renew and batch commit; a claim expires 48 h after its last renew)._

| who | working on now | batches finished |
|---|---|---:|
| briank9 | 12: near2_092, near2_093, near2_094, near2_095, near2_096, near2_097, near2_108, near2_109, near2_110, near2_111, near2_112, unlisted_6511 | 2,762 |
| briank10 | 105: wwise_469, wwise_470, wwise_471, wwise_484, wwise_485, wwise_486, wwise_493, wwise_494, wwise_495, wwise_499, wwise_500, wwise_501 ... | 444 |
| Bryman360 | 10: near2_078, near2_079, near2_080, near2_081, near2_082, near2_083, near2_084, near2_085, near2_086, near2_087 | 338 |
| jar311 | 5: small_137, small_138, small_139, small_140, small_141 | 157 |
| Steve | 44: far_009, far_010, far_011, far_012, unlisted_1004, unlisted_1023, unlisted_1050, unlisted_1058, unlisted_1087, unlisted_1192, unlisted_1460, unlisted_1486 ... | 17 |
| BumJamas2 | 6: near2_010, near2_012, near2_088, near2_089, near2_090, near2_091 | 10 |

## Latest matches

| address | function | bytes |
|---|---|---:|
| [00998cf0](../matched/00998cf0_Network_ProcessMessageList.cpp) | `Wwise::Network_ProcessMessageList` | 464 |
| [009b69b0](../matched/009b69b0_Obj_ApplyAttributeFlags.cpp) | `Wwise::Obj_ApplyAttributeFlags` | 460 |
| [009f7860](../matched/009f7860_Wwise_Obj_ReleaseDestructorBuffers.cpp) | `Wwise::Obj_ReleaseDestructorBuffers` | 422 |
| [009b23e0](../matched/009b23e0_Wwise_Net_ReadEntryArrayAndRegistry.cpp) | `Wwise::Net_ReadEntryArrayAndRegistry` | 426 |
| [009d0740](../matched/009d0740_Wwise_Obj_ConfigureModeAndAllocate.cpp) | `Wwise::Obj_ConfigureModeAndAllocate` | 428 |
| [009db680](../matched/009db680_Wwise_Obj_SetParamsFromBlock.cpp) | `Wwise::Obj_SetParamsFromBlock` | 430 |
| [009e1610](../matched/009e1610_Mixer_UpdateFadeAndRender.cpp) | `Wwise::Mixer_UpdateFadeAndRender` | 416 |
| [009e2200](../matched/009e2200_Obj_ReleaseArrays_009e2200.cpp) | `Wwise::Obj_ReleaseArrays_009e2200` | 422 |
| [009f6d70](../matched/009f6d70_Audio_UpdateFilterCoeffs.cpp) | `Wwise::Audio_UpdateFilterCoeffs` | 416 |
| [009ca110](../matched/009ca110_Audio_ShutdownEngine_009ca110.cpp) | `Wwise::Audio_ShutdownEngine_009ca110` | 418 |
| [009f5490](../matched/009f5490_Wwise_FUN_009f5490.cpp) | `Wwise_FUN_009f5490` | 360 |
| [009d2a20](../matched/009d2a20_Wwise_Array_MergeEntries20.cpp) | `Wwise::Array_MergeEntries20` | 359 |
| [009f5b70](../matched/009f5b70_Wwise_Mix_ApplyRampGain.cpp) | `Wwise::Mix_ApplyRampGain` | 393 |
| [009bcb00](../matched/009bcb00_Audio_StartVoice.cpp) | `Wwise::Audio_StartVoice` | 364 |
| [009931d0](../matched/009931d0_Stream_ReadBufferedChunk.cpp) | `Wwise::Stream_ReadBufferedChunk` | 363 |
