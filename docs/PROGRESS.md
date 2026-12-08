# Matching progress

_Updated 2026-12-07 22:05 by `tools/match/progress.py`. Every number here is re-verified: each function was recompiled with VS2005 and compared byte for byte with the original Shadowrun.exe._

| | done | total | |
|---|---:|---:|---|
| **Functions** | 14,873 | 25,919 | `███████████░░░░░░░░░` 57.38% |
| **Code bytes** | 1,113,995 | 5,688,196 | `████░░░░░░░░░░░░░░░░` 19.58% |
| Close (90-99.9%) | 81 | | |

## Over time

![history](history.svg)

Recent pace: **342 functions/hour** (at this pace the remaining 11,046 would take ~1 days).

## By function size

| size (bytes) | done | total | |
|---|---:|---:|---|
| 0-15 | 2,424 | 2,494 | `███████████████` 97.2% |
| 16-63 | 7,403 | 8,816 | `█████████████░░` 84.0% |
| 64-127 | 2,166 | 5,335 | `██████░░░░░░░░░` 40.6% |
| 128-511 | 2,766 | 6,926 | `██████░░░░░░░░░` 39.9% |
| 512-2047 | 114 | 2,041 | `█░░░░░░░░░░░░░░` 5.6% |
| 2048+ | 0 | 307 | `░░░░░░░░░░░░░░░` 0.0% |

## By game area (largest 25, by name prefix)

| area | done | total | |
|---|---:|---:|---|
| `Obj` | 930 | 1,596 | `█████████░░░░░░` 58.3% |
| `std::bad_alloc` | 969 | 1,381 | `███████████░░░░` 70.2% |
| `Wrap` | 861 | 983 | `█████████████░░` 87.6% |
| `unnamed (FUN_...)` | 456 | 954 | `███████░░░░░░░░` 47.8% |
| `Class` | 379 | 646 | `█████████░░░░░░` 58.7% |
| `Vec` | 415 | 590 | `███████████░░░░` 70.3% |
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
| briank9 | 613: big_009, big_010, big_011, big_012, big_013, big_014, big_015, big_016, big_017, big_018, big_019, big_020 ... |

## Latest matches

| address | function | bytes |
|---|---|---:|
| [008c28f0](../matched/008c28f0_std_bad_alloc_ctor_dtor.cpp) | `std::bad_alloc::ctor_dtor` | 166 |
| [008027e0](../matched/008027e0_sr_State_Aim_vf3B.cpp) | `sr::State_Aim::vf3B` | 167 |
| [00800b70](../matched/00800b70_sr_State_Minion_vf36.cpp) | `sr::State_Minion::vf36` | 167 |
| [007f5ef0](../matched/007f5ef0_sr_MaterialForce_vf02.cpp) | `sr::MaterialForce::vf02` | 167 |
| [007c0a80](../matched/007c0a80_sr_FlyGhost_vf04.cpp) | `sr::FlyGhost::vf04` | 167 |
| [0087cf70](../matched/0087cf70_sr_Ghost_vf1F.cpp) | `sr::Ghost::vf1F` | 166 |
| [008478a0](../matched/008478a0_Obj_CollectListIntoVector.cpp) | `Obj_CollectListIntoVector` | 166 |
| [008448d0](../matched/008448d0_Vec_AppendFromList.cpp) | `Vec_AppendFromList` | 166 |
| [0082e1c0](../matched/0082e1c0_sr_Action_Camera_ctor_dtor.cpp) | `sr::Action_Camera::ctor_dtor` | 166 |
| [00820de0](../matched/00820de0_sr_State_Panic_vf02.cpp) | `sr::State_Panic::vf02` | 166 |
| [008ba660](../matched/008ba660_Trigger_CheckAndFire.cpp) | `Trigger_CheckAndFire` | 163 |
| [0084edb0](../matched/0084edb0_sr_teamp_regroup_vf36.cpp) | `sr::teamp_regroup::vf36` | 163 |
| [00755e50](../matched/00755e50_Players_ForEachSquad.cpp) | `Players_ForEachSquad` | 163 |
| [006e2160](../matched/006e2160_PixelStorm_HighCapacityEmitterPointList_vf0F.cpp) | `PixelStorm::HighCapacityEmitterPointList::vf0F` | 163 |
| [0065d2f0](../matched/0065d2f0_Math_ShiftU64Pair.cpp) | `Math_ShiftU64Pair` | 163 |
