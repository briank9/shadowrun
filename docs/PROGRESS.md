# Matching progress

_Updated 2026-12-19 14:27 by `tools/match/progress.py`. Every number here is re-verified: each function was recompiled with its original compiler (VS2005, or VS .NET 2003 for Wwise) and compared byte for byte with the original Shadowrun.exe._

| | done | total | |
|---|---:|---:|---|
| **Functions** | 65,181 | 71,469 | `██████████████████░░` 91.20% |
| **Code bytes** | 5,064,800 | 8,337,827 | `████████████░░░░░░░░` 60.74% |
| Close (90-99.9%) | 483 | | |

## Over time

![history](history.svg?v=65181)

Recent pace: **23 functions/hour** (at this pace the remaining 6,288 would take ~11 days).

## By function size

![by function size](sizes.svg?v=65181)

| size (bytes) | done | total | |
|---|---:|---:|---|
| 0-15 | 21,191 | 21,393 | `███████████████` 99.1% |
| 16-63 | 26,861 | 28,155 | `██████████████░` 95.4% |
| 64-127 | 8,397 | 9,991 | `█████████████░░` 84.0% |
| 128-511 | 7,204 | 9,061 | `████████████░░░` 79.5% |
| 512-2047 | 1,459 | 2,480 | `█████████░░░░░░` 58.8% |
| 2048+ | 69 | 389 | `███░░░░░░░░░░░░` 17.7% |

## Top contributors

![top contributors](top_contributors.svg?v=65181)


## By game area (largest 25, by name prefix)

| area | done | total | |
|---|---:|---:|---|
| `unnamed (FUN_...)` | 25,650 | 26,741 | `██████████████░` 95.9% |
| `Havok` | 5,949 | 7,343 | `████████████░░░` 81.0% |
| `StaticInit` | 7,283 | 7,289 | `███████████████` 99.9% |
| `Wwise` | 3,660 | 4,262 | `█████████████░░` 85.9% |
| `Obj` | 1,403 | 1,510 | `██████████████░` 92.9% |
| `std::bad_alloc` | 1,299 | 1,380 | `██████████████░` 94.1% |
| `Wrap` | 936 | 971 | `██████████████░` 96.4% |
| `Class` | 582 | 617 | `██████████████░` 94.3% |
| `Vec` | 465 | 495 | `██████████████░` 93.9% |
| `List` | 464 | 490 | `██████████████░` 94.7% |
| `Global` | 447 | 455 | `███████████████` 98.2% |
| `Tree` | 447 | 448 | `███████████████` 99.8% |
| `w` | 397 | 411 | `██████████████░` 96.6% |
| `Array` | 306 | 328 | `██████████████░` 93.3% |
| `Xui` | 278 | 295 | `██████████████░` 94.2% |
| `Table` | 254 | 278 | `██████████████░` 91.4% |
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

_As of 2026-12-19 19:40 UTC (updated with every claim, renew and batch commit; a claim expires 48 h after its last renew)._

| who | working on now | batches finished |
|---|---|---:|
| briank10 | 141: fresh_0001, fresh_0002, fresh_0003, fresh_0004, fresh_0005, fresh_0006, fresh_0007, fresh_0008, fresh_0009, fresh_0010, fresh_0011, fresh_0012 ... | 2,323 |
| Steve | 31: havok_001, havok_002, havok_009, havok_010, havok_011, havok_012, havok_021, unlisted_8196, unlisted_8197, unlisted_8198, unlisted_8199, unlisted_8200 ... | 71 |
| BumJamas2 | 5: far_013, far_172, far_173, far_174, near2_104 | 20 |
| briank9 | 2: far_384, far_385 | 19 |

## Latest matches

| address | function | bytes |
|---|---|---:|
| [009dcbc0](../matched/009dcbc0_Wwise_Pick_NearestCandidate.cpp) | `Wwise::Pick_NearestCandidate` | 487 |
| [0099f430](../matched/0099f430_Wwise_Serialize_SwapTypedField.cpp) | `Wwise::Serialize_SwapTypedField` | 380 |
| [009cadf0](../matched/009cadf0_Wwise_Net_DispatchResultCode.cpp) | `Wwise::Net_DispatchResultCode` | 338 |
| [009cc770](../matched/009cc770_Wwise_Obj_ReleaseSlotHandles.cpp) | `Wwise::Obj_ReleaseSlotHandles` | 327 |
| [005559d0](../matched/005559d0_FUN_005559d0.cpp) | `FUN_005559d0` | 292 |
| [00990780](../matched/00990780_Wwise_Audio_ProcessSoundInstance.cpp) | `Wwise::Audio_ProcessSoundInstance` | 285 |
| [009c09d0](../matched/009c09d0_Wwise_Param_ApplyCurveModeSwitch.cpp) | `Wwise::Param_ApplyCurveModeSwitch` | 300 |
| [009d3340](../matched/009d3340_Wwise_Net_BuildStatePacket.cpp) | `Wwise::Net_BuildStatePacket` | 280 |
| [009a78e0](../matched/009a78e0_Wwise_Class_EmitStatSample.cpp) | `Wwise::Class_EmitStatSample` | 261 |
| [009bf5f0](../matched/009bf5f0_Wwise_Stream_InitCurveSegment.cpp) | `Wwise::Stream_InitCurveSegment` | 262 |
| [0098f4f0](../matched/0098f4f0_Wwise_FUN_0098f4f0.cpp) | `Wwise_FUN_0098f4f0` | 268 |
| [009b9630](../matched/009b9630_Wwise_Playback_SetRangeValue.cpp) | `Wwise::Playback_SetRangeValue` | 268 |
| [009a4730](../matched/009a4730_Wwise_Track_SumSegmentMetric.cpp) | `Wwise::Track_SumSegmentMetric` | 258 |
| [009cb8c0](../matched/009cb8c0_Wwise_Table_InitMatrixSlots.cpp) | `Wwise::Table_InitMatrixSlots` | 230 |
| [009a6910](../matched/009a6910_Wwise_Math_AmplitudeToDecibels_009a6910.cpp) | `Wwise::Math_AmplitudeToDecibels_009a6910` | 231 |
