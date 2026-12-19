# Matching progress

_Updated 2026-12-19 12:08 by `tools/match/progress.py`. Every number here is re-verified: each function was recompiled with its original compiler (VS2005, or VS .NET 2003 for Wwise) and compared byte for byte with the original Shadowrun.exe._

| | done | total | |
|---|---:|---:|---|
| **Functions** | 65,131 | 71,469 | `██████████████████░░` 91.13% |
| **Code bytes** | 5,055,201 | 8,337,827 | `████████████░░░░░░░░` 60.63% |
| Close (90-99.9%) | 472 | | |

## Over time

![history](history.svg?v=65131)

Recent pace: **23 functions/hour** (at this pace the remaining 6,338 would take ~12 days).

## By function size

![by function size](sizes.svg?v=65131)

| size (bytes) | done | total | |
|---|---:|---:|---|
| 0-15 | 21,191 | 21,393 | `███████████████` 99.1% |
| 16-63 | 26,848 | 28,155 | `██████████████░` 95.4% |
| 64-127 | 8,385 | 9,991 | `█████████████░░` 83.9% |
| 128-511 | 7,181 | 9,061 | `████████████░░░` 79.3% |
| 512-2047 | 1,457 | 2,480 | `█████████░░░░░░` 58.8% |
| 2048+ | 69 | 389 | `███░░░░░░░░░░░░` 17.7% |

## Top contributors

![top contributors](top_contributors.svg?v=65131)


## By game area (largest 25, by name prefix)

| area | done | total | |
|---|---:|---:|---|
| `unnamed (FUN_...)` | 25,649 | 26,741 | `██████████████░` 95.9% |
| `Havok` | 5,939 | 7,343 | `████████████░░░` 80.9% |
| `StaticInit` | 7,283 | 7,289 | `███████████████` 99.9% |
| `Wwise` | 3,629 | 4,262 | `█████████████░░` 85.1% |
| `Obj` | 1,401 | 1,510 | `██████████████░` 92.8% |
| `std::bad_alloc` | 1,299 | 1,380 | `██████████████░` 94.1% |
| `Wrap` | 935 | 971 | `██████████████░` 96.3% |
| `Class` | 582 | 617 | `██████████████░` 94.3% |
| `Vec` | 465 | 495 | `██████████████░` 93.9% |
| `List` | 464 | 490 | `██████████████░` 94.7% |
| `Global` | 447 | 455 | `███████████████` 98.2% |
| `Tree` | 447 | 448 | `███████████████` 99.8% |
| `w` | 397 | 411 | `██████████████░` 96.6% |
| `Array` | 305 | 328 | `██████████████░` 93.0% |
| `Xui` | 278 | 295 | `██████████████░` 94.2% |
| `Table` | 253 | 278 | `██████████████░` 91.0% |
| `std::length_error` | 226 | 227 | `███████████████` 99.6% |
| `Stub` | 215 | 217 | `███████████████` 99.1% |
| `Net` | 173 | 199 | `█████████████░░` 86.9% |
| `Vector` | 193 | 198 | `███████████████` 97.5% |
| `Map` | 184 | 198 | `██████████████░` 92.9% |
| `Init` | 176 | 181 | `███████████████` 97.2% |
| `Thunk` | 156 | 165 | `██████████████░` 94.5% |
| `Handle` | 151 | 159 | `██████████████░` 95.0% |
| `sr::Biped` | 134 | 154 | `█████████████░░` 87.0% |

## Who is working on what

_As of 2026-12-19 17:22 UTC (updated with every claim, renew and batch commit; a claim expires 48 h after its last renew)._

| who | working on now | batches finished |
|---|---|---:|
| briank10 | 18: far_420, far_421, far_422, far_423, far_424, far_425, far_426, far_427, far_428, retry_124, retry_125, retry_126 ... | 1,803 |
| Steve | 31: havok_001, havok_002, havok_009, havok_010, havok_011, havok_012, havok_021, unlisted_8196, unlisted_8197, unlisted_8198, unlisted_8199, unlisted_8200 ... | 71 |
| BumJamas2 | 5: far_013, far_172, far_173, far_174, near2_104 | 20 |
| briank9 | 2: far_384, far_385 | 19 |

## Latest matches

| address | function | bytes |
|---|---|---:|
| [009a4730](../matched/009a4730_Wwise_Track_SumSegmentMetric.cpp) | `Wwise::Track_SumSegmentMetric` | 258 |
| [009a6910](../matched/009a6910_Wwise_Math_AmplitudeToDecibels_009a6910.cpp) | `Wwise::Math_AmplitudeToDecibels_009a6910` | 231 |
| [009cb8c0](../matched/009cb8c0_Wwise_Table_InitMatrixSlots.cpp) | `Wwise::Table_InitMatrixSlots` | 230 |
| [009987d0](../matched/009987d0_Wwise_Resource_LookupOrCreate.cpp) | `Wwise::Resource_LookupOrCreate` | 227 |
| [00754f20](../matched/00754f20_FUN_00754f20.cpp) | `FUN_00754f20` | 220 |
| [00998350](../matched/00998350_Wwise_Stream_LoadAndCacheBuffer.cpp) | `Wwise::Stream_LoadAndCacheBuffer` | 214 |
| [009946b0](../matched/009946b0_Wwise_Audio_ResetPool.cpp) | `Wwise::Audio_ResetPool` | 197 |
| [009dafb0](../matched/009dafb0_Wwise_Voice_InitFromDescriptor.cpp) | `Wwise::Voice_InitFromDescriptor` | 212 |
| [009ca2c0](../matched/009ca2c0_Wwise_Registry_FindAndActivate.cpp) | `Wwise::Registry_FindAndActivate` | 213 |
| [0099a010](../matched/0099a010_Wwise_AK_GrowPool.cpp) | `Wwise::AK_GrowPool` | 172 |
| [009c11d0](../matched/009c11d0_Wwise_Curve_BuildSampleTable.cpp) | `Wwise::Curve_BuildSampleTable` | 169 |
| [009d2630](../matched/009d2630_Wwise_Class_CreateTimedObject.cpp) | `Wwise::Class_CreateTimedObject` | 175 |
| [009d9cf0](../matched/009d9cf0_Wwise_StreamMgr_GetOrCreate.cpp) | `Wwise::StreamMgr_GetOrCreate` | 162 |
| [00992350](../matched/00992350_Wwise_FUN_00992350.cpp) | `Wwise_FUN_00992350` | 160 |
| [009aa900](../matched/009aa900_Wwise_Audio_ReleaseAndFree.cpp) | `Wwise::Audio_ReleaseAndFree` | 160 |
