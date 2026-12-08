# Matching progress

_Updated 2026-12-07 23:06 by `tools/match/progress.py`. Every number here is re-verified: each function was recompiled with VS2005 and compared byte for byte with the original Shadowrun.exe._

| | done | total | |
|---|---:|---:|---|
| **Functions** | 15,105 | 25,919 | `████████████░░░░░░░░` 58.28% |
| **Code bytes** | 1,153,907 | 5,688,196 | `████░░░░░░░░░░░░░░░░` 20.29% |
| Close (90-99.9%) | 88 | | |

## Over time

![history](history.svg)

Recent pace: **164 functions/hour** (at this pace the remaining 10,814 would take ~3 days).

## By function size

| size (bytes) | done | total | |
|---|---:|---:|---|
| 0-15 | 2,424 | 2,494 | `███████████████` 97.2% |
| 16-63 | 7,403 | 8,816 | `█████████████░░` 84.0% |
| 64-127 | 2,166 | 5,335 | `██████░░░░░░░░░` 40.6% |
| 128-511 | 2,998 | 6,926 | `██████░░░░░░░░░` 43.3% |
| 512-2047 | 114 | 2,041 | `█░░░░░░░░░░░░░░` 5.6% |
| 2048+ | 0 | 307 | `░░░░░░░░░░░░░░░` 0.0% |

## By game area (largest 25, by name prefix)

| area | done | total | |
|---|---:|---:|---|
| `Obj` | 948 | 1,596 | `█████████░░░░░░` 59.4% |
| `std::bad_alloc` | 983 | 1,381 | `███████████░░░░` 71.2% |
| `Wrap` | 862 | 983 | `█████████████░░` 87.7% |
| `unnamed (FUN_...)` | 463 | 954 | `███████░░░░░░░░` 48.5% |
| `Class` | 384 | 646 | `█████████░░░░░░` 59.4% |
| `Vec` | 420 | 590 | `███████████░░░░` 71.2% |
| `List` | 373 | 506 | `███████████░░░░` 73.7% |
| `Global` | 417 | 455 | `██████████████░` 91.6% |
| `Tree` | 404 | 452 | `█████████████░░` 89.4% |
| `w` | 374 | 436 | `█████████████░░` 85.8% |
| `Array` | 266 | 373 | `███████████░░░░` 71.3% |
| `Table` | 158 | 297 | `████████░░░░░░░` 53.2% |
| `Xui` | 183 | 295 | `█████████░░░░░░` 62.0% |
| `std::length_error` | 225 | 227 | `███████████████` 99.1% |
| `Stub` | 218 | 220 | `███████████████` 99.1% |
| `Vector` | 172 | 215 | `████████████░░░` 80.0% |
| `Thunk` | 188 | 212 | `█████████████░░` 88.7% |
| `Net` | 50 | 202 | `████░░░░░░░░░░░` 24.8% |
| `Map` | 136 | 201 | `██████████░░░░░` 67.7% |
| `Init` | 151 | 182 | `████████████░░░` 83.0% |
| `Handle` | 126 | 161 | `████████████░░░` 78.3% |
| `sr::Biped` | 71 | 154 | `███████░░░░░░░░` 46.1% |
| `Singleton` | 136 | 150 | `██████████████░` 90.7% |
| `Pool` | 49 | 133 | `██████░░░░░░░░░` 36.8% |
| `Anim` | 16 | 123 | `██░░░░░░░░░░░░░` 13.0% |

## Who is working on what

| who | claimed batches |
|---|---|
| Bryman360 | 30: big_506, big_507, big_508, big_511, big_516, big_517, big_518, big_521, big_526, big_527, big_530, big_533 ... |
| briank9 | 703: big_009, big_010, big_011, big_012, big_013, big_014, big_015, big_016, big_017, big_018, big_019, big_020 ... |

## Latest matches

| address | function | bytes |
|---|---|---:|
| [00ae69f0](../matched/00ae69f0_Points_CopyAndProcessTemp.cpp) | `Points_CopyAndProcessTemp` | 179 |
| [007a8f90](../matched/007a8f90_Class_ComputeVisibilityFactor.cpp) | `Class_ComputeVisibilityFactor` | 179 |
| [00653140](../matched/00653140_Netlib_CMessageBasedQosProber_vf04.cpp) | `Netlib::CMessageBasedQosProber::vf04` | 180 |
| [00b3b1d0](../matched/00b3b1d0_Clip_PlaneTestRange.cpp) | `Clip_PlaneTestRange` | 177 |
| [0073c560](../matched/0073c560_std_bad_alloc_ctor_dtor.cpp) | `std::bad_alloc::ctor_dtor` | 179 |
| [0072e420](../matched/0072e420_sr_srVoiceManager_vf0E.cpp) | `sr::srVoiceManager::vf0E` | 177 |
| [0072dec0](../matched/0072dec0_Audio_RenderAndSendHiveRequest.cpp) | `Audio_RenderAndSendHiveRequest` | 177 |
| [006fb6f0](../matched/006fb6f0_Queue_SwapAndFlush.cpp) | `Queue_SwapAndFlush` | 177 |
| [00601950](../matched/00601950_State_CopyFrom.cpp) | `State_CopyFrom` | 177 |
| [005d48e0](../matched/005d48e0_Array_MergeFlagBits36.cpp) | `Array_MergeFlagBits36` | 177 |
| [0060f7b0](../matched/0060f7b0_Phantom_CreateAabb.cpp) | `Phantom_CreateAabb` | 180 |
| [006a1a30](../matched/006a1a30_Session_ConfigureByRole.cpp) | `Session_ConfigureByRole` | 179 |
| [00b192f0](../matched/00b192f0_Vec_InsertRange.cpp) | `Vec_InsertRange` | 178 |
| [009249f0](../matched/009249f0_Grid_FindRectContaining.cpp) | `Grid_FindRectContaining` | 178 |
| [006801a0](../matched/006801a0_Netlib_Transaction_ctor_dtor.cpp) | `Netlib::Transaction::ctor_dtor` | 179 |
