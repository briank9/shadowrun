# Matching progress

_Updated 2026-12-06 19:25 by `tools/match/progress.py`. Every number here is re-verified: each function was recompiled with VS2005 and compared byte for byte with the original Shadowrun.exe._

| | done | total | |
|---|---:|---:|---|
| **Functions** | 4,517 | 25,922 | `███░░░░░░░░░░░░░░░░░` 17.43% |
| **Code bytes** | 176,048 | 5,687,963 | `█░░░░░░░░░░░░░░░░░░░` 3.10% |
| Close (90-99.9%) | 42 | | |

## Over time

![history](history.svg)

Recent pace: **669 functions/hour** (at this pace the remaining 21,405 would take ~1 days).

## By function size

| size (bytes) | done | total | |
|---|---:|---:|---|
| 0-15 | 1,907 | 2,496 | `███████████░░░░` 76.4% |
| 16-63 | 1,975 | 8,818 | `███░░░░░░░░░░░░` 22.4% |
| 64-127 | 73 | 5,335 | `░░░░░░░░░░░░░░░` 1.4% |
| 128-511 | 539 | 6,925 | `█░░░░░░░░░░░░░░` 7.8% |
| 512-2047 | 23 | 2,041 | `░░░░░░░░░░░░░░░` 1.1% |
| 2048+ | 0 | 307 | `░░░░░░░░░░░░░░░` 0.0% |

## By game area (largest 25, by name prefix)

| area | done | total | |
|---|---:|---:|---|
| `Obj` | 364 | 1,597 | `███░░░░░░░░░░░░` 22.8% |
| `std::bad_alloc` | 111 | 1,381 | `█░░░░░░░░░░░░░░` 8.0% |
| `Wrap` | 191 | 983 | `███░░░░░░░░░░░░` 19.4% |
| `unnamed (FUN_...)` | 145 | 954 | `██░░░░░░░░░░░░░` 15.2% |
| `Class` | 113 | 646 | `███░░░░░░░░░░░░` 17.5% |
| `Vec` | 18 | 590 | `░░░░░░░░░░░░░░░` 3.1% |
| `List` | 50 | 506 | `█░░░░░░░░░░░░░░` 9.9% |
| `Global` | 27 | 455 | `█░░░░░░░░░░░░░░` 5.9% |
| `Tree` | 71 | 452 | `██░░░░░░░░░░░░░` 15.7% |
| `w` | 122 | 436 | `████░░░░░░░░░░░` 28.0% |
| `Array` | 35 | 373 | `█░░░░░░░░░░░░░░` 9.4% |
| `Table` | 37 | 297 | `██░░░░░░░░░░░░░` 12.5% |
| `Xui` | 32 | 294 | `██░░░░░░░░░░░░░` 10.9% |
| `std::length_error` | 0 | 227 | `░░░░░░░░░░░░░░░` 0.0% |
| `Stub` | 165 | 221 | `███████████░░░░` 74.7% |
| `Vector` | 7 | 215 | `░░░░░░░░░░░░░░░` 3.3% |
| `Thunk` | 37 | 212 | `███░░░░░░░░░░░░` 17.5% |
| `Net` | 19 | 202 | `█░░░░░░░░░░░░░░` 9.4% |
| `Map` | 8 | 201 | `█░░░░░░░░░░░░░░` 4.0% |
| `Init` | 19 | 182 | `██░░░░░░░░░░░░░` 10.4% |
| `Handle` | 5 | 161 | `░░░░░░░░░░░░░░░` 3.1% |
| `sr::Biped` | 28 | 154 | `███░░░░░░░░░░░░` 18.2% |
| `Singleton` | 4 | 150 | `░░░░░░░░░░░░░░░` 2.7% |
| `Pool` | 7 | 133 | `█░░░░░░░░░░░░░░` 5.3% |
| `Anim` | 8 | 123 | `█░░░░░░░░░░░░░░` 6.5% |

## Who is working on what

| who | claimed batches |
|---|---|
| briank9 | 219: big_009, big_010, big_011, big_012, big_013, big_014, big_015, big_016, big_017, big_018, big_019, big_020 ... |

## Latest matches

| address | function | bytes |
|---|---|---:|
| [0077cd70](../matched/0077cd70_Obj_SetActiveTarget.cpp) | `Obj_SetActiveTarget` | 40 |
| [008b2e20](../matched/008b2e20_Class_SetScaledField.cpp) | `Class_SetScaledField` | 40 |
| [00742a00](../matched/00742a00_Netlib_CreateUserIdentifier.cpp) | `Netlib_CreateUserIdentifier` | 40 |
| [00baf21f](../matched/00baf21f_Obj_CreateAndStore.cpp) | `Obj_CreateAndStore` | 40 |
| [00ba9b7b](../matched/00ba9b7b_Subsystem_TryInitOnce.cpp) | `Subsystem_TryInitOnce` | 40 |
| [0089d420](../matched/0089d420_sr_srMissionAI_vf3E.cpp) | `sr::srMissionAI::vf3E` | 40 |
| [00739940](../matched/00739940_w_InterlockedIncrement.cpp) | `w_InterlockedIncrement` | 40 |
| [008a7a70](../matched/008a7a70_Factory_CreateDialogue600.cpp) | `Factory_CreateDialogue600` | 40 |
| [0072c000](../matched/0072c000_Factory_CreateMultipassCamera.cpp) | `Factory_CreateMultipassCamera` | 40 |
| [00ba4829](../matched/00ba4829_COM_AddRefCopy.cpp) | `COM_AddRefCopy` | 40 |
| [00ba2a2e](../matched/00ba2a2e_Obj_SetIndexIfChanged.cpp) | `Obj_SetIndexIfChanged` | 40 |
| [00b81786](../matched/00b81786_Xui_IsFlag2000Set.cpp) | `Xui_IsFlag2000Set` | 40 |
| [00889880](../matched/00889880_w_InterlockedIncrement.cpp) | `w_InterlockedIncrement` | 40 |
| [00711a20](../matched/00711a20_Obj_AllocWithSizeCheck.cpp) | `Obj_AllocWithSizeCheck` | 40 |
| [00887340](../matched/00887340_Factory_CreateSegmentManager.cpp) | `Factory_CreateSegmentManager` | 40 |
