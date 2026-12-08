# Matching progress

_Updated 2026-12-07 23:25 by `tools/match/progress.py`. Every number here is re-verified: each function was recompiled with VS2005 and compared byte for byte with the original Shadowrun.exe._

| | done | total | |
|---|---:|---:|---|
| **Functions** | 15,354 | 25,919 | `████████████░░░░░░░░` 59.24% |
| **Code bytes** | 1,184,690 | 5,688,196 | `████░░░░░░░░░░░░░░░░` 20.83% |
| Close (90-99.9%) | 102 | | |

## Over time

![history](history.svg)

Recent pace: **172 functions/hour** (at this pace the remaining 10,565 would take ~3 days).

## By function size

| size (bytes) | done | total | |
|---|---:|---:|---|
| 0-15 | 2,424 | 2,494 | `███████████████` 97.2% |
| 16-63 | 7,513 | 8,816 | `█████████████░░` 85.2% |
| 64-127 | 2,166 | 5,335 | `██████░░░░░░░░░` 40.6% |
| 128-511 | 3,137 | 6,926 | `███████░░░░░░░░` 45.3% |
| 512-2047 | 114 | 2,041 | `█░░░░░░░░░░░░░░` 5.6% |
| 2048+ | 0 | 307 | `░░░░░░░░░░░░░░░` 0.0% |

## By game area (largest 25, by name prefix)

| area | done | total | |
|---|---:|---:|---|
| `Obj` | 960 | 1,596 | `█████████░░░░░░` 60.2% |
| `std::bad_alloc` | 997 | 1,381 | `███████████░░░░` 72.2% |
| `Wrap` | 865 | 983 | `█████████████░░` 88.0% |
| `unnamed (FUN_...)` | 467 | 954 | `███████░░░░░░░░` 49.0% |
| `Class` | 391 | 646 | `█████████░░░░░░` 60.5% |
| `Vec` | 421 | 590 | `███████████░░░░` 71.4% |
| `List` | 376 | 506 | `███████████░░░░` 74.3% |
| `Global` | 418 | 455 | `██████████████░` 91.9% |
| `Tree` | 406 | 452 | `█████████████░░` 89.8% |
| `w` | 377 | 436 | `█████████████░░` 86.5% |
| `Array` | 269 | 373 | `███████████░░░░` 72.1% |
| `Table` | 162 | 297 | `████████░░░░░░░` 54.5% |
| `Xui` | 191 | 295 | `██████████░░░░░` 64.7% |
| `std::length_error` | 225 | 227 | `███████████████` 99.1% |
| `Stub` | 218 | 220 | `███████████████` 99.1% |
| `Vector` | 173 | 215 | `████████████░░░` 80.5% |
| `Thunk` | 188 | 212 | `█████████████░░` 88.7% |
| `Net` | 52 | 202 | `████░░░░░░░░░░░` 25.7% |
| `Map` | 136 | 201 | `██████████░░░░░` 67.7% |
| `Init` | 151 | 182 | `████████████░░░` 83.0% |
| `Handle` | 126 | 161 | `████████████░░░` 78.3% |
| `sr::Biped` | 71 | 154 | `███████░░░░░░░░` 46.1% |
| `Singleton` | 136 | 150 | `██████████████░` 90.7% |
| `Pool` | 52 | 133 | `██████░░░░░░░░░` 39.1% |
| `Anim` | 19 | 123 | `██░░░░░░░░░░░░░` 15.4% |

## Who is working on what

| who | claimed batches |
|---|---|
| Bryman360 | 34: big_506, big_507, big_508, big_511, big_516, big_517, big_518, big_521, big_526, big_527, big_530, big_533 ... |
| briank9 | 743: big_009, big_010, big_011, big_012, big_013, big_014, big_015, big_016, big_017, big_018, big_019, big_020 ... |

## Latest matches

| address | function | bytes |
|---|---|---:|
| [008c8540](../matched/008c8540_sr_PersonDescription_Load.cpp) | `sr::PersonDescription::Load` | 182 |
| [005c88f0](../matched/005c88f0_gaia_Encounter_vf36.cpp) | `gaia::Encounter::vf36` | 185 |
| [005b5e00](../matched/005b5e00_gaia_TriggerList_vf02.cpp) | `gaia::TriggerList::vf02` | 185 |
| [005a2190](../matched/005a2190_gaia_Platoon_ctor_dtor.cpp) | `gaia::Platoon::ctor_dtor` | 185 |
| [005455d0](../matched/005455d0_Adept_EntityCleanup.cpp) | `Adept_EntityCleanup` | 185 |
| [00533c80](../matched/00533c80_Str_AppendBytesChecked.cpp) | `Str_AppendBytesChecked` | 185 |
| [008bf950](../matched/008bf950_std_bad_alloc_ctor_dtor.cpp) | `std::bad_alloc::ctor_dtor` | 182 |
| [005128b0](../matched/005128b0_Adept_BipedElement_vf28.cpp) | `Adept::BipedElement::vf28` | 185 |
| [00ba30ac](../matched/00ba30ac_Geom_CompareSegmentOrder.cpp) | `Geom_CompareSegmentOrder` | 183 |
| [00b8e297](../matched/00b8e297_Xui_FormatRangeLabel.cpp) | `Xui_FormatRangeLabel` | 183 |
| [00aa0940](../matched/00aa0940_Physics_SetForceLimits.cpp) | `Physics_SetForceLimits` | 183 |
| [0073f630](../matched/0073f630_std_bad_alloc_ctor_dtor.cpp) | `std::bad_alloc::ctor_dtor` | 184 |
| [00635b50](../matched/00635b50_Obj_CtorInitF002.cpp) | `Obj_CtorInitF002` | 184 |
| [00573720](../matched/00573720_std_bad_alloc_ctor_dtor.cpp) | `std::bad_alloc::ctor_dtor` | 184 |
| [00526190](../matched/00526190_Adept_ComponentPlacement_vf02.cpp) | `Adept::ComponentPlacement::vf02` | 184 |
