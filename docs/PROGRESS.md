# Matching progress

_Updated 2026-12-06 19:03 by `tools/match/progress.py`. Every number here is re-verified: each function was recompiled with VS2005 and compared byte for byte with the original Shadowrun.exe._

| | done | total | |
|---|---:|---:|---|
| **Functions** | 4,120 | 25,923 | `███░░░░░░░░░░░░░░░░░` 15.89% |
| **Code bytes** | 154,099 | 5,688,002 | `█░░░░░░░░░░░░░░░░░░░` 2.71% |
| Close (90-99.9%) | 44 | | |

## Over time

![history](history.svg)

Recent pace: **615 functions/hour** (at this pace the remaining 21,803 would take ~1 days).

## By function size

| size (bytes) | done | total | |
|---|---:|---:|---|
| 0-15 | 1,907 | 2,496 | `███████████░░░░` 76.4% |
| 16-63 | 1,650 | 8,819 | `███░░░░░░░░░░░░` 18.7% |
| 64-127 | 60 | 5,335 | `░░░░░░░░░░░░░░░` 1.1% |
| 128-511 | 480 | 6,925 | `█░░░░░░░░░░░░░░` 6.9% |
| 512-2047 | 23 | 2,041 | `░░░░░░░░░░░░░░░` 1.1% |
| 2048+ | 0 | 307 | `░░░░░░░░░░░░░░░` 0.0% |

## By game area (largest 25, by name prefix)

| area | done | total | |
|---|---:|---:|---|
| `Obj` | 322 | 1,597 | `███░░░░░░░░░░░░` 20.2% |
| `std::bad_alloc` | 107 | 1,381 | `█░░░░░░░░░░░░░░` 7.7% |
| `Wrap` | 185 | 983 | `███░░░░░░░░░░░░` 18.8% |
| `unnamed (FUN_...)` | 130 | 954 | `██░░░░░░░░░░░░░` 13.6% |
| `Class` | 99 | 646 | `██░░░░░░░░░░░░░` 15.3% |
| `Vec` | 15 | 590 | `░░░░░░░░░░░░░░░` 2.5% |
| `List` | 47 | 506 | `█░░░░░░░░░░░░░░` 9.3% |
| `Global` | 26 | 455 | `█░░░░░░░░░░░░░░` 5.7% |
| `Tree` | 69 | 452 | `██░░░░░░░░░░░░░` 15.3% |
| `w` | 109 | 436 | `████░░░░░░░░░░░` 25.0% |
| `Array` | 24 | 373 | `█░░░░░░░░░░░░░░` 6.4% |
| `Table` | 33 | 297 | `██░░░░░░░░░░░░░` 11.1% |
| `Xui` | 27 | 294 | `█░░░░░░░░░░░░░░` 9.2% |
| `std::length_error` | 0 | 227 | `░░░░░░░░░░░░░░░` 0.0% |
| `Stub` | 163 | 221 | `███████████░░░░` 73.8% |
| `Vector` | 7 | 215 | `░░░░░░░░░░░░░░░` 3.3% |
| `Thunk` | 36 | 212 | `███░░░░░░░░░░░░` 17.0% |
| `Net` | 15 | 202 | `█░░░░░░░░░░░░░░` 7.4% |
| `Map` | 8 | 201 | `█░░░░░░░░░░░░░░` 4.0% |
| `Init` | 14 | 182 | `█░░░░░░░░░░░░░░` 7.7% |
| `Handle` | 4 | 161 | `░░░░░░░░░░░░░░░` 2.5% |
| `sr::Biped` | 26 | 154 | `███░░░░░░░░░░░░` 16.9% |
| `Singleton` | 4 | 150 | `░░░░░░░░░░░░░░░` 2.7% |
| `Pool` | 6 | 133 | `█░░░░░░░░░░░░░░` 4.5% |
| `Anim` | 7 | 123 | `█░░░░░░░░░░░░░░` 5.7% |

## Who is working on what

| who | claimed batches |
|---|---|
| briank9 | 185: big_009, big_010, big_011, big_012, big_013, big_014, big_015, big_016, big_017, big_018, big_019, big_020 ... |

## Latest matches

| address | function | bytes |
|---|---|---:|
| [008bf7b0](../matched/008bf7b0_sr_ReloadComboHolder_vf10.cpp) | `sr::ReloadComboHolder::vf10` | 135 |
| [00675980](../matched/00675980_PC_DInput_vf0D.cpp) | `PC::DInput::vf0D` | 37 |
| [004eeaf0](../matched/004eeaf0_Adept_NetworkWatchdogThread_ctor_dtor.cpp) | `Adept::NetworkWatchdogThread::ctor_dtor` | 37 |
| [00675160](../matched/00675160_PC_KeyboardMouseInputController_vf05.cpp) | `PC::KeyboardMouseInputController::vf05` | 37 |
| [004e54d0](../matched/004e54d0_Adept_GameType_vf25.cpp) | `Adept::GameType::vf25` | 37 |
| [00673d50](../matched/00673d50_Dtor_ReleaseHandleAndBuffer.cpp) | `Dtor_ReleaseHandleAndBuffer` | 37 |
| [004da3a0](../matched/004da3a0_w_VirtualAlloc.cpp) | `w_VirtualAlloc` | 37 |
| [0065bc70](../matched/0065bc70_List_ContainsByFind.cpp) | `List_ContainsByFind` | 37 |
| [0083c270](../matched/0083c270_sr_State_Investigate_vf37.cpp) | `sr::State_Investigate::vf37` | 135 |
| [004beb20](../matched/004beb20_Fill_Vec4Dwords.cpp) | `Fill_Vec4Dwords` | 37 |
| [00ba4851](../matched/00ba4851_Obj_CopyBlock16Dwords_B.cpp) | `Obj_CopyBlock16Dwords_B` | 36 |
| [00ba3a49](../matched/00ba3a49_Obj_CallVirtualStatus.cpp) | `Obj_CallVirtualStatus` | 36 |
| [00ba3a25](../matched/00ba3a25_Xui_ForwardCallCheckHr.cpp) | `Xui_ForwardCallCheckHr` | 36 |
| [006563e0](../matched/006563e0_Netlib_CQosManager_vf00.cpp) | `Netlib::CQosManager::vf00` | 37 |
| [00ba326f](../matched/00ba326f_Struct_ResetFields.cpp) | `Struct_ResetFields` | 36 |
