# Matching progress

_Updated 2026-12-07 21:54 by `tools/match/progress.py`. Every number here is re-verified: each function was recompiled with VS2005 and compared byte for byte with the original Shadowrun.exe._

| | done | total | |
|---|---:|---:|---|
| **Functions** | 14,802 | 25,919 | `███████████░░░░░░░░░` 57.11% |
| **Code bytes** | 1,102,291 | 5,688,196 | `████░░░░░░░░░░░░░░░░` 19.38% |
| Close (90-99.9%) | 79 | | |

## Over time

![history](history.svg)

Recent pace: **341 functions/hour** (at this pace the remaining 11,117 would take ~1 days).

## By function size

| size (bytes) | done | total | |
|---|---:|---:|---|
| 0-15 | 2,424 | 2,494 | `███████████████` 97.2% |
| 16-63 | 7,403 | 8,816 | `█████████████░░` 84.0% |
| 64-127 | 2,166 | 5,335 | `██████░░░░░░░░░` 40.6% |
| 128-511 | 2,695 | 6,926 | `██████░░░░░░░░░` 38.9% |
| 512-2047 | 114 | 2,041 | `█░░░░░░░░░░░░░░` 5.6% |
| 2048+ | 0 | 307 | `░░░░░░░░░░░░░░░` 0.0% |

## By game area (largest 25, by name prefix)

| area | done | total | |
|---|---:|---:|---|
| `Obj` | 926 | 1,596 | `█████████░░░░░░` 58.0% |
| `std::bad_alloc` | 964 | 1,381 | `██████████░░░░░` 69.8% |
| `Wrap` | 860 | 983 | `█████████████░░` 87.5% |
| `unnamed (FUN_...)` | 452 | 954 | `███████░░░░░░░░` 47.4% |
| `Class` | 379 | 646 | `█████████░░░░░░` 58.7% |
| `Vec` | 413 | 590 | `██████████░░░░░` 70.0% |
| `List` | 369 | 506 | `███████████░░░░` 72.9% |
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
| `Map` | 135 | 201 | `██████████░░░░░` 67.2% |
| `Init` | 149 | 182 | `████████████░░░` 81.9% |
| `Handle` | 126 | 161 | `████████████░░░` 78.3% |
| `sr::Biped` | 67 | 154 | `███████░░░░░░░░` 43.5% |
| `Singleton` | 136 | 150 | `██████████████░` 90.7% |
| `Pool` | 46 | 133 | `█████░░░░░░░░░░` 34.6% |
| `Anim` | 15 | 123 | `██░░░░░░░░░░░░░` 12.2% |

## Who is working on what

| who | claimed batches |
|---|---|
| briank9 | 585: big_009, big_010, big_011, big_012, big_013, big_014, big_015, big_016, big_017, big_018, big_019, big_020 ... |

## Latest matches

| address | function | bytes |
|---|---|---:|
| [00888ac0](../matched/00888ac0_Obj_GetRefOrDefaultOne.cpp) | `Obj_GetRefOrDefaultOne` | 161 |
| [00511110](../matched/00511110_Adept_DecalSet_ctor_dtor.cpp) | `Adept::DecalSet::ctor_dtor` | 164 |
| [004f2dd0](../matched/004f2dd0_Registry_PruneInvalid.cpp) | `Registry_PruneInvalid` | 164 |
| [004ecc10](../matched/004ecc10_List_PruneInactiveEntries.cpp) | `List_PruneInactiveEntries` | 164 |
| [004ca030](../matched/004ca030_Key_CompareNotEqual.cpp) | `Key_CompareNotEqual` | 164 |
| [004c9f80](../matched/004c9f80_Struct_EqualsOptionalBlocks.cpp) | `Struct_EqualsOptionalBlocks` | 164 |
| [004b21d0](../matched/004b21d0_Anim_AnimTransitionData_vf02.cpp) | `Anim::AnimTransitionData::vf02` | 164 |
| [00536ec0](../matched/00536ec0_DirectX_Rasterizer_vf4E.cpp) | `DirectX::Rasterizer::vf4E` | 163 |
| [0052c1f0](../matched/0052c1f0_Adept_Entity_vf21.cpp) | `Adept::Entity::vf21` | 163 |
| [004ec980](../matched/004ec980_Handles_CountValid.cpp) | `Handles_CountValid` | 163 |
| [00470d70](../matched/00470d70_Obj_DestroyAfterCleanup.cpp) | `Obj_DestroyAfterCleanup` | 163 |
| [00467650](../matched/00467650_std_bad_alloc_ctor_dtor.cpp) | `std::bad_alloc::ctor_dtor` | 163 |
| [00434f80](../matched/00434f80_CSettings_Video_vf0A.cpp) | `CSettings_Video::vf0A` | 163 |
| [005cd9b0](../matched/005cd9b0_World_LoadAiBrain.cpp) | `World_LoadAiBrain` | 162 |
| [005b4040](../matched/005b4040_Sort_InsertionWithPredicate.cpp) | `Sort_InsertionWithPredicate` | 162 |
