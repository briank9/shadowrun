# Matching progress

_Updated 2026-12-07 23:34 by `tools/match/progress.py`. Every number here is re-verified: each function was recompiled with VS2005 and compared byte for byte with the original Shadowrun.exe._

| | done | total | |
|---|---:|---:|---|
| **Functions** | 15,426 | 25,919 | `████████████░░░░░░░░` 59.52% |
| **Code bytes** | 1,198,032 | 5,688,196 | `████░░░░░░░░░░░░░░░░` 21.06% |
| Close (90-99.9%) | 102 | | |

## Over time

![history](history.svg)

Recent pace: **174 functions/hour** (at this pace the remaining 10,493 would take ~3 days).

## By function size

| size (bytes) | done | total | |
|---|---:|---:|---|
| 0-15 | 2,424 | 2,494 | `███████████████` 97.2% |
| 16-63 | 7,513 | 8,816 | `█████████████░░` 85.2% |
| 64-127 | 2,166 | 5,335 | `██████░░░░░░░░░` 40.6% |
| 128-511 | 3,209 | 6,926 | `███████░░░░░░░░` 46.3% |
| 512-2047 | 114 | 2,041 | `█░░░░░░░░░░░░░░` 5.6% |
| 2048+ | 0 | 307 | `░░░░░░░░░░░░░░░` 0.0% |

## By game area (largest 25, by name prefix)

| area | done | total | |
|---|---:|---:|---|
| `Obj` | 967 | 1,596 | `█████████░░░░░░` 60.6% |
| `std::bad_alloc` | 1,002 | 1,381 | `███████████░░░░` 72.6% |
| `Wrap` | 865 | 983 | `█████████████░░` 88.0% |
| `unnamed (FUN_...)` | 470 | 954 | `███████░░░░░░░░` 49.3% |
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
| `Net` | 54 | 202 | `████░░░░░░░░░░░` 26.7% |
| `Map` | 137 | 201 | `██████████░░░░░` 68.2% |
| `Init` | 151 | 182 | `████████████░░░` 83.0% |
| `Handle` | 126 | 161 | `████████████░░░` 78.3% |
| `sr::Biped` | 72 | 154 | `███████░░░░░░░░` 46.8% |
| `Singleton` | 136 | 150 | `██████████████░` 90.7% |
| `Pool` | 52 | 133 | `██████░░░░░░░░░` 39.1% |
| `Anim` | 19 | 123 | `██░░░░░░░░░░░░░` 15.4% |

## Who is working on what

| who | claimed batches |
|---|---|
| Bryman360 | 39: big_506, big_507, big_508, big_511, big_516, big_517, big_518, big_521, big_526, big_527, big_530, big_533 ... |
| briank9 | 773: big_009, big_010, big_011, big_012, big_013, big_014, big_015, big_016, big_017, big_018, big_019, big_020 ... |

## Latest matches

| address | function | bytes |
|---|---|---:|
| [006c9870](../matched/006c9870_PixelStorm_ShapeRenderer_ctor_dtor.cpp) | `PixelStorm::ShapeRenderer::ctor_dtor` | 187 |
| [005256d0](../matched/005256d0_Adept_Population_ctor_dtor.cpp) | `Adept::Population::ctor_dtor` | 187 |
| [00522b70](../matched/00522b70_Obj_ResetTransformDefaults.cpp) | `Obj_ResetTransformDefaults` | 187 |
| [005056f0](../matched/005056f0_Adept_DecalManager_vf1D.cpp) | `Adept::DecalManager::vf1D` | 187 |
| [004bec70](../matched/004bec70_Vec4_MulAddTransform.cpp) | `Vec4_MulAddTransform` | 187 |
| [004b34f0](../matched/004b34f0_Anim_AnimHolder_vf0D.cpp) | `Anim::AnimHolder::vf0D` | 187 |
| [004b2110](../matched/004b2110_Anim_AnimTransitionData_vf01.cpp) | `Anim::AnimTransitionData::vf01` | 187 |
| [008a10b0](../matched/008a10b0_Sort_InsertionByFloat16.cpp) | `Sort_InsertionByFloat16` | 187 |
| [00630250](../matched/00630250_Netlib_UserIdentifier_ctor_dtor.cpp) | `Netlib::UserIdentifier::ctor_dtor` | 187 |
| [00833490](../matched/00833490_sr_ThreatObeyCommand_vf0E.cpp) | `sr::ThreatObeyCommand::vf0E` | 186 |
| [00752170](../matched/00752170_sr_srGameType_vf78.cpp) | `sr::srGameType::vf78` | 186 |
| [0074c010](../matched/0074c010_Net_GetConnectionStateCode.cpp) | `Net_GetConnectionStateCode` | 186 |
| [00726da0](../matched/00726da0_sr_ObjectManager_vf02.cpp) | `sr::ObjectManager::vf02` | 186 |
| [006b1790](../matched/006b1790_PixelStorm_Function_vf0B.cpp) | `PixelStorm::Function::vf0B` | 186 |
| [0069e4e0](../matched/0069e4e0_PCNetwork_GameClientTransaction_vf01.cpp) | `PCNetwork::GameClientTransaction::vf01` | 186 |
