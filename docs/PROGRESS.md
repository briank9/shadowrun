# Matching progress

_Updated 2026-12-07 21:49 by `tools/match/progress.py`. Every number here is re-verified: each function was recompiled with VS2005 and compared byte for byte with the original Shadowrun.exe._

| | done | total | |
|---|---:|---:|---|
| **Functions** | 14,766 | 25,919 | `███████████░░░░░░░░░` 56.97% |
| **Code bytes** | 1,096,440 | 5,688,196 | `████░░░░░░░░░░░░░░░░` 19.28% |
| Close (90-99.9%) | 76 | | |

## Over time

![history](history.svg)

Recent pace: **341 functions/hour** (at this pace the remaining 11,153 would take ~1 days).

## By function size

| size (bytes) | done | total | |
|---|---:|---:|---|
| 0-15 | 2,424 | 2,494 | `███████████████` 97.2% |
| 16-63 | 7,403 | 8,816 | `█████████████░░` 84.0% |
| 64-127 | 2,166 | 5,335 | `██████░░░░░░░░░` 40.6% |
| 128-511 | 2,659 | 6,926 | `██████░░░░░░░░░` 38.4% |
| 512-2047 | 114 | 2,041 | `█░░░░░░░░░░░░░░` 5.6% |
| 2048+ | 0 | 307 | `░░░░░░░░░░░░░░░` 0.0% |

## By game area (largest 25, by name prefix)

| area | done | total | |
|---|---:|---:|---|
| `Obj` | 923 | 1,596 | `█████████░░░░░░` 57.8% |
| `std::bad_alloc` | 962 | 1,381 | `██████████░░░░░` 69.7% |
| `Wrap` | 860 | 983 | `█████████████░░` 87.5% |
| `unnamed (FUN_...)` | 451 | 954 | `███████░░░░░░░░` 47.3% |
| `Class` | 378 | 646 | `█████████░░░░░░` 58.5% |
| `Vec` | 413 | 590 | `██████████░░░░░` 70.0% |
| `List` | 367 | 506 | `███████████░░░░` 72.5% |
| `Global` | 417 | 455 | `██████████████░` 91.6% |
| `Tree` | 403 | 452 | `█████████████░░` 89.2% |
| `w` | 374 | 436 | `█████████████░░` 85.8% |
| `Array` | 264 | 373 | `███████████░░░░` 70.8% |
| `Table` | 156 | 297 | `████████░░░░░░░` 52.5% |
| `Xui` | 181 | 295 | `█████████░░░░░░` 61.4% |
| `std::length_error` | 225 | 227 | `███████████████` 99.1% |
| `Stub` | 218 | 220 | `███████████████` 99.1% |
| `Vector` | 170 | 215 | `████████████░░░` 79.1% |
| `Thunk` | 188 | 212 | `█████████████░░` 88.7% |
| `Net` | 47 | 202 | `███░░░░░░░░░░░░` 23.3% |
| `Map` | 134 | 201 | `██████████░░░░░` 66.7% |
| `Init` | 148 | 182 | `████████████░░░` 81.3% |
| `Handle` | 126 | 161 | `████████████░░░` 78.3% |
| `sr::Biped` | 67 | 154 | `███████░░░░░░░░` 43.5% |
| `Singleton` | 136 | 150 | `██████████████░` 90.7% |
| `Pool` | 45 | 133 | `█████░░░░░░░░░░` 33.8% |
| `Anim` | 15 | 123 | `██░░░░░░░░░░░░░` 12.2% |

## Who is working on what

| who | claimed batches |
|---|---|
| briank9 | 571: big_009, big_010, big_011, big_012, big_013, big_014, big_015, big_016, big_017, big_018, big_019, big_020 ... |

## Latest matches

| address | function | bytes |
|---|---|---:|
| [00ba2e56](../matched/00ba2e56_Range_OverlapsWithNaNCheck.cpp) | `Range_OverlapsWithNaNCheck` | 161 |
| [00b8e34e](../matched/00b8e34e_XuiSetTransitionIndex.cpp) | `XuiSetTransitionIndex` | 161 |
| [00b4c9f0](../matched/00b4c9f0_Queue_AppendRecordTyped.cpp) | `Queue_AppendRecordTyped` | 161 |
| [00981fa0](../matched/00981fa0_sr_CollidablePositionUpdate_ctor_dtor.cpp) | `sr::CollidablePositionUpdate::ctor_dtor` | 161 |
| [0090a8d0](../matched/0090a8d0_sr_HUDVision_ctor_dtor.cpp) | `sr::HUDVision::ctor_dtor` | 161 |
| [008f3290](../matched/008f3290_Wrap_ResetScaleDefault.cpp) | `Wrap_ResetScaleDefault` | 161 |
| [00853870](../matched/00853870_sr_teame_ctfAttack_vf32.cpp) | `sr::teame_ctfAttack::vf32` | 162 |
| [00689430](../matched/00689430_Tree_CopyNodesRecursive.cpp) | `Tree_CopyNodesRecursive` | 157 |
| [00659c90](../matched/00659c90_Table_Init8Links.cpp) | `Table_Init8Links` | 159 |
| [00836480](../matched/00836480_sr_State_Guard_vf40.cpp) | `sr::State_Guard::vf40` | 162 |
| [00bcf050](../matched/00bcf050_DirectX_DeviceSwitchBinding_ctor_dtor.cpp) | `DirectX::DeviceSwitchBinding::ctor_dtor` | 161 |
| [00bb44d9](../matched/00bb44d9_Math_SanitizeFloats4.cpp) | `Math_SanitizeFloats4` | 161 |
| [0041b540](../matched/0041b540_std_bad_alloc_ctor_dtor.cpp) | `std::bad_alloc::ctor_dtor` | 162 |
| [00414590](../matched/00414590_Sound_ResetListenerState.cpp) | `Sound_ResetListenerState` | 162 |
| [00414350](../matched/00414350_Audio_RenderFrameCheck.cpp) | `Audio_RenderFrameCheck` | 162 |
