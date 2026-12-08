# Matching progress

_Updated 2026-12-07 23:32 by `tools/match/progress.py`. Every number here is re-verified: each function was recompiled with VS2005 and compared byte for byte with the original Shadowrun.exe._

| | done | total | |
|---|---:|---:|---|
| **Functions** | 15,408 | 25,919 | `████████████░░░░░░░░` 59.45% |
| **Code bytes** | 1,194,666 | 5,688,196 | `████░░░░░░░░░░░░░░░░` 21.00% |
| Close (90-99.9%) | 102 | | |

## Over time

![history](history.svg)

Recent pace: **174 functions/hour** (at this pace the remaining 10,511 would take ~3 days).

## By function size

| size (bytes) | done | total | |
|---|---:|---:|---|
| 0-15 | 2,424 | 2,494 | `███████████████` 97.2% |
| 16-63 | 7,513 | 8,816 | `█████████████░░` 85.2% |
| 64-127 | 2,166 | 5,335 | `██████░░░░░░░░░` 40.6% |
| 128-511 | 3,191 | 6,926 | `███████░░░░░░░░` 46.1% |
| 512-2047 | 114 | 2,041 | `█░░░░░░░░░░░░░░` 5.6% |
| 2048+ | 0 | 307 | `░░░░░░░░░░░░░░░` 0.0% |

## By game area (largest 25, by name prefix)

| area | done | total | |
|---|---:|---:|---|
| `Obj` | 965 | 1,596 | `█████████░░░░░░` 60.5% |
| `std::bad_alloc` | 1,001 | 1,381 | `███████████░░░░` 72.5% |
| `Wrap` | 865 | 983 | `█████████████░░` 88.0% |
| `unnamed (FUN_...)` | 469 | 954 | `███████░░░░░░░░` 49.2% |
| `Class` | 391 | 646 | `█████████░░░░░░` 60.5% |
| `Vec` | 421 | 590 | `███████████░░░░` 71.4% |
| `List` | 376 | 506 | `███████████░░░░` 74.3% |
| `Global` | 418 | 455 | `██████████████░` 91.9% |
| `Tree` | 406 | 452 | `█████████████░░` 89.8% |
| `w` | 377 | 436 | `█████████████░░` 86.5% |
| `Array` | 269 | 373 | `███████████░░░░` 72.1% |
| `Table` | 162 | 297 | `████████░░░░░░░` 54.5% |
| `Xui` | 191 | 295 | `██████████░░░░░` 64.7% |
| `std::length_error` | 225 | 227 | `███████████████` 99.1% |
| `Stub` | 218 | 220 | `███████████████` 99.1% |
| `Vector` | 173 | 215 | `████████████░░░` 80.5% |
| `Thunk` | 188 | 212 | `█████████████░░` 88.7% |
| `Net` | 54 | 202 | `████░░░░░░░░░░░` 26.7% |
| `Map` | 137 | 201 | `██████████░░░░░` 68.2% |
| `Init` | 151 | 182 | `████████████░░░` 83.0% |
| `Handle` | 126 | 161 | `████████████░░░` 78.3% |
| `sr::Biped` | 72 | 154 | `███████░░░░░░░░` 46.8% |
| `Singleton` | 136 | 150 | `██████████████░` 90.7% |
| `Pool` | 52 | 133 | `██████░░░░░░░░░` 39.1% |
| `Anim` | 19 | 123 | `██░░░░░░░░░░░░░` 15.4% |

## Who is working on what

| who | claimed batches |
|---|---|
| Bryman360 | 39: big_506, big_507, big_508, big_511, big_516, big_517, big_518, big_521, big_526, big_527, big_530, big_533 ... |
| briank9 | 765: big_009, big_010, big_011, big_012, big_013, big_014, big_015, big_016, big_017, big_018, big_019, big_020 ... |

## Latest matches

| address | function | bytes |
|---|---|---:|
| [004990b0](../matched/004990b0_CritSectObj_Dtor.cpp) | `CritSectObj_Dtor` | 187 |
| [00492d90](../matched/00492d90_Queue_DrainEntries.cpp) | `Queue_DrainEntries` | 187 |
| [004879f0](../matched/004879f0_Crypto_InitKeyContainer.cpp) | `Crypto_InitKeyContainer` | 187 |
| [00467590](../matched/00467590_std_bad_alloc_ctor_dtor.cpp) | `std::bad_alloc::ctor_dtor` | 187 |
| [0043f210](../matched/0043f210_CToast_vf02.cpp) | `CToast::vf02` | 187 |
| [00436310](../matched/00436310_CStartHere_vf03.cpp) | `CStartHere::vf03` | 187 |
| [00833490](../matched/00833490_sr_ThreatObeyCommand_vf0E.cpp) | `sr::ThreatObeyCommand::vf0E` | 186 |
| [00752170](../matched/00752170_sr_srGameType_vf78.cpp) | `sr::srGameType::vf78` | 186 |
| [007c4cf0](../matched/007c4cf0_FUN_007c4cf0.cpp) | `FUN_007c4cf0` | 185 |
| [00773730](../matched/00773730_sr_srAI_vf31.cpp) | `sr::srAI::vf31` | 185 |
| [006b92c0](../matched/006b92c0_PixelStorm_BakedModule_ctor_dtor.cpp) | `PixelStorm::BakedModule::ctor_dtor` | 185 |
| [00656600](../matched/00656600_Netlib_CMessageBasedQosManager_vf03.cpp) | `Netlib::CMessageBasedQosManager::vf03` | 185 |
| [0074c010](../matched/0074c010_Net_GetConnectionStateCode.cpp) | `Net_GetConnectionStateCode` | 186 |
| [00aa4330](../matched/00aa4330_FUN_00aa4330.cpp) | `FUN_00aa4330` | 185 |
| [0091fa60](../matched/0091fa60_SharedStr_Assign.cpp) | `SharedStr_Assign` | 185 |
