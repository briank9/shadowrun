# Matching progress

_Updated 2026-12-18 10:53 by `tools/match/progress.py`. Every number here is re-verified: each function was recompiled with its original compiler (VS2005, or VS .NET 2003 for Wwise) and compared byte for byte with the original Shadowrun.exe._

| | done | total | |
|---|---:|---:|---|
| **Functions** | 64,471 | 71,469 | `██████████████████░░` 90.21% |
| **Code bytes** | 4,904,223 | 8,337,827 | `████████████░░░░░░░░` 58.82% |
| Close (90-99.9%) | 430 | | |

## Over time

![history](history.svg?v=64471)

Recent pace: **78 functions/hour** (at this pace the remaining 6,998 would take ~4 days).

## By function size

![by function size](sizes.svg?v=64471)

| size (bytes) | done | total | |
|---|---:|---:|---|
| 0-15 | 21,163 | 21,393 | `███████████████` 98.9% |
| 16-63 | 26,665 | 28,155 | `██████████████░` 94.7% |
| 64-127 | 8,315 | 9,991 | `████████████░░░` 83.2% |
| 128-511 | 6,851 | 9,061 | `███████████░░░░` 75.6% |
| 512-2047 | 1,411 | 2,480 | `█████████░░░░░░` 56.9% |
| 2048+ | 66 | 389 | `███░░░░░░░░░░░░` 17.0% |

## Top contributors

![top contributors](top_contributors.svg?v=64471)


## By game area (largest 25, by name prefix)

| area | done | total | |
|---|---:|---:|---|
| `unnamed (FUN_...)` | 25,466 | 26,741 | `██████████████░` 95.2% |
| `Havok` | 5,845 | 7,343 | `████████████░░░` 79.6% |
| `StaticInit` | 7,283 | 7,289 | `███████████████` 99.9% |
| `Wwise` | 3,413 | 4,262 | `████████████░░░` 80.1% |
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

_As of 2026-12-18 16:27 UTC (updated with every claim, renew and batch commit; a claim expires 48 h after its last renew)._

| who | working on now | batches finished |
|---|---|---:|
| briank9 | 22: near2_092, near2_093, near2_094, near2_095, near2_096, near2_097, near2_098, near2_099, near2_100, near2_101, near2_102, near2_103 ... | 2,762 |
| briank10 | 105: wwise_469, wwise_470, wwise_471, wwise_484, wwise_485, wwise_486, wwise_493, wwise_494, wwise_495, wwise_499, wwise_500, wwise_501 ... | 402 |
| Bryman360 | 10: near2_078, near2_079, near2_080, near2_081, near2_082, near2_083, near2_084, near2_085, near2_086, near2_087 | 338 |
| jar311 | 5: small_137, small_138, small_139, small_140, small_141 | 157 |
| Steve | 44: far_009, far_010, far_011, far_012, unlisted_1004, unlisted_1023, unlisted_1050, unlisted_1058, unlisted_1087, unlisted_1192, unlisted_1460, unlisted_1486 ... | 17 |
| BumJamas2 | 6: near2_010, near2_012, near2_088, near2_089, near2_090, near2_091 | 10 |

## Latest matches

| address | function | bytes |
|---|---|---:|
| [009db5b0](../matched/009db5b0_Sound_SetStateBits.cpp) | `Wwise::Sound_SetStateBits` | 197 |
| [009cca20](../matched/009cca20_Obj_ReleaseSlotsAndSetState.cpp) | `Wwise::Obj_ReleaseSlotsAndSetState` | 198 |
| [009d9ae0](../matched/009d9ae0_Wwise_Audio_PostEventChecked.cpp) | `Wwise::Audio_PostEventChecked` | 212 |
| [009ce780](../matched/009ce780_Wwise_AkStream_InitAndAllocBuffer.cpp) | `Wwise::AkStream_InitAndAllocBuffer` | 205 |
| [009d9810](../matched/009d9810_Wwise_FUN_009d9810.cpp) | `Wwise_FUN_009d9810` | 205 |
| [0098dde0](../matched/0098dde0_Wwise_Audio_EnumStreamDevices.cpp) | `Wwise::Audio_EnumStreamDevices` | 205 |
| [0099e830](../matched/0099e830_ObjList_FreeMatchingEntries.cpp) | `Wwise::ObjList_FreeMatchingEntries` | 201 |
| [009b4080](../matched/009b4080_Stream_ParseTaggedRecord.cpp) | `Wwise::Stream_ParseTaggedRecord` | 201 |
| [009b92a0](../matched/009b92a0_Node_SetChannelsEnabled.cpp) | `Wwise::Node_SetChannelsEnabled` | 201 |
| [009b4400](../matched/009b4400_Wwise_Node_ComputeTotalWeight.cpp) | `Wwise::Node_ComputeTotalWeight` | 185 |
| [009976a0](../matched/009976a0_Wwise_Obj_InitWithCriticalSections.cpp) | `Wwise::Obj_InitWithCriticalSections` | 189 |
| [009ca5f0](../matched/009ca5f0_Wwise_Obj_ResolveAndDispatchNode.cpp) | `Wwise::Obj_ResolveAndDispatchNode` | 187 |
| [009bc850](../matched/009bc850_Wwise_Mix_ComputeVolumeDb.cpp) | `Wwise::Mix_ComputeVolumeDb` | 195 |
| [009f5d00](../matched/009f5d00_Wwise_Vec_ScaleFloats.cpp) | `Wwise::Vec_ScaleFloats` | 195 |
| [009dbcc0](../matched/009dbcc0_Wwise_FUN_009dbcc0.cpp) | `Wwise_FUN_009dbcc0` | 193 |
