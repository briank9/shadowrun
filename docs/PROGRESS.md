# Matching progress

_Updated 2026-12-18 12:20 by `tools/match/progress.py`. Every number here is re-verified: each function was recompiled with its original compiler (VS2005, or VS .NET 2003 for Wwise) and compared byte for byte with the original Shadowrun.exe._

| | done | total | |
|---|---:|---:|---|
| **Functions** | 64,591 | 71,469 | `██████████████████░░` 90.38% |
| **Code bytes** | 4,942,953 | 8,337,827 | `████████████░░░░░░░░` 59.28% |
| Close (90-99.9%) | 437 | | |

## Over time

![history](history.svg?v=64591)

Recent pace: **79 functions/hour** (at this pace the remaining 6,878 would take ~4 days).

## By function size

![by function size](sizes.svg?v=64591)

| size (bytes) | done | total | |
|---|---:|---:|---|
| 0-15 | 21,163 | 21,393 | `███████████████` 98.9% |
| 16-63 | 26,665 | 28,155 | `██████████████░` 94.7% |
| 64-127 | 8,315 | 9,991 | `████████████░░░` 83.2% |
| 128-511 | 6,962 | 9,061 | `████████████░░░` 76.8% |
| 512-2047 | 1,420 | 2,480 | `█████████░░░░░░` 57.3% |
| 2048+ | 66 | 389 | `███░░░░░░░░░░░░` 17.0% |

## Top contributors

![top contributors](top_contributors.svg?v=64591)


## By game area (largest 25, by name prefix)

| area | done | total | |
|---|---:|---:|---|
| `unnamed (FUN_...)` | 25,466 | 26,741 | `██████████████░` 95.2% |
| `Havok` | 5,845 | 7,343 | `████████████░░░` 79.6% |
| `StaticInit` | 7,283 | 7,289 | `███████████████` 99.9% |
| `Wwise` | 3,530 | 4,262 | `████████████░░░` 82.8% |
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

_As of 2026-12-18 17:23 UTC (updated with every claim, renew and batch commit; a claim expires 48 h after its last renew)._

| who | working on now | batches finished |
|---|---|---:|
| briank9 | 12: near2_092, near2_093, near2_094, near2_095, near2_096, near2_097, near2_108, near2_109, near2_110, near2_111, near2_112, unlisted_6511 | 2,762 |
| briank10 | 108: wwise_469, wwise_470, wwise_471, wwise_484, wwise_485, wwise_486, wwise_493, wwise_494, wwise_495, wwise_499, wwise_500, wwise_501 ... | 462 |
| Bryman360 | 10: near2_078, near2_079, near2_080, near2_081, near2_082, near2_083, near2_084, near2_085, near2_086, near2_087 | 338 |
| jar311 | 5: small_137, small_138, small_139, small_140, small_141 | 157 |
| Steve | 44: far_009, far_010, far_011, far_012, unlisted_1004, unlisted_1023, unlisted_1050, unlisted_1058, unlisted_1087, unlisted_1192, unlisted_1460, unlisted_1486 ... | 17 |
| BumJamas2 | 6: near2_010, near2_012, near2_088, near2_089, near2_090, near2_091 | 10 |

## Latest matches

| address | function | bytes |
|---|---|---:|
| [009d0f30](../matched/009d0f30_Wwise_Audio_ReloadSource.cpp) | `Wwise::Audio_ReloadSource` | 644 |
| [009a5fe0](../matched/009a5fe0_Interp_CreateTables.cpp) | `Wwise::Interp_CreateTables` | 665 |
| [009be810](../matched/009be810_Wwise_Voice_CreateInstanceLocked.cpp) | `Wwise::Voice_CreateInstanceLocked` | 565 |
| [009b8830](../matched/009b8830_Wwise_FUN_009b8830.cpp) | `Wwise_FUN_009b8830` | 570 |
| [009ca6b0](../matched/009ca6b0_Queue_ProcessJobs.cpp) | `Wwise::Queue_ProcessJobs` | 516 |
| [009e2e00](../matched/009e2e00_Table_InitPrimeBucketsB.cpp) | `Wwise::Table_InitPrimeBucketsB` | 587 |
| [009c6220](../matched/009c6220_Wwise_FUN_009c6220.cpp) | `Wwise_FUN_009c6220` | 580 |
| [009e2970](../matched/009e2970_Wwise_Table_InitPrimeBuckets.cpp) | `Wwise::Table_InitPrimeBuckets` | 527 |
| [009c8b20](../matched/009c8b20_Wwise_Audio_InitSoundEngine.cpp) | `Wwise::Audio_InitSoundEngine` | 538 |
| [009dce70](../matched/009dce70_Audio_QueueBufferAndSignal.cpp) | `Wwise::Audio_QueueBufferAndSignal` | 510 |
| [00a0eaf0](../matched/00a0eaf0_Wwise_FUN_00a0eaf0.cpp) | `Wwise_FUN_00a0eaf0` | 492 |
| [009bea50](../matched/009bea50_Wwise_Voice_CreateChildLocked.cpp) | `Wwise::Voice_CreateChildLocked` | 448 |
| [00996240](../matched/00996240_Wwise_Stream_ReadNestedRecords.cpp) | `Wwise::Stream_ReadNestedRecords` | 445 |
| [009ac3b0](../matched/009ac3b0_Wwise_FUN_009ac3b0.cpp) | `Wwise_FUN_009ac3b0` | 450 |
| [009b9f50](../matched/009b9f50_Wwise_Param_ApplyTypedUpdate.cpp) | `Wwise::Param_ApplyTypedUpdate` | 477 |
