# Matching progress

_Updated 2026-12-17 18:28 by `tools/match/progress.py`. Every number here is re-verified: each function was recompiled with its original compiler (VS2005, or VS .NET 2003 for Wwise) and compared byte for byte with the original Shadowrun.exe._

| | done | total | |
|---|---:|---:|---|
| **Functions** | 63,766 | 71,469 | `██████████████████░░` 89.22% |
| **Code bytes** | 4,819,547 | 8,337,827 | `████████████░░░░░░░░` 57.80% |
| Close (90-99.9%) | 412 | | |

## Over time

![history](history.svg?v=63766)

Recent pace: **1,552 functions/hour** (at this pace the remaining 7,703 would take ~0 days).

## By function size

![by function size](sizes.svg?v=63766)

| size (bytes) | done | total | |
|---|---:|---:|---|
| 0-15 | 21,163 | 21,393 | `███████████████` 98.9% |
| 16-63 | 26,657 | 28,155 | `██████████████░` 94.7% |
| 64-127 | 7,822 | 9,991 | `████████████░░░` 78.3% |
| 128-511 | 6,654 | 9,061 | `███████████░░░░` 73.4% |
| 512-2047 | 1,404 | 2,480 | `████████░░░░░░░` 56.6% |
| 2048+ | 66 | 389 | `███░░░░░░░░░░░░` 17.0% |

## Top contributors

![top contributors](top_contributors.svg?v=63766)


## By game area (largest 25, by name prefix)

| area | done | total | |
|---|---:|---:|---|
| `unnamed (FUN_...)` | 25,464 | 26,741 | `██████████████░` 95.2% |
| `Havok` | 5,845 | 7,343 | `████████████░░░` 79.6% |
| `StaticInit` | 7,283 | 7,289 | `███████████████` 99.9% |
| `Wwise` | 2,732 | 4,262 | `██████████░░░░░` 64.1% |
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

_As of 2026-12-17 23:29 UTC (updated with every claim, renew and batch commit; a claim expires 48 h after its last renew)._

| who | working on now | batches finished |
|---|---|---:|
| briank9 | 1: unlisted_6511 | 2,762 |
| FiveDollarBagel | - | 746 |
| Bryman360 | 10: near2_078, near2_079, near2_080, near2_081, near2_082, near2_083, near2_084, near2_085, near2_086, near2_087 | 338 |
| briank10 | 33: wwise_199, wwise_200, wwise_201, wwise_217, wwise_218, wwise_219, wwise_226, wwise_227, wwise_228, wwise_232, wwise_233, wwise_234 ... | 201 |
| jar311 | 5: small_137, small_138, small_139, small_140, small_141 | 157 |
| Steve | 46: far_001, far_002, far_003, far_004, far_005, far_006, unlisted_1004, unlisted_1023, unlisted_1050, unlisted_1058, unlisted_1087, unlisted_1192 ... | 11 |
| BumJamas2 | 7: near2_006, near2_007, near2_008, near2_009, near2_010, near2_011, near2_012 | 5 |

## Latest matches

| address | function | bytes |
|---|---|---:|
| [009aa890](../matched/009aa890_HashBucket_InsertLocked.cpp) | `Wwise::HashBucket_InsertLocked` | 64 |
| [009b4be0](../matched/009b4be0_Obj_BroadcastVtbl24.cpp) | `Wwise::Obj_BroadcastVtbl24` | 64 |
| [0098b710](../matched/0098b710_SetObjectObstructionAndOcclusion.cpp) | `AK::SoundEngine::SetObjectObstructionAndOcclusion` | 64 |
| [00990270](../matched/00990270_List_FindByKey.cpp) | `Wwise::List_FindByKey` | 64 |
| [0098b530](../matched/0098b530_SwitchGroupNameToID.cpp) | `AK::SoundEngine::SwitchGroupNameToID` | 64 |
| [0098b570](../matched/0098b570_StateGroupNameToID.cpp) | `AK::SoundEngine::StateGroupNameToID` | 64 |
| [009c4570](../matched/009c4570_Wwise_Factory_CreateObj48.cpp) | `Wwise::Factory_CreateObj48` | 65 |
| [009b6de0](../matched/009b6de0_Wwise_Node_FindContainingKeyUpwards.cpp) | `Wwise::Node_FindContainingKeyUpwards` | 65 |
| [009aac00](../matched/009aac00_Wwise_FUN_009aac00.cpp) | `Wwise_FUN_009aac00` | 65 |
| [009af4f0](../matched/009af4f0_Wwise_Pool_AllocNode0xC_009af4f0.cpp) | `Wwise::Pool_AllocNode0xC_009af4f0` | 65 |
| [009c2030](../matched/009c2030_Wwise_Alloc_CreateObject0x34.cpp) | `Wwise::Alloc_CreateObject0x34` | 65 |
| [009a8330](../matched/009a8330_Wwise_FUN_009a8330.cpp) | `Wwise_FUN_009a8330` | 65 |
| [009a94b0](../matched/009a94b0_Wwise_Random_PickInRange.cpp) | `Wwise::Random_PickInRange` | 65 |
| [009bf2b0](../matched/009bf2b0_Wwise_Timer_SetOffsetAndDerivedRate.cpp) | `Wwise::Timer_SetOffsetAndDerivedRate` | 61 |
| [009a9a40](../matched/009a9a40_Wwise_Pool_FreeWrapper.cpp) | `Wwise::Pool_FreeWrapper` | 61 |
