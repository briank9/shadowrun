# Matching progress

_Updated 2026-12-17 23:17 by `tools/match/progress.py`. Every number here is re-verified: each function was recompiled with its original compiler (VS2005, or VS .NET 2003 for Wwise) and compared byte for byte with the original Shadowrun.exe._

| | done | total | |
|---|---:|---:|---|
| **Functions** | 63,984 | 71,469 | `██████████████████░░` 89.53% |
| **Code bytes** | 4,835,061 | 8,337,827 | `████████████░░░░░░░░` 57.99% |
| Close (90-99.9%) | 415 | | |

## Over time

![history](history.svg?v=63984)

Recent pace: **431 functions/hour** (at this pace the remaining 7,485 would take ~1 days).

## By function size

![by function size](sizes.svg?v=63984)

| size (bytes) | done | total | |
|---|---:|---:|---|
| 0-15 | 21,163 | 21,393 | `███████████████` 98.9% |
| 16-63 | 26,665 | 28,155 | `██████████████░` 94.7% |
| 64-127 | 8,032 | 9,991 | `████████████░░░` 80.4% |
| 128-511 | 6,654 | 9,061 | `███████████░░░░` 73.4% |
| 512-2047 | 1,404 | 2,480 | `████████░░░░░░░` 56.6% |
| 2048+ | 66 | 389 | `███░░░░░░░░░░░░` 17.0% |

## Top contributors

![top contributors](top_contributors.svg?v=63984)


## By game area (largest 25, by name prefix)

| area | done | total | |
|---|---:|---:|---|
| `unnamed (FUN_...)` | 25,464 | 26,741 | `██████████████░` 95.2% |
| `Havok` | 5,845 | 7,343 | `████████████░░░` 79.6% |
| `StaticInit` | 7,283 | 7,289 | `███████████████` 99.9% |
| `Wwise` | 2,945 | 4,262 | `██████████░░░░░` 69.1% |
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

_As of 2026-12-18 04:38 UTC (updated with every claim, renew and batch commit; a claim expires 48 h after its last renew)._

| who | working on now | batches finished |
|---|---|---:|
| briank9 | 1: unlisted_6511 | 2,762 |
| Bryman360 | 10: near2_078, near2_079, near2_080, near2_081, near2_082, near2_083, near2_084, near2_085, near2_086, near2_087 | 338 |
| briank10 | 42: wwise_376, wwise_377, wwise_378, wwise_382, wwise_383, wwise_384, wwise_385, wwise_386, wwise_387, wwise_388, wwise_389, wwise_390 ... | 132 |
| jar311 | 5: small_137, small_138, small_139, small_140, small_141 | 157 |
| Steve | 46: far_001, far_002, far_003, far_004, far_005, far_006, unlisted_1004, unlisted_1023, unlisted_1050, unlisted_1058, unlisted_1087, unlisted_1192 ... | 11 |
| FiveDollarBagel | - | 15 |
| BumJamas2 | 7: near2_006, near2_007, near2_008, near2_009, near2_010, near2_011, near2_012 | 5 |

## Latest matches

| address | function | bytes |
|---|---|---:|
| [00994ea0](../matched/00994ea0_Map_ContainsLocked.cpp) | `Wwise::Map_ContainsLocked` | 82 |
| [00994d80](../matched/00994d80_Lookup_ReadFlagsForId.cpp) | `Wwise::Lookup_ReadFlagsForId` | 82 |
| [009902b0](../matched/009902b0_List_ProcessByClass0x5011.cpp) | `Wwise::List_ProcessByClass0x5011` | 82 |
| [009b4570](../matched/009b4570_Audio_SetNodeVolumeParamById.cpp) | `Wwise::Audio_SetNodeVolumeParamById` | 80 |
| [009b20e0](../matched/009b20e0_Vector_RemoveValueDword.cpp) | `Wwise::Vector_RemoveValueDword` | 81 |
| [009a7ec0](../matched/009a7ec0_Wwise_FUN_009a7ec0.cpp) | `Wwise_FUN_009a7ec0` | 81 |
| [00995280](../matched/00995280_Vec20_AppendSlot.cpp) | `Wwise::Vec20_AppendSlot` | 81 |
| [009da240](../matched/009da240_Vector4_EraseByValue.cpp) | `Wwise::Vector4_EraseByValue` | 81 |
| [009af2a0](../matched/009af2a0_Wwise_FUN_009af2a0.cpp) | `Wwise_FUN_009af2a0` | 81 |
| [009de4f0](../matched/009de4f0_CritSec_Destroy.cpp) | `Wwise::CritSec_Destroy` | 80 |
| [009c58a0](../matched/009c58a0_Wwise_FUN_009c58a0.cpp) | `Wwise_FUN_009c58a0` | 81 |
| [00993e90](../matched/00993e90_Map_LookupPairById.cpp) | `Wwise::Map_LookupPairById` | 81 |
| [009d2f60](../matched/009d2f60_Obj_ResetAndForwardVtbl.cpp) | `Wwise::Obj_ResetAndForwardVtbl` | 79 |
| [0098c740](../matched/0098c740_Obj_InitDefaults0x4C.cpp) | `Wwise::Obj_InitDefaults0x4C` | 80 |
| [0098b630](../matched/0098b630_SetGameObjectEnvironmentsValues.cpp) | `AK::SoundEngine::SetGameObjectEnvironmentsValues` | 80 |
