# Matching progress

_Updated 2026-12-06 18:09 by `tools/match/progress.py`. Every number here is re-verified: each function was recompiled with VS2005 and compared byte for byte with the original Shadowrun.exe._

| | done | total | |
|---|---:|---:|---|
| **Functions** | 3,002 | 25,923 | `██░░░░░░░░░░░░░░░░░░` 11.58% |
| **Code bytes** | 88,839 | 5,688,002 | `░░░░░░░░░░░░░░░░░░░░` 1.56% |
| Close (90-99.9%) | 35 | | |

## Over time

![history](history.svg)

Recent pace: **339 functions/hour** (at this pace the remaining 22,921 would take ~3 days).

## By function size

| size (bytes) | done | total | |
|---|---:|---:|---|
| 0-15 | 1,907 | 2,496 | `███████████░░░░` 76.4% |
| 16-63 | 807 | 8,819 | `█░░░░░░░░░░░░░░` 9.2% |
| 64-127 | 45 | 5,335 | `░░░░░░░░░░░░░░░` 0.8% |
| 128-511 | 220 | 6,925 | `░░░░░░░░░░░░░░░` 3.2% |
| 512-2047 | 23 | 2,041 | `░░░░░░░░░░░░░░░` 1.1% |
| 2048+ | 0 | 307 | `░░░░░░░░░░░░░░░` 0.0% |

## By game area (largest 25, by name prefix)

| area | done | total | |
|---|---:|---:|---|
| `Obj` | 201 | 1,597 | `██░░░░░░░░░░░░░` 12.6% |
| `std::bad_alloc` | 8 | 1,381 | `░░░░░░░░░░░░░░░` 0.6% |
| `Wrap` | 122 | 983 | `██░░░░░░░░░░░░░` 12.4% |
| `unnamed (FUN_...)` | 102 | 954 | `██░░░░░░░░░░░░░` 10.7% |
| `Class` | 64 | 646 | `█░░░░░░░░░░░░░░` 9.9% |
| `Vec` | 8 | 590 | `░░░░░░░░░░░░░░░` 1.4% |
| `List` | 10 | 506 | `░░░░░░░░░░░░░░░` 2.0% |
| `Global` | 22 | 455 | `█░░░░░░░░░░░░░░` 4.8% |
| `Tree` | 2 | 452 | `░░░░░░░░░░░░░░░` 0.4% |
| `w` | 75 | 436 | `███░░░░░░░░░░░░` 17.2% |
| `Array` | 15 | 373 | `█░░░░░░░░░░░░░░` 4.0% |
| `Table` | 20 | 297 | `█░░░░░░░░░░░░░░` 6.7% |
| `Xui` | 4 | 294 | `░░░░░░░░░░░░░░░` 1.4% |
| `std::length_error` | 0 | 227 | `░░░░░░░░░░░░░░░` 0.0% |
| `Stub` | 161 | 221 | `███████████░░░░` 72.9% |
| `Vector` | 2 | 215 | `░░░░░░░░░░░░░░░` 0.9% |
| `Thunk` | 28 | 212 | `██░░░░░░░░░░░░░` 13.2% |
| `Net` | 4 | 202 | `░░░░░░░░░░░░░░░` 2.0% |
| `Map` | 5 | 201 | `░░░░░░░░░░░░░░░` 2.5% |
| `Init` | 7 | 182 | `█░░░░░░░░░░░░░░` 3.8% |
| `Handle` | 4 | 161 | `░░░░░░░░░░░░░░░` 2.5% |
| `sr::Biped` | 20 | 154 | `██░░░░░░░░░░░░░` 13.0% |
| `Singleton` | 3 | 150 | `░░░░░░░░░░░░░░░` 2.0% |
| `Pool` | 0 | 133 | `░░░░░░░░░░░░░░░` 0.0% |
| `Anim` | 4 | 123 | `░░░░░░░░░░░░░░░` 3.3% |

## Who is working on what

| who | claimed batches |
|---|---|
| briank9 | 86: big_009, big_010, big_011, big_012, big_013, big_014, big_015, big_016, big_017, big_018, big_019, big_020 ... |

## Latest matches

| address | function | bytes |
|---|---|---:|
| [00668fa0](../matched/00668fa0_w_CreateEventA.cpp) | `w_CreateEventA` | 27 |
| [00675050](../matched/00675050_PC_XInputController_vf07.cpp) | `PC::XInputController::vf07` | 27 |
| [0045cbb0](../matched/0045cbb0_CSRResourceManager_vf04.cpp) | `CSRResourceManager::vf04` | 27 |
| [006b3770](../matched/006b3770_Obj_DestroyCriticalSection.cpp) | `Obj_DestroyCriticalSection` | 132 |
| [00454780](../matched/00454780_w__itow_s.cpp) | `w__itow_s` | 27 |
| [00679b10](../matched/00679b10_Wrap_0069d440.cpp) | `Wrap_0069d440` | 27 |
| [00674bd0](../matched/00674bd0_PC_DXController_vf03.cpp) | `PC::DXController::vf03` | 27 |
| [00667d00](../matched/00667d00_List_RemoveAndSetSentinel.cpp) | `List_RemoveAndSetSentinel` | 27 |
| [00454760](../matched/00454760_w__itow_s.cpp) | `w__itow_s` | 27 |
| [005d9200](../matched/005d9200_Math_ComputeDirFromAngles_005d9200.cpp) | `Math_ComputeDirFromAngles_005d9200` | 132 |
| [0043cb50](../matched/0043cb50_CGameTypeListPref_vf03.cpp) | `CGameTypeListPref::vf03` | 27 |
| [005363e0](../matched/005363e0_DirectX_Mixer_vf02.cpp) | `DirectX::Mixer::vf02` | 27 |
| [004beb50](../matched/004beb50_Vec4_Add.cpp) | `Vec4_Add` | 132 |
| [006b2b10](../matched/006b2b10_List_FindActiveByKey.cpp) | `List_FindActiveByKey` | 132 |
| [00666fd0](../matched/00666fd0_Obj_IsBusyFlags.cpp) | `Obj_IsBusyFlags` | 27 |
