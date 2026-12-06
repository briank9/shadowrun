# Matching progress

_Updated 2026-12-06 18:47 by `tools/match/progress.py`. Every number here is re-verified: each function was recompiled with VS2005 and compared byte for byte with the original Shadowrun.exe._

| | done | total | |
|---|---:|---:|---|
| **Functions** | 3,775 | 25,923 | `███░░░░░░░░░░░░░░░░░` 14.56% |
| **Code bytes** | 127,149 | 5,688,002 | `░░░░░░░░░░░░░░░░░░░░` 2.24% |
| Close (90-99.9%) | 42 | | |

## Over time

![history](history.svg)

Recent pace: **549 functions/hour** (at this pace the remaining 22,148 would take ~2 days).

## By function size

| size (bytes) | done | total | |
|---|---:|---:|---|
| 0-15 | 1,907 | 2,496 | `███████████░░░░` 76.4% |
| 16-63 | 1,448 | 8,819 | `██░░░░░░░░░░░░░` 16.4% |
| 64-127 | 54 | 5,335 | `░░░░░░░░░░░░░░░` 1.0% |
| 128-511 | 343 | 6,925 | `█░░░░░░░░░░░░░░` 5.0% |
| 512-2047 | 23 | 2,041 | `░░░░░░░░░░░░░░░` 1.1% |
| 2048+ | 0 | 307 | `░░░░░░░░░░░░░░░` 0.0% |

## By game area (largest 25, by name prefix)

| area | done | total | |
|---|---:|---:|---|
| `Obj` | 287 | 1,597 | `███░░░░░░░░░░░░` 18.0% |
| `std::bad_alloc` | 19 | 1,381 | `░░░░░░░░░░░░░░░` 1.4% |
| `Wrap` | 177 | 983 | `███░░░░░░░░░░░░` 18.0% |
| `unnamed (FUN_...)` | 120 | 954 | `██░░░░░░░░░░░░░` 12.6% |
| `Class` | 90 | 646 | `██░░░░░░░░░░░░░` 13.9% |
| `Vec` | 15 | 590 | `░░░░░░░░░░░░░░░` 2.5% |
| `List` | 40 | 506 | `█░░░░░░░░░░░░░░` 7.9% |
| `Global` | 26 | 455 | `█░░░░░░░░░░░░░░` 5.7% |
| `Tree` | 67 | 452 | `██░░░░░░░░░░░░░` 14.8% |
| `w` | 101 | 436 | `███░░░░░░░░░░░░` 23.2% |
| `Array` | 19 | 373 | `█░░░░░░░░░░░░░░` 5.1% |
| `Table` | 29 | 297 | `█░░░░░░░░░░░░░░` 9.8% |
| `Xui` | 15 | 294 | `█░░░░░░░░░░░░░░` 5.1% |
| `std::length_error` | 0 | 227 | `░░░░░░░░░░░░░░░` 0.0% |
| `Stub` | 162 | 221 | `███████████░░░░` 73.3% |
| `Vector` | 6 | 215 | `░░░░░░░░░░░░░░░` 2.8% |
| `Thunk` | 34 | 212 | `██░░░░░░░░░░░░░` 16.0% |
| `Net` | 14 | 202 | `█░░░░░░░░░░░░░░` 6.9% |
| `Map` | 7 | 201 | `█░░░░░░░░░░░░░░` 3.5% |
| `Init` | 11 | 182 | `█░░░░░░░░░░░░░░` 6.0% |
| `Handle` | 4 | 161 | `░░░░░░░░░░░░░░░` 2.5% |
| `sr::Biped` | 25 | 154 | `██░░░░░░░░░░░░░` 16.2% |
| `Singleton` | 3 | 150 | `░░░░░░░░░░░░░░░` 2.0% |
| `Pool` | 5 | 133 | `█░░░░░░░░░░░░░░` 3.8% |
| `Anim` | 5 | 123 | `█░░░░░░░░░░░░░░` 4.1% |

## Who is working on what

| who | claimed batches |
|---|---|
| briank9 | 157: big_009, big_010, big_011, big_012, big_013, big_014, big_015, big_016, big_017, big_018, big_019, big_020 ... |

## Latest matches

| address | function | bytes |
|---|---|---:|
| [00bb2f97](../matched/00bb2f97_Obj_QueryValueChecked.cpp) | `Obj_QueryValueChecked` | 34 |
| [00833200](../matched/00833200_sr_MoveToObeyCommand_vf0E.cpp) | `sr::MoveToObeyCommand::vf0E` | 134 |
| [00ba0b52](../matched/00ba0b52_Timer_GetTickSnapshot.cpp) | `Timer_GetTickSnapshot` | 34 |
| [00b3be80](../matched/00b3be80_Vec3_IsNearUnitLength.cpp) | `Vec3_IsNearUnitLength` | 134 |
| [0097d700](../matched/0097d700_sr_BipedVisualUpdate_ctor_dtor.cpp) | `sr::BipedVisualUpdate::ctor_dtor` | 134 |
| [00b8e0b0](../matched/00b8e0b0_Wrap_MessageBoxForward.cpp) | `Wrap_MessageBoxForward` | 34 |
| [00b8de71](../matched/00b8de71_Obj_FindAndForward.cpp) | `Obj_FindAndForward` | 34 |
| [00b8016b](../matched/00b8016b_Lookup_DataByHandleOrZero.cpp) | `Lookup_DataByHandleOrZero` | 52 |
| [005bd860](../matched/005bd860_Getter_SelectActiveBuffer.cpp) | `Getter_SelectActiveBuffer` | 34 |
| [005bd820](../matched/005bd820_Class_SelectSubobjectByFlag.cpp) | `Class_SelectSubobjectByFlag` | 34 |
| [007f5640](../matched/007f5640_Resource_LoadMaskedCount.cpp) | `Resource_LoadMaskedCount` | 34 |
| [00594660](../matched/00594660_Wrap_MeshRefreshSection.cpp) | `Wrap_MeshRefreshSection` | 34 |
| [00b79e01](../matched/00b79e01_Static_InitDirectionDescriptor.cpp) | `Static_InitDirectionDescriptor` | 134 |
| [007d1470](../matched/007d1470_sr_Biped_vf7A.cpp) | `sr::Biped::vf7A` | 34 |
| [008319a0](../matched/008319a0_sr_Action_Weapon_vf33.cpp) | `sr::Action_Weapon::vf33` | 134 |
