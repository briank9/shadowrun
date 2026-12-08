# Matching progress

_Updated 2026-12-07 21:58 by `tools/match/progress.py`. Every number here is re-verified: each function was recompiled with VS2005 and compared byte for byte with the original Shadowrun.exe._

| | done | total | |
|---|---:|---:|---|
| **Functions** | 14,829 | 25,919 | `███████████░░░░░░░░░` 57.21% |
| **Code bytes** | 1,106,728 | 5,688,196 | `████░░░░░░░░░░░░░░░░` 19.46% |
| Close (90-99.9%) | 80 | | |

## Over time

![history](history.svg)

Recent pace: **341 functions/hour** (at this pace the remaining 11,090 would take ~1 days).

## By function size

| size (bytes) | done | total | |
|---|---:|---:|---|
| 0-15 | 2,424 | 2,494 | `███████████████` 97.2% |
| 16-63 | 7,403 | 8,816 | `█████████████░░` 84.0% |
| 64-127 | 2,166 | 5,335 | `██████░░░░░░░░░` 40.6% |
| 128-511 | 2,722 | 6,926 | `██████░░░░░░░░░` 39.3% |
| 512-2047 | 114 | 2,041 | `█░░░░░░░░░░░░░░` 5.6% |
| 2048+ | 0 | 307 | `░░░░░░░░░░░░░░░` 0.0% |

## By game area (largest 25, by name prefix)

| area | done | total | |
|---|---:|---:|---|
| `Obj` | 927 | 1,596 | `█████████░░░░░░` 58.1% |
| `std::bad_alloc` | 965 | 1,381 | `██████████░░░░░` 69.9% |
| `Wrap` | 861 | 983 | `█████████████░░` 87.6% |
| `unnamed (FUN_...)` | 455 | 954 | `███████░░░░░░░░` 47.7% |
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
| `Map` | 136 | 201 | `██████████░░░░░` 67.7% |
| `Init` | 150 | 182 | `████████████░░░` 82.4% |
| `Handle` | 126 | 161 | `████████████░░░` 78.3% |
| `sr::Biped` | 69 | 154 | `███████░░░░░░░░` 44.8% |
| `Singleton` | 136 | 150 | `██████████████░` 90.7% |
| `Pool` | 46 | 133 | `█████░░░░░░░░░░` 34.6% |
| `Anim` | 15 | 123 | `██░░░░░░░░░░░░░` 12.2% |

## Who is working on what

| who | claimed batches |
|---|---|
| briank9 | 595: big_009, big_010, big_011, big_012, big_013, big_014, big_015, big_016, big_017, big_018, big_019, big_020 ... |

## Latest matches

| address | function | bytes |
|---|---|---:|
| [008daf00](../matched/008daf00_FUN_008daf00.cpp) | `FUN_008daf00` | 164 |
| [00880a10](../matched/00880a10_Timer_GetElapsedRatioB.cpp) | `Timer_GetElapsedRatioB` | 164 |
| [00816510](../matched/00816510_sr_Bot_Ammo_vf18.cpp) | `sr::Bot_Ammo::vf18` | 164 |
| [00777ae0](../matched/00777ae0_Query_FindNodeInRange.cpp) | `Query_FindNodeInRange` | 164 |
| [005f69e0](../matched/005f69e0_gaia_AIStimulus_vf0E.cpp) | `gaia::AIStimulus::vf0E` | 165 |
| [005720a0](../matched/005720a0_Elemental_AtomList_vf02.cpp) | `Elemental::AtomList::vf02` | 165 |
| [008c24f0](../matched/008c24f0_sr_WeaponAnimStateEngine_vf21.cpp) | `sr::WeaponAnimStateEngine::vf21` | 165 |
| [00863d90](../matched/00863d90_sr_Reflexes_vf28.cpp) | `sr::Reflexes::vf28` | 165 |
| [0071f2c0](../matched/0071f2c0_sr_ObjectManager_vf1D.cpp) | `sr::ObjectManager::vf1D` | 165 |
| [0071f210](../matched/0071f210_sr_ObjectManager_vf1B.cpp) | `sr::ObjectManager::vf1B` | 165 |
| [006c7ab0](../matched/006c7ab0_PixelStorm_LightRenderer_vf01.cpp) | `PixelStorm::LightRenderer::vf01` | 165 |
| [005f6a90](../matched/005f6a90_gaia_AIStimulus_vf0F.cpp) | `gaia::AIStimulus::vf0F` | 165 |
| [004b2b90](../matched/004b2b90_Anim_AnimHolder_ctor_dtor.cpp) | `Anim::AnimHolder::ctor_dtor` | 165 |
| [00458fd0](../matched/00458fd0_Wrap_MergeWithPredicateFree.cpp) | `Wrap_MergeWithPredicateFree` | 165 |
| [00b92150](../matched/00b92150_Format_FloatListCsv.cpp) | `Format_FloatListCsv` | 164 |
