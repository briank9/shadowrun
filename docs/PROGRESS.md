# Matching progress

_Updated 2026-12-07 21:38 by `tools/match/progress.py`. Every number here is re-verified: each function was recompiled with VS2005 and compared byte for byte with the original Shadowrun.exe._

| | done | total | |
|---|---:|---:|---|
| **Functions** | 14,710 | 25,919 | `███████████░░░░░░░░░` 56.75% |
| **Code bytes** | 1,087,458 | 5,688,196 | `████░░░░░░░░░░░░░░░░` 19.12% |
| Close (90-99.9%) | 72 | | |

## Over time

![history](history.svg)

Recent pace: **341 functions/hour** (at this pace the remaining 11,209 would take ~1 days).

## By function size

| size (bytes) | done | total | |
|---|---:|---:|---|
| 0-15 | 2,424 | 2,494 | `███████████████` 97.2% |
| 16-63 | 7,403 | 8,816 | `█████████████░░` 84.0% |
| 64-127 | 2,166 | 5,335 | `██████░░░░░░░░░` 40.6% |
| 128-511 | 2,603 | 6,926 | `██████░░░░░░░░░` 37.6% |
| 512-2047 | 114 | 2,041 | `█░░░░░░░░░░░░░░` 5.6% |
| 2048+ | 0 | 307 | `░░░░░░░░░░░░░░░` 0.0% |

## By game area (largest 25, by name prefix)

| area | done | total | |
|---|---:|---:|---|
| `Obj` | 922 | 1,596 | `█████████░░░░░░` 57.8% |
| `std::bad_alloc` | 957 | 1,381 | `██████████░░░░░` 69.3% |
| `Wrap` | 859 | 983 | `█████████████░░` 87.4% |
| `unnamed (FUN_...)` | 448 | 954 | `███████░░░░░░░░` 47.0% |
| `Class` | 377 | 646 | `█████████░░░░░░` 58.4% |
| `Vec` | 411 | 590 | `██████████░░░░░` 69.7% |
| `List` | 367 | 506 | `███████████░░░░` 72.5% |
| `Global` | 417 | 455 | `██████████████░` 91.6% |
| `Tree` | 402 | 452 | `█████████████░░` 88.9% |
| `w` | 374 | 436 | `█████████████░░` 85.8% |
| `Array` | 264 | 373 | `███████████░░░░` 70.8% |
| `Table` | 155 | 297 | `████████░░░░░░░` 52.2% |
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
| `Pool` | 43 | 133 | `█████░░░░░░░░░░` 32.3% |
| `Anim` | 14 | 123 | `██░░░░░░░░░░░░░` 11.4% |

## Who is working on what

| who | claimed batches |
|---|---|
| briank9 | 545: big_009, big_010, big_011, big_012, big_013, big_014, big_015, big_016, big_017, big_018, big_019, big_020 ... |

## Latest matches

| address | function | bytes |
|---|---|---:|
| [008c0e20](../matched/008c0e20_sr_MeleeComboHolder_vf14.cpp) | `sr::MeleeComboHolder::vf14` | 160 |
| [00862d30](../matched/00862d30_Flags_HasPendingDiff.cpp) | `Flags_HasPendingDiff` | 160 |
| [0084b280](../matched/0084b280_Scene_CollectActiveEntries.cpp) | `Scene_CollectActiveEntries` | 160 |
| [008361e0](../matched/008361e0_sr_State_Guard_vf01.cpp) | `sr::State_Guard::vf01` | 160 |
| [00814f90](../matched/00814f90_sr_Bot_Weapon_vf18.cpp) | `sr::Bot_Weapon::vf18` | 160 |
| [007ae640](../matched/007ae640_sr_Biped_vf6E.cpp) | `sr::Biped::vf6E` | 160 |
| [008efd20](../matched/008efd20_sr_srPortal_vf32.cpp) | `sr::srPortal::vf32` | 159 |
| [008c57c0](../matched/008c57c0_std_bad_alloc_ctor_dtor.cpp) | `std::bad_alloc::ctor_dtor` | 159 |
| [0082cdd0](../matched/0082cdd0_sr_Action_Control_vf01.cpp) | `sr::Action_Control::vf01` | 159 |
| [00804840](../matched/00804840_sr_State_Melee_vf36.cpp) | `sr::State_Melee::vf36` | 159 |
| [007fa1c0](../matched/007fa1c0_sr_srEvent_vf53.cpp) | `sr::srEvent::vf53` | 159 |
| [007558c0](../matched/007558c0_Table_FindEntryMaskedValue.cpp) | `Table_FindEntryMaskedValue` | 159 |
| [00755820](../matched/00755820_Table_FindFlagsForPair.cpp) | `Table_FindFlagsForPair` | 159 |
| [0068ff30](../matched/0068ff30_Netlib_SerializeStateFlags.cpp) | `Netlib_SerializeStateFlags` | 159 |
| [00684310](../matched/00684310_Netlib_MessengerMsg_Build.cpp) | `Netlib_MessengerMsg_Build` | 159 |
