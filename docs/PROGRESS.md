# Matching progress

_Updated 2026-12-07 22:09 by `tools/match/progress.py`. Every number here is re-verified: each function was recompiled with VS2005 and compared byte for byte with the original Shadowrun.exe._

| | done | total | |
|---|---:|---:|---|
| **Functions** | 14,882 | 25,919 | `███████████░░░░░░░░░` 57.42% |
| **Code bytes** | 1,115,497 | 5,688,196 | `████░░░░░░░░░░░░░░░░` 19.61% |
| Close (90-99.9%) | 81 | | |

## Over time

![history](history.svg)

Recent pace: **341 functions/hour** (at this pace the remaining 11,037 would take ~1 days).

## By function size

| size (bytes) | done | total | |
|---|---:|---:|---|
| 0-15 | 2,424 | 2,494 | `███████████████` 97.2% |
| 16-63 | 7,403 | 8,816 | `█████████████░░` 84.0% |
| 64-127 | 2,166 | 5,335 | `██████░░░░░░░░░` 40.6% |
| 128-511 | 2,775 | 6,926 | `██████░░░░░░░░░` 40.1% |
| 512-2047 | 114 | 2,041 | `█░░░░░░░░░░░░░░` 5.6% |
| 2048+ | 0 | 307 | `░░░░░░░░░░░░░░░` 0.0% |

## By game area (largest 25, by name prefix)

| area | done | total | |
|---|---:|---:|---|
| `Obj` | 930 | 1,596 | `█████████░░░░░░` 58.3% |
| `std::bad_alloc` | 969 | 1,381 | `███████████░░░░` 70.2% |
| `Wrap` | 861 | 983 | `█████████████░░` 87.6% |
| `unnamed (FUN_...)` | 457 | 954 | `███████░░░░░░░░` 47.9% |
| `Class` | 379 | 646 | `█████████░░░░░░` 58.7% |
| `Vec` | 416 | 590 | `███████████░░░░` 70.5% |
| `List` | 371 | 506 | `███████████░░░░` 73.3% |
| `Global` | 417 | 455 | `██████████████░` 91.6% |
| `Tree` | 404 | 452 | `█████████████░░` 89.4% |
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
| `Pool` | 48 | 133 | `█████░░░░░░░░░░` 36.1% |
| `Anim` | 15 | 123 | `██░░░░░░░░░░░░░` 12.2% |

## Who is working on what

| who | claimed batches |
|---|---|
| briank9 | 617: big_009, big_010, big_011, big_012, big_013, big_014, big_015, big_016, big_017, big_018, big_019, big_020 ... |

## Latest matches

| address | function | bytes |
|---|---|---:|
| [00ba154e](../matched/00ba154e_Str_ParseCommaPair.cpp) | `Str_ParseCommaPair` | 166 |
| [00b87f5e](../matched/00b87f5e_XACT_CreateDebugEngine.cpp) | `XACT_CreateDebugEngine` | 166 |
| [00b5ee10](../matched/00b5ee10_Matrix_ApplyInertiaDelta.cpp) | `Matrix_ApplyInertiaDelta` | 166 |
| [00ae44d0](../matched/00ae44d0_Vec3_IsUnitLength.cpp) | `Vec3_IsUnitLength` | 166 |
| [00aa9d80](../matched/00aa9d80_Havok_RemoveFromWorld.cpp) | `Havok_RemoveFromWorld` | 166 |
| [00836ee0](../matched/00836ee0_sr_State_Calm_vf3B.cpp) | `sr::State_Calm::vf3B` | 168 |
| [007361a0](../matched/007361a0_Vec_RemoveAllMatches.cpp) | `Vec_RemoveAllMatches` | 168 |
| [006dab70](../matched/006dab70_PixelStorm_SubEffect_vf01.cpp) | `PixelStorm::SubEffect::vf01` | 168 |
| [00603d90](../matched/00603d90_gaia_AIUtil_AStar_ctor_dtor.cpp) | `gaia::AIUtil_AStar::ctor_dtor` | 168 |
| [008c28f0](../matched/008c28f0_std_bad_alloc_ctor_dtor.cpp) | `std::bad_alloc::ctor_dtor` | 166 |
| [0087cf70](../matched/0087cf70_sr_Ghost_vf1F.cpp) | `sr::Ghost::vf1F` | 166 |
| [008478a0](../matched/008478a0_Obj_CollectListIntoVector.cpp) | `Obj_CollectListIntoVector` | 166 |
| [008448d0](../matched/008448d0_Vec_AppendFromList.cpp) | `Vec_AppendFromList` | 166 |
| [0082e1c0](../matched/0082e1c0_sr_Action_Camera_ctor_dtor.cpp) | `sr::Action_Camera::ctor_dtor` | 166 |
| [00820de0](../matched/00820de0_sr_State_Panic_vf02.cpp) | `sr::State_Panic::vf02` | 166 |
