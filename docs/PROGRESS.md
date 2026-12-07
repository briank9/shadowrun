# Matching progress

_Updated 2026-12-06 19:32 by `tools/match/progress.py`. Every number here is re-verified: each function was recompiled with VS2005 and compared byte for byte with the original Shadowrun.exe._

| | done | total | |
|---|---:|---:|---|
| **Functions** | 4,625 | 25,922 | `████░░░░░░░░░░░░░░░░` 17.84% |
| **Code bytes** | 185,186 | 5,687,963 | `█░░░░░░░░░░░░░░░░░░░` 3.26% |
| Close (90-99.9%) | 27 | | |

## Over time

![history](history.svg)

Recent pace: **676 functions/hour** (at this pace the remaining 21,297 would take ~1 days).

## By function size

| size (bytes) | done | total | |
|---|---:|---:|---|
| 0-15 | 1,907 | 2,496 | `███████████░░░░` 76.4% |
| 16-63 | 2,040 | 8,818 | `███░░░░░░░░░░░░` 23.1% |
| 64-127 | 77 | 5,335 | `░░░░░░░░░░░░░░░` 1.4% |
| 128-511 | 577 | 6,925 | `█░░░░░░░░░░░░░░` 8.3% |
| 512-2047 | 24 | 2,041 | `░░░░░░░░░░░░░░░` 1.2% |
| 2048+ | 0 | 307 | `░░░░░░░░░░░░░░░` 0.0% |

## By game area (largest 25, by name prefix)

| area | done | total | |
|---|---:|---:|---|
| `Obj` | 372 | 1,597 | `███░░░░░░░░░░░░` 23.3% |
| `std::bad_alloc` | 126 | 1,381 | `█░░░░░░░░░░░░░░` 9.1% |
| `Wrap` | 200 | 983 | `███░░░░░░░░░░░░` 20.3% |
| `unnamed (FUN_...)` | 146 | 954 | `██░░░░░░░░░░░░░` 15.3% |
| `Class` | 120 | 646 | `███░░░░░░░░░░░░` 18.6% |
| `Vec` | 18 | 590 | `░░░░░░░░░░░░░░░` 3.1% |
| `List` | 52 | 506 | `██░░░░░░░░░░░░░` 10.3% |
| `Global` | 27 | 455 | `█░░░░░░░░░░░░░░` 5.9% |
| `Tree` | 74 | 452 | `██░░░░░░░░░░░░░` 16.4% |
| `w` | 124 | 436 | `████░░░░░░░░░░░` 28.4% |
| `Array` | 37 | 373 | `█░░░░░░░░░░░░░░` 9.9% |
| `Table` | 37 | 297 | `██░░░░░░░░░░░░░` 12.5% |
| `Xui` | 33 | 294 | `██░░░░░░░░░░░░░` 11.2% |
| `std::length_error` | 0 | 227 | `░░░░░░░░░░░░░░░` 0.0% |
| `Stub` | 165 | 221 | `███████████░░░░` 74.7% |
| `Vector` | 7 | 215 | `░░░░░░░░░░░░░░░` 3.3% |
| `Thunk` | 38 | 212 | `███░░░░░░░░░░░░` 17.9% |
| `Net` | 23 | 202 | `██░░░░░░░░░░░░░` 11.4% |
| `Map` | 8 | 201 | `█░░░░░░░░░░░░░░` 4.0% |
| `Init` | 19 | 182 | `██░░░░░░░░░░░░░` 10.4% |
| `Handle` | 5 | 161 | `░░░░░░░░░░░░░░░` 3.1% |
| `sr::Biped` | 29 | 154 | `███░░░░░░░░░░░░` 18.8% |
| `Singleton` | 4 | 150 | `░░░░░░░░░░░░░░░` 2.7% |
| `Pool` | 9 | 133 | `█░░░░░░░░░░░░░░` 6.8% |
| `Anim` | 8 | 123 | `█░░░░░░░░░░░░░░` 6.5% |

## Who is working on what

| who | claimed batches |
|---|---|
| briank9 | 228: big_009, big_010, big_011, big_012, big_013, big_014, big_015, big_016, big_017, big_018, big_019, big_020 ... |

## Latest matches

| address | function | bytes |
|---|---|---:|
| [0062fbf0](../matched/0062fbf0_Wrap_CallD4C0.cpp) | `Wrap_CallD4C0` | 41 |
| [00984320](../matched/00984320_sr_MagicEffectsUpdate_vf0D.cpp) | `sr::MagicEffectsUpdate::vf0D` | 22 |
| [00984300](../matched/00984300_sr_MagicEffectsUpdate_vf06.cpp) | `sr::MagicEffectsUpdate::vf06` | 22 |
| [009842e0](../matched/009842e0_sr_MagicEffectsUpdate_vf04.cpp) | `sr::MagicEffectsUpdate::vf04` | 22 |
| [00886da0](../matched/00886da0_sr_SegmentSet_ctor_dtor.cpp) | `sr::SegmentSet::ctor_dtor` | 137 |
| [0062fac0](../matched/0062fac0_Buffer_InvokeNTimes.cpp) | `Buffer_InvokeNTimes` | 41 |
| [005f4c90](../matched/005f4c90_Obj_UpdateTimeoutFlag.cpp) | `Obj_UpdateTimeoutFlag` | 41 |
| [009476a0](../matched/009476a0_sr_BipedWeaponChange_ctor_dtor.cpp) | `sr::BipedWeaponChange::ctor_dtor` | 40 |
| [00982430](../matched/00982430_Wrap_Forward00982340.cpp) | `Wrap_Forward00982340` | 24 |
| [0076ffd0](../matched/0076ffd0_sr_srAI_vf05.cpp) | `sr::srAI::vf05` | 41 |
| [005eff10](../matched/005eff10_Obj_CleanupSubobjects.cpp) | `Obj_CleanupSubobjects` | 41 |
| [0079e590](../matched/0079e590_sr_HUDElement_ctor_dtor.cpp) | `sr::HUDElement::ctor_dtor` | 137 |
| [00b9189f](../matched/00b9189f_Xui_ProcessStateChange.cpp) | `Xui_ProcessStateChange` | 137 |
| [005d46f0](../matched/005d46f0_Thunk_Copy_FlaggedRecords.cpp) | `Thunk_Copy_FlaggedRecords` | 41 |
| [0093ff40](../matched/0093ff40_Biped_vf92.cpp) | `sr::Biped::vf92` | 37 |
