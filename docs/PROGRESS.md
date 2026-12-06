# Matching progress

_Updated 2026-12-06 16:29 by `tools/match/progress.py`. Every number here is re-verified: each function was recompiled with VS2005 and compared byte for byte with the original Shadowrun.exe._

| | done | total | |
|---|---:|---:|---|
| **Functions** | 2,618 | 25,923 | `██░░░░░░░░░░░░░░░░░░` 10.10% |
| **Code bytes** | 58,465 | 5,688,002 | `░░░░░░░░░░░░░░░░░░░░` 1.03% |
| Close (90-99.9%) | 27 | | |

## Over time

![history](history.svg)

Recent pace: **837 functions/hour** (at this pace the remaining 23,305 would take ~1 days).

## By function size

| size (bytes) | done | total | |
|---|---:|---:|---|
| 0-15 | 1,905 | 2,496 | `███████████░░░░` 76.3% |
| 16-63 | 528 | 8,819 | `█░░░░░░░░░░░░░░` 6.0% |
| 64-127 | 31 | 5,335 | `░░░░░░░░░░░░░░░` 0.6% |
| 128-511 | 140 | 6,925 | `░░░░░░░░░░░░░░░` 2.0% |
| 512-2047 | 14 | 2,041 | `░░░░░░░░░░░░░░░` 0.7% |
| 2048+ | 0 | 307 | `░░░░░░░░░░░░░░░` 0.0% |

## By game area (largest 25, by name prefix)

| area | done | total | |
|---|---:|---:|---|
| `Obj` | 155 | 1,597 | `█░░░░░░░░░░░░░░` 9.7% |
| `std::bad_alloc` | 6 | 1,381 | `░░░░░░░░░░░░░░░` 0.4% |
| `Wrap` | 88 | 983 | `█░░░░░░░░░░░░░░` 9.0% |
| `unnamed (FUN_...)` | 84 | 954 | `█░░░░░░░░░░░░░░` 8.8% |
| `Class` | 51 | 646 | `█░░░░░░░░░░░░░░` 7.9% |
| `Vec` | 6 | 590 | `░░░░░░░░░░░░░░░` 1.0% |
| `List` | 7 | 506 | `░░░░░░░░░░░░░░░` 1.4% |
| `Global` | 19 | 455 | `█░░░░░░░░░░░░░░` 4.2% |
| `Tree` | 2 | 452 | `░░░░░░░░░░░░░░░` 0.4% |
| `w` | 54 | 436 | `██░░░░░░░░░░░░░` 12.4% |
| `Array` | 13 | 373 | `█░░░░░░░░░░░░░░` 3.5% |
| `Table` | 13 | 297 | `█░░░░░░░░░░░░░░` 4.4% |
| `Xui` | 2 | 294 | `░░░░░░░░░░░░░░░` 0.7% |
| `std::length_error` | 0 | 227 | `░░░░░░░░░░░░░░░` 0.0% |
| `Stub` | 161 | 221 | `███████████░░░░` 72.9% |
| `Vector` | 2 | 215 | `░░░░░░░░░░░░░░░` 0.9% |
| `Thunk` | 25 | 212 | `██░░░░░░░░░░░░░` 11.8% |
| `Net` | 3 | 202 | `░░░░░░░░░░░░░░░` 1.5% |
| `Map` | 4 | 201 | `░░░░░░░░░░░░░░░` 2.0% |
| `Init` | 5 | 182 | `░░░░░░░░░░░░░░░` 2.7% |
| `Handle` | 2 | 161 | `░░░░░░░░░░░░░░░` 1.2% |
| `sr::Biped` | 18 | 154 | `██░░░░░░░░░░░░░` 11.7% |
| `Singleton` | 3 | 150 | `░░░░░░░░░░░░░░░` 2.0% |
| `Pool` | 0 | 133 | `░░░░░░░░░░░░░░░` 0.0% |
| `Anim` | 2 | 123 | `░░░░░░░░░░░░░░░` 1.6% |

## Who is working on what

| who | claimed batches |
|---|---|
| briank9 | 53: big_009, big_010, big_011, big_012, big_013, big_014, big_015, big_016, big_017, big_018, big_019, big_020 ... |

## Latest matches

| address | function | bytes |
|---|---|---:|
| [0051b6c0](../matched/0051b6c0_Adept_Cinema_ctor_dtor.cpp) | `Adept::Cinema::ctor_dtor` | 131 |
| [004a9af0](../matched/004a9af0_Anim_AnimBlender3D_vf22.cpp) | `Anim::AnimBlender3D::vf22` | 24 |
| [005abc30](../matched/005abc30_gaia_Action_Trigger_vf32.cpp) | `gaia::Action_Trigger::vf32` | 131 |
| [007a96b0](../matched/007a96b0_Wrap_SendBitstreamMessage.cpp) | `Wrap_SendBitstreamMessage` | 23 |
| [0056d9a0](../matched/0056d9a0_Elemental_SectorMarkerLight_ctor_dtor.cpp) | `Elemental::SectorMarkerLight::ctor_dtor` | 131 |
| [00484fd0](../matched/00484fd0_Obj_RegisterLocked.cpp) | `Obj_RegisterLocked` | 131 |
| [006ba9c0](../matched/006ba9c0_Table_GetEntryAddr.cpp) | `Table_GetEntryAddr` | 23 |
| [00984750](../matched/00984750_sr_MagicEffectsUpdate_ctor_dtor.cpp) | `sr::MagicEffectsUpdate::ctor_dtor` | 22 |
| [00baf6c9](../matched/00baf6c9_Calc_SevenMinusRounded.cpp) | `Calc_SevenMinusRounded` | 22 |
| [00675140](../matched/00675140_PC_KeyboardMouseInputController_vf0A.cpp) | `PC::KeyboardMouseInputController::vf0A` | 23 |
| [00bd9060](../matched/00bd9060_Record_SetOffsetFromHeader.cpp) | `Record_SetOffsetFromHeader` | 22 |
| [00674fe0](../matched/00674fe0_PC_XInputController_vf0A.cpp) | `PC::XInputController::vf0A` | 23 |
| [00958da0](../matched/958da0_sr_srAIStimulus_vf01.cpp) | `sr::srAIStimulus::vf01` | 22 |
| [0056d180](../matched/0056d180_Fade_SetDuration.cpp) | `Fade_SetDuration` | 131 |
| [00bbb640](../matched/00bbb640_CriticalSectionHolder_Destroy.cpp) | `CriticalSectionHolder_Destroy` | 22 |
