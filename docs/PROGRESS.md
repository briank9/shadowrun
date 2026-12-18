# Matching progress

_Updated 2026-12-18 00:09 by `tools/match/progress.py`. Every number here is re-verified: each function was recompiled with its original compiler (VS2005, or VS .NET 2003 for Wwise) and compared byte for byte with the original Shadowrun.exe._

| | done | total | |
|---|---:|---:|---|
| **Functions** | 64,194 | 71,469 | `██████████████████░░` 89.82% |
| **Code bytes** | 4,855,447 | 8,337,827 | `████████████░░░░░░░░` 58.23% |
| Close (90-99.9%) | 432 | | |

## Over time

![history](history.svg?v=64194)

Recent pace: **424 functions/hour** (at this pace the remaining 7,275 would take ~1 days).

## By function size

![by function size](sizes.svg?v=64194)

| size (bytes) | done | total | |
|---|---:|---:|---|
| 0-15 | 21,163 | 21,393 | `███████████████` 98.9% |
| 16-63 | 26,665 | 28,155 | `██████████████░` 94.7% |
| 64-127 | 8,242 | 9,991 | `████████████░░░` 82.5% |
| 128-511 | 6,654 | 9,061 | `███████████░░░░` 73.4% |
| 512-2047 | 1,404 | 2,480 | `████████░░░░░░░` 56.6% |
| 2048+ | 66 | 389 | `███░░░░░░░░░░░░` 17.0% |

## Top contributors

![top contributors](top_contributors.svg?v=64194)


## By game area (largest 25, by name prefix)

| area | done | total | |
|---|---:|---:|---|
| `unnamed (FUN_...)` | 25,464 | 26,741 | `██████████████░` 95.2% |
| `Havok` | 5,845 | 7,343 | `████████████░░░` 79.6% |
| `StaticInit` | 7,283 | 7,289 | `███████████████` 99.9% |
| `Wwise` | 3,149 | 4,262 | `███████████░░░░` 73.9% |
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

_As of 2026-12-18 05:15 UTC (updated with every claim, renew and batch commit; a claim expires 48 h after its last renew)._

| who | working on now | batches finished |
|---|---|---:|
| briank9 | 1: unlisted_6511 | 2,762 |
| Bryman360 | 10: near2_078, near2_079, near2_080, near2_081, near2_082, near2_083, near2_084, near2_085, near2_086, near2_087 | 338 |
| briank10 | 39: wwise_451, wwise_452, wwise_453, wwise_460, wwise_461, wwise_462, wwise_463, wwise_464, wwise_465, wwise_466, wwise_467, wwise_468 ... | 210 |
| jar311 | 5: small_137, small_138, small_139, small_140, small_141 | 157 |
| Steve | 46: far_001, far_002, far_003, far_004, far_005, far_006, unlisted_1004, unlisted_1023, unlisted_1050, unlisted_1058, unlisted_1087, unlisted_1192 ... | 11 |
| BumJamas2 | 7: near2_006, near2_007, near2_008, near2_009, near2_010, near2_011, near2_012 | 5 |

## Latest matches

| address | function | bytes |
|---|---|---:|
| [009ac600](../matched/009ac600_Wwise_Pool_AllocNode8.cpp) | `Wwise::Pool_AllocNode8` | 111 |
| [009b62c0](../matched/009b62c0_Wwise_Event_PostCode64AndSetGain.cpp) | `Wwise::Event_PostCode64AndSetGain` | 111 |
| [0099f070](../matched/0099f070_Wwise_Array_RemoveValueAndFree.cpp) | `Wwise::Array_RemoveValueAndFree` | 111 |
| [00997520](../matched/00997520_Wwise_Array_ReleaseObjectsAndFree.cpp) | `Wwise::Array_ReleaseObjectsAndFree` | 111 |
| [009b1520](../matched/009b1520_Wwise_Cleanup_ReleaseAudioPools.cpp) | `Wwise::Cleanup_ReleaseAudioPools` | 111 |
| [009b7440](../matched/009b7440_Wwise_Obj_BroadcastSignal.cpp) | `Wwise::Obj_BroadcastSignal` | 115 |
| [009b7540](../matched/009b7540_Wwise_Children_ForEachVf9cNonZero.cpp) | `Wwise::Children_ForEachVf9cNonZero` | 115 |
| [009b74c0](../matched/009b74c0_Wwise_Children_ForEachVf94NonZero.cpp) | `Wwise::Children_ForEachVf94NonZero` | 115 |
| [00995910](../matched/00995910_Wwise_Pool_FindOrAllocateNode.cpp) | `Wwise::Pool_FindOrAllocateNode` | 115 |
| [009c4bf0](../matched/009c4bf0_Wwise_FUN_009c4bf0.cpp) | `Wwise_FUN_009c4bf0` | 114 |
| [009c90b0](../matched/009c90b0_Wwise_Audio_ForEachMatchingId.cpp) | `Wwise::Audio_ForEachMatchingId` | 114 |
| [009c9030](../matched/009c9030_Wwise_Handles_ForEachMatchingIdApply.cpp) | `Wwise::Handles_ForEachMatchingIdApply` | 114 |
| [009c9130](../matched/009c9130_Wwise_Handles_ForEachMatchingIdApplyB.cpp) | `Wwise::Handles_ForEachMatchingIdApplyB` | 114 |
| [009c8fb0](../matched/009c8fb0_Wwise_Handles_ForEachMatchingNotify.cpp) | `Wwise::Handles_ForEachMatchingNotify` | 114 |
| [009c91b0](../matched/009c91b0_Wwise_Handles_ForEachMatchingIdNotify.cpp) | `Wwise::Handles_ForEachMatchingIdNotify` | 114 |
