# Matching progress

_Updated 2026-12-08 00:05 by `tools/match/progress.py`. Every number here is re-verified: each function was recompiled with VS2005 and compared byte for byte with the original Shadowrun.exe._

| | done | total | |
|---|---:|---:|---|
| **Functions** | 15,795 | 25,919 | `████████████░░░░░░░░` 60.94% |
| **Code bytes** | 1,240,550 | 5,688,196 | `████░░░░░░░░░░░░░░░░` 21.81% |
| Close (90-99.9%) | 113 | | |

## Over time

![history](history.svg)

Recent pace: **110 functions/hour** (at this pace the remaining 10,124 would take ~4 days).

## By function size

![by function size](sizes.svg)

| size (bytes) | done | total | |
|---|---:|---:|---|
| 0-15 | 2,424 | 2,494 | `███████████████` 97.2% |
| 16-63 | 7,721 | 8,816 | `█████████████░░` 87.6% |
| 64-127 | 2,166 | 5,335 | `██████░░░░░░░░░` 40.6% |
| 128-511 | 3,370 | 6,926 | `███████░░░░░░░░` 48.7% |
| 512-2047 | 114 | 2,041 | `█░░░░░░░░░░░░░░` 5.6% |
| 2048+ | 0 | 307 | `░░░░░░░░░░░░░░░` 0.0% |

## Top contributors

![top contributors](contributors.svg)


## By game area (largest 25, by name prefix)

| area | done | total | |
|---|---:|---:|---|
| `Obj` | 995 | 1,596 | `█████████░░░░░░` 62.3% |
| `std::bad_alloc` | 1,006 | 1,381 | `███████████░░░░` 72.8% |
| `Wrap` | 868 | 983 | `█████████████░░` 88.3% |
| `unnamed (FUN_...)` | 476 | 954 | `███████░░░░░░░░` 49.9% |
| `Class` | 400 | 646 | `█████████░░░░░░` 61.9% |
| `Vec` | 428 | 590 | `███████████░░░░` 72.5% |
| `List` | 383 | 506 | `███████████░░░░` 75.7% |
| `Global` | 419 | 455 | `██████████████░` 92.1% |
| `Tree` | 407 | 452 | `██████████████░` 90.0% |
| `w` | 388 | 436 | `█████████████░░` 89.0% |
| `Array` | 277 | 373 | `███████████░░░░` 74.3% |
| `Table` | 165 | 297 | `████████░░░░░░░` 55.6% |
| `Xui` | 198 | 295 | `██████████░░░░░` 67.1% |
| `std::length_error` | 225 | 227 | `███████████████` 99.1% |
| `Stub` | 218 | 220 | `███████████████` 99.1% |
| `Vector` | 174 | 215 | `████████████░░░` 80.9% |
| `Thunk` | 189 | 212 | `█████████████░░` 89.2% |
| `Net` | 57 | 202 | `████░░░░░░░░░░░` 28.2% |
| `Map` | 140 | 201 | `██████████░░░░░` 69.7% |
| `Init` | 152 | 182 | `█████████████░░` 83.5% |
| `Handle` | 130 | 161 | `████████████░░░` 80.7% |
| `sr::Biped` | 73 | 154 | `███████░░░░░░░░` 47.4% |
| `Singleton` | 137 | 150 | `██████████████░` 91.3% |
| `Pool` | 54 | 133 | `██████░░░░░░░░░` 40.6% |
| `Anim` | 20 | 123 | `██░░░░░░░░░░░░░` 16.3% |

## Who is working on what

| who | claimed batches |
|---|---|
| Bryman360 | 72: big_506, big_507, big_508, big_511, big_516, big_517, big_518, big_521, big_526, big_527, big_530, big_533 ... |
| briank9 | 804: big_009, big_010, big_011, big_012, big_013, big_014, big_015, big_016, big_017, big_018, big_019, big_020 ... |

## Latest matches

| address | function | bytes |
|---|---|---:|
| [004d7210](../matched/004d7210_Adept_VoiceManager_ctor_dtor.cpp) | `Adept::VoiceManager::ctor_dtor` | 193 |
| [0049a2c0](../matched/0049a2c0_Queue_DrainEntries.cpp) | `Queue_DrainEntries` | 193 |
| [00bc7330](../matched/00bc7330_Generic_HeapTier_ctor_dtor.cpp) | `Generic::HeapTier::ctor_dtor` | 58 |
| [00bab62b](../matched/00bab62b_Rec_CopySevenDwords.cpp) | `Rec_CopySevenDwords` | 58 |
| [00ba393d](../matched/00ba393d_Slot_SetIndexAndBind.cpp) | `Slot_SetIndexAndBind` | 58 |
| [00ba187a](../matched/00ba187a_Parse_CommaSeparatedPair.cpp) | `Parse_CommaSeparatedPair` | 193 |
| [00ba15f4](../matched/00ba15f4_w_memcpy.cpp) | `w_memcpy` | 58 |
| [00ba0063](../matched/00ba0063_Pool_AllocTwoArrays.cpp) | `Pool_AllocTwoArrays` | 58 |
| [00b9df2c](../matched/00b9df2c_Ring_TryAdvance.cpp) | `Ring_TryAdvance` | 58 |
| [00b9de5f](../matched/00b9de5f_Range_SetIndexFromFlags.cpp) | `Range_SetIndexFromFlags` | 58 |
| [00aa1190](../matched/00aa1190_Havok_ReadInitialTransformAndLocks.cpp) | `Havok_ReadInitialTransformAndLocks` | 193 |
| [00988030](../matched/00988030_Session_ReleaseHandleLocked.cpp) | `Session_ReleaseHandleLocked` | 58 |
| [008ef340](../matched/008ef340_Array_FindPairValue.cpp) | `Array_FindPairValue` | 58 |
| [008c7c00](../matched/008c7c00_sr_ObjectAnimStateEngine_vf23.cpp) | `sr::ObjectAnimStateEngine::vf23` | 58 |
| [00882bd0](../matched/00882bd0_Singleton_ReleasePair_01959D14.cpp) | `Singleton_ReleasePair_01959D14` | 58 |
