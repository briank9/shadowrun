# Matching progress

_Updated 2026-12-07 21:42 by `tools/match/progress.py`. Every number here is re-verified: each function was recompiled with VS2005 and compared byte for byte with the original Shadowrun.exe._

| | done | total | |
|---|---:|---:|---|
| **Functions** | 14,728 | 25,919 | `███████████░░░░░░░░░` 56.82% |
| **Code bytes** | 1,090,336 | 5,688,196 | `████░░░░░░░░░░░░░░░░` 19.17% |
| Close (90-99.9%) | 74 | | |

## Over time

![history](history.svg)

Recent pace: **341 functions/hour** (at this pace the remaining 11,191 would take ~1 days).

## By function size

| size (bytes) | done | total | |
|---|---:|---:|---|
| 0-15 | 2,424 | 2,494 | `███████████████` 97.2% |
| 16-63 | 7,403 | 8,816 | `█████████████░░` 84.0% |
| 64-127 | 2,166 | 5,335 | `██████░░░░░░░░░` 40.6% |
| 128-511 | 2,621 | 6,926 | `██████░░░░░░░░░` 37.8% |
| 512-2047 | 114 | 2,041 | `█░░░░░░░░░░░░░░` 5.6% |
| 2048+ | 0 | 307 | `░░░░░░░░░░░░░░░` 0.0% |

## By game area (largest 25, by name prefix)

| area | done | total | |
|---|---:|---:|---|
| `Obj` | 922 | 1,596 | `█████████░░░░░░` 57.8% |
| `std::bad_alloc` | 959 | 1,381 | `██████████░░░░░` 69.4% |
| `Wrap` | 859 | 983 | `█████████████░░` 87.4% |
| `unnamed (FUN_...)` | 448 | 954 | `███████░░░░░░░░` 47.0% |
| `Class` | 378 | 646 | `█████████░░░░░░` 58.5% |
| `Vec` | 412 | 590 | `██████████░░░░░` 69.8% |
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
| `Pool` | 44 | 133 | `█████░░░░░░░░░░` 33.1% |
| `Anim` | 14 | 123 | `██░░░░░░░░░░░░░` 11.4% |

## Who is working on what

| who | claimed batches |
|---|---|
| briank9 | 555: big_009, big_010, big_011, big_012, big_013, big_014, big_015, big_016, big_017, big_018, big_019, big_020 ... |

## Latest matches

| address | function | bytes |
|---|---|---:|
| [005843b0](../matched/005843b0_Sync_ResetTwoLockedLists.cpp) | `Sync_ResetTwoLockedLists` | 160 |
| [004a2430](../matched/004a2430_std_bad_alloc_ctor_dtor.cpp) | `std::bad_alloc::ctor_dtor` | 160 |
| [00492e50](../matched/00492e50_Queue_ContainsEntry.cpp) | `Queue_ContainsEntry` | 160 |
| [0046dee0](../matched/0046dee0_Pool_ReleaseSlotLocked.cpp) | `Pool_ReleaseSlotLocked` | 160 |
| [004636f0](../matched/004636f0_Vec_ConstructFilled.cpp) | `Vec_ConstructFilled` | 160 |
| [0045fdb0](../matched/0045fdb0_Layout_BindNamedChildren.cpp) | `Layout_BindNamedChildren` | 160 |
| [0040f9d0](../matched/0040f9d0_XUI_CSRScoreBoardList1_vf01.cpp) | `XUI::CSRScoreBoardList1::vf01` | 160 |
| [006e5400](../matched/006e5400_PixelStorm_HighCapacityEmitterCube_vf0F.cpp) | `PixelStorm::HighCapacityEmitterCube::vf0F` | 160 |
| [005d8c20](../matched/005d8c20_Parse_Ints14FromString.cpp) | `Parse_Ints14FromString` | 160 |
| [00591880](../matched/00591880_SoundBank_FindByName.cpp) | `SoundBank_FindByName` | 160 |
| [009822a0](../matched/009822a0_Flags_SetBitForObject.cpp) | `Flags_SetBitForObject` | 159 |
| [0093ee70](../matched/0093ee70_Class_ResetDefaults.cpp) | `Class_ResetDefaults` | 159 |
| [0078e7c0](../matched/0078e7c0_Components_NotifyByOwner.cpp) | `Components_NotifyByOwner` | 160 |
| [006ee520](../matched/006ee520_PixelStorm_PixelStormSnapshot_ctor_dtor.cpp) | `PixelStorm::PixelStormSnapshot::ctor_dtor` | 160 |
| [008c0e20](../matched/008c0e20_sr_MeleeComboHolder_vf14.cpp) | `sr::MeleeComboHolder::vf14` | 160 |
