# Matching progress

_Updated 2026-12-07 02:51 by `tools/match/progress.py`. Every number here is re-verified: each function was recompiled with VS2005 and compared byte for byte with the original Shadowrun.exe._

| | done | total | |
|---|---:|---:|---|
| **Functions** | 14,661 | 25,919 | `███████████░░░░░░░░░` 56.56% |
| **Code bytes** | 1,079,692 | 5,688,196 | `████░░░░░░░░░░░░░░░░` 18.98% |
| Close (90-99.9%) | 72 | | |

## Over time

![history](history.svg)

Recent pace: **1,150 functions/hour** (at this pace the remaining 11,258 would take ~0 days).

## By function size

| size (bytes) | done | total | |
|---|---:|---:|---|
| 0-15 | 2,424 | 2,494 | `███████████████` 97.2% |
| 16-63 | 7,403 | 8,816 | `█████████████░░` 84.0% |
| 64-127 | 2,166 | 5,335 | `██████░░░░░░░░░` 40.6% |
| 128-511 | 2,554 | 6,926 | `██████░░░░░░░░░` 36.9% |
| 512-2047 | 114 | 2,041 | `█░░░░░░░░░░░░░░` 5.6% |
| 2048+ | 0 | 307 | `░░░░░░░░░░░░░░░` 0.0% |

## By game area (largest 25, by name prefix)

| area | done | total | |
|---|---:|---:|---|
| `Obj` | 920 | 1,596 | `█████████░░░░░░` 57.6% |
| `std::bad_alloc` | 953 | 1,381 | `██████████░░░░░` 69.0% |
| `Wrap` | 859 | 983 | `█████████████░░` 87.4% |
| `unnamed (FUN_...)` | 447 | 954 | `███████░░░░░░░░` 46.9% |
| `Class` | 375 | 646 | `█████████░░░░░░` 58.0% |
| `Vec` | 410 | 590 | `██████████░░░░░` 69.5% |
| `List` | 367 | 506 | `███████████░░░░` 72.5% |
| `Global` | 417 | 455 | `██████████████░` 91.6% |
| `Tree` | 402 | 452 | `█████████████░░` 88.9% |
| `w` | 374 | 436 | `█████████████░░` 85.8% |
| `Array` | 264 | 373 | `███████████░░░░` 70.8% |
| `Table` | 152 | 297 | `████████░░░░░░░` 51.2% |
| `Xui` | 181 | 295 | `█████████░░░░░░` 61.4% |
| `std::length_error` | 225 | 227 | `███████████████` 99.1% |
| `Stub` | 218 | 220 | `███████████████` 99.1% |
| `Vector` | 170 | 215 | `████████████░░░` 79.1% |
| `Thunk` | 187 | 212 | `█████████████░░` 88.2% |
| `Net` | 46 | 202 | `███░░░░░░░░░░░░` 22.8% |
| `Map` | 134 | 201 | `██████████░░░░░` 66.7% |
| `Init` | 148 | 182 | `████████████░░░` 81.3% |
| `Handle` | 126 | 161 | `████████████░░░` 78.3% |
| `sr::Biped` | 65 | 154 | `██████░░░░░░░░░` 42.2% |
| `Singleton` | 136 | 150 | `██████████████░` 90.7% |
| `Pool` | 43 | 133 | `█████░░░░░░░░░░` 32.3% |
| `Anim` | 14 | 123 | `██░░░░░░░░░░░░░` 11.4% |

## Who is working on what

| who | claimed batches |
|---|---|
| briank9 | 529: big_009, big_010, big_011, big_012, big_013, big_014, big_015, big_016, big_017, big_018, big_019, big_020 ... |

## Latest matches

| address | function | bytes |
|---|---|---:|
| [0068a6d0](../matched/0068a6d0_Obj_CreateWithRetAddr.cpp) | `Obj_CreateWithRetAddr` | 157 |
| [008293d0](../matched/008293d0_sr_Action_Effect_vf02.cpp) | `sr::Action_Effect::vf02` | 158 |
| [007e6d40](../matched/007e6d40_sr_ProjectileModel_ctor_dtor.cpp) | `sr::ProjectileModel::ctor_dtor` | 158 |
| [007e3ad0](../matched/007e3ad0_sr_MinionModel_vf02.cpp) | `sr::MinionModel::vf02` | 158 |
| [007a8b80](../matched/007a8b80_Map_FindOrInsertKey.cpp) | `Map_FindOrInsertKey` | 158 |
| [0077e0e0](../matched/0077e0e0_Handle_QueryField438.cpp) | `Handle_QueryField438` | 158 |
| [00755000](../matched/00755000_sr_srGameType_vf59.cpp) | `sr::srGameType::vf59` | 158 |
| [00957420](../matched/00957420_sr_srThreat_ctor_dtor.cpp) | `sr::srThreat::ctor_dtor` | 157 |
| [008690a0](../matched/008690a0_sr_Ghost_ctor_dtor.cpp) | `sr::Ghost::ctor_dtor` | 157 |
| [00831900](../matched/00831900_Obj_UpdateIfPositionChanged.cpp) | `Obj_UpdateIfPositionChanged` | 157 |
| [006dcb00](../matched/006dcb00_PixelStorm_EmitterCube_vf10.cpp) | `PixelStorm::EmitterCube::vf10` | 157 |
| [005917e0](../matched/005917e0_gaia_gaiaGameType_vf02.cpp) | `gaia::gaiaGameType::vf02` | 158 |
| [0051dd70](../matched/0051dd70_Adept_GameTypeRounds_vf13.cpp) | `Adept::GameTypeRounds::vf13` | 158 |
| [004b3710](../matched/004b3710_Anim_AnimSpeedHolder_vf0D.cpp) | `Anim::AnimSpeedHolder::vf0D` | 158 |
| [004b16a0](../matched/004b16a0_Anim_AnimStateEngine_vf19.cpp) | `Anim::AnimStateEngine::vf19` | 158 |
