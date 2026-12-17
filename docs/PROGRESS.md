# Matching progress

_Updated 2026-12-17 18:17 by `tools/match/progress.py`. Every number here is re-verified: each function was recompiled with its original compiler (VS2005, or VS .NET 2003 for Wwise) and compared byte for byte with the original Shadowrun.exe._

| | done | total | |
|---|---:|---:|---|
| **Functions** | 63,614 | 71,469 | `██████████████████░░` 89.01% |
| **Code bytes** | 4,810,837 | 8,337,827 | `████████████░░░░░░░░` 57.70% |
| Close (90-99.9%) | 412 | | |

## Over time

![history](history.svg?v=63614)

Recent pace: **1,558 functions/hour** (at this pace the remaining 7,855 would take ~0 days).

## By function size

![by function size](sizes.svg?v=63614)

| size (bytes) | done | total | |
|---|---:|---:|---|
| 0-15 | 21,163 | 21,393 | `███████████████` 98.9% |
| 16-63 | 26,519 | 28,155 | `██████████████░` 94.2% |
| 64-127 | 7,808 | 9,991 | `████████████░░░` 78.2% |
| 128-511 | 6,654 | 9,061 | `███████████░░░░` 73.4% |
| 512-2047 | 1,404 | 2,480 | `████████░░░░░░░` 56.6% |
| 2048+ | 66 | 389 | `███░░░░░░░░░░░░` 17.0% |

## Top contributors

![top contributors](top_contributors.svg?v=63614)


## By game area (largest 25, by name prefix)

| area | done | total | |
|---|---:|---:|---|
| `unnamed (FUN_...)` | 25,464 | 26,741 | `██████████████░` 95.2% |
| `Havok` | 5,845 | 7,343 | `████████████░░░` 79.6% |
| `StaticInit` | 7,283 | 7,289 | `███████████████` 99.9% |
| `Wwise` | 2,589 | 4,262 | `█████████░░░░░░` 60.7% |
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

_As of 2026-12-17 23:25 UTC (updated with every claim, renew and batch commit; a claim expires 48 h after its last renew)._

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
| [00bba299](../matched/00bba299_Zlib__tr_tally.cpp) | `FUN_00bba299` | 151 |
| [0098b4b0](../matched/0098b4b0_Wwise_Msg_BuildTagAndSend.cpp) | `Wwise::Msg_BuildTagAndSend` | 56 |
| [00997ff0](../matched/00997ff0_Wwise_FUN_00997ff0.cpp) | `Wwise_FUN_00997ff0` | 56 |
| [009a9700](../matched/009a9700_Wwise_CritSection_EnterLeave.cpp) | `Wwise::CritSection_EnterLeave` | 56 |
| [0099c230](../matched/0099c230_Wwise_FUN_0099c230.cpp) | `Wwise_FUN_0099c230` | 56 |
| [009a87f0](../matched/009a87f0_Wwise_Pair_AssignFromPtr.cpp) | `Wwise::Pair_AssignFromPtr` | 56 |
| [009a7f30](../matched/009a7f30_Wwise_CritSecTrack_Insert.cpp) | `Wwise::CritSecTrack_Insert` | 56 |
| [009a8980](../matched/009a8980_Wwise_Handle_ReleaseIfFlagged.cpp) | `Wwise::Handle_ReleaseIfFlagged` | 56 |
| [0098faf0](../matched/0098faf0_Wwise_Lock_WriteWordAndCall.cpp) | `Wwise::Lock_WriteWordAndCall` | 56 |
| [009aa780](../matched/009aa780_Wwise_HashTable_InsertLocked.cpp) | `Wwise::HashTable_InsertLocked` | 56 |
| [009c0720](../matched/009c0720_Entries_NotifyType3Args.cpp) | `Wwise::Entries_NotifyType3Args` | 55 |
| [009c06e0](../matched/009c06e0_Entries_NotifyType2Args.cpp) | `Wwise::Entries_NotifyType2Args` | 55 |
| [0098b470](../matched/0098b470_SetSwitch.cpp) | `AK::SoundEngine::SetSwitch` | 56 |
| [009dbb80](../matched/009dbb80_Counter_IncrementSignal.cpp) | `Wwise::Counter_IncrementSignal` | 55 |
| [009d6160](../matched/009d6160_Obj_ResetFlagFields.cpp) | `Wwise::Obj_ResetFlagFields` | 55 |
