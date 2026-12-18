# Matching progress

_Updated 2026-12-18 13:23 by `tools/match/progress.py`. Every number here is re-verified: each function was recompiled with its original compiler (VS2005, or VS .NET 2003 for Wwise) and compared byte for byte with the original Shadowrun.exe._

| | done | total | |
|---|---:|---:|---|
| **Functions** | 64,608 | 71,469 | `██████████████████░░` 90.40% |
| **Code bytes** | 4,957,219 | 8,337,827 | `████████████░░░░░░░░` 59.45% |
| Close (90-99.9%) | 438 | | |

## Over time

![history](history.svg?v=64608)

Recent pace: **63 functions/hour** (at this pace the remaining 6,861 would take ~5 days).

## By function size

![by function size](sizes.svg?v=64608)

| size (bytes) | done | total | |
|---|---:|---:|---|
| 0-15 | 21,163 | 21,393 | `███████████████` 98.9% |
| 16-63 | 26,665 | 28,155 | `██████████████░` 94.7% |
| 64-127 | 8,315 | 9,991 | `████████████░░░` 83.2% |
| 128-511 | 6,962 | 9,061 | `████████████░░░` 76.8% |
| 512-2047 | 1,437 | 2,480 | `█████████░░░░░░` 57.9% |
| 2048+ | 66 | 389 | `███░░░░░░░░░░░░` 17.0% |

## Top contributors

![top contributors](top_contributors.svg?v=64608)


## By game area (largest 25, by name prefix)

| area | done | total | |
|---|---:|---:|---|
| `unnamed (FUN_...)` | 25,466 | 26,741 | `██████████████░` 95.2% |
| `Havok` | 5,845 | 7,343 | `████████████░░░` 79.6% |
| `StaticInit` | 7,283 | 7,289 | `███████████████` 99.9% |
| `Wwise` | 3,546 | 4,262 | `████████████░░░` 83.2% |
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

_As of 2026-12-18 18:24 UTC (updated with every claim, renew and batch commit; a claim expires 48 h after its last renew)._

| who | working on now | batches finished |
|---|---|---:|
| briank9 | 12: near2_092, near2_093, near2_094, near2_095, near2_096, near2_097, near2_108, near2_109, near2_110, near2_111, near2_112, unlisted_6511 | 2,762 |
| briank10 | 141: unlisted_6944, unlisted_6945, unlisted_6946, unlisted_6950, unlisted_6951, unlisted_6952, unlisted_6953, unlisted_6954, unlisted_6956, unlisted_6958, unlisted_6965, unlisted_6966 ... | 541 |
| Bryman360 | 10: near2_078, near2_079, near2_080, near2_081, near2_082, near2_083, near2_084, near2_085, near2_086, near2_087 | 338 |
| jar311 | 5: small_137, small_138, small_139, small_140, small_141 | 157 |
| Steve | 44: far_009, far_010, far_011, far_012, unlisted_1004, unlisted_1023, unlisted_1050, unlisted_1058, unlisted_1087, unlisted_1192, unlisted_1460, unlisted_1486 ... | 17 |
| BumJamas2 | 6: near2_010, near2_012, near2_088, near2_089, near2_090, near2_091 | 10 |

## Latest matches

| address | function | bytes |
|---|---|---:|
| [0099dea0](../matched/0099dea0_Obj_BuildAndDispatchRecord.cpp) | `Wwise::Obj_BuildAndDispatchRecord` | 1168 |
| [009bc460](../matched/009bc460_CAkPBI_SetParam.cpp) | `Wwise::Audio_SetParamById` | 1004 |
| [009cd4f0](../matched/009cd4f0_Audio_InterpolateGainCurve.cpp) | `Wwise::Audio_InterpolateGainCurve` | 1249 |
| [009bde20](../matched/009bde20_Wwise_Obj_DestroyWithCritSection.cpp) | `Wwise::Obj_DestroyWithCritSection` | 780 |
| [009b8e00](../matched/009b8e00_Transform_ApplyOffsets.cpp) | `Wwise::Transform_ApplyOffsets` | 899 |
| [00999110](../matched/00999110_CAkBankMgr_ProcessGlobalSettingsChunk.cpp) | `Wwise::Math_PowCalc` | 940 |
| [0098cef0](../matched/0098cef0_Init_CreateSubsystemChain.cpp) | `Wwise::Init_CreateSubsystemChain` | 836 |
| [009cedd0](../matched/009cedd0_AudioStream_SwitchSource.cpp) | `Wwise::AudioStream_SwitchSource` | 683 |
| [009c20f0](../matched/009c20f0_Wwise_Audio_DispatchCommandId.cpp) | `Wwise::Audio_DispatchCommandId` | 818 |
| [009b1200](../matched/009b1200_Class_DeserializeState.cpp) | `Wwise::Class_DeserializeState` | 796 |
| [009ce030](../matched/009ce030_Audio_PollPlayback.cpp) | `Wwise::Audio_PollPlayback` | 799 |
| [009ad700](../matched/009ad700_Wwise_FUN_009ad700.cpp) | `Wwise_FUN_009ad700` | 742 |
| [009a5cd0](../matched/009a5cd0_Wwise_Audio_RegisterOrUpdateNode.cpp) | `Wwise::Audio_RegisterOrUpdateNode` | 729 |
| [009bec80](../matched/009bec80_Wwise_Voice_CreateAndStartFromHash.cpp) | `Wwise::Voice_CreateAndStartFromHash` | 716 |
| [009d6880](../matched/009d6880_Stream_AllocBufferCopy.cpp) | `Wwise::Stream_AllocBufferCopy` | 746 |
