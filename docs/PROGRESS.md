# Matching progress

_Updated 2026-12-07 22:01 by `tools/match/progress.py`. Every number here is re-verified: each function was recompiled with VS2005 and compared byte for byte with the original Shadowrun.exe._

| | done | total | |
|---|---:|---:|---|
| **Functions** | 14,863 | 25,919 | `███████████░░░░░░░░░` 57.34% |
| **Code bytes** | 1,112,331 | 5,688,196 | `████░░░░░░░░░░░░░░░░` 19.56% |
| Close (90-99.9%) | 81 | | |

## Over time

![history](history.svg)

Recent pace: **342 functions/hour** (at this pace the remaining 11,056 would take ~1 days).

## By function size

| size (bytes) | done | total | |
|---|---:|---:|---|
| 0-15 | 2,424 | 2,494 | `███████████████` 97.2% |
| 16-63 | 7,403 | 8,816 | `█████████████░░` 84.0% |
| 64-127 | 2,166 | 5,335 | `██████░░░░░░░░░` 40.6% |
| 128-511 | 2,756 | 6,926 | `██████░░░░░░░░░` 39.8% |
| 512-2047 | 114 | 2,041 | `█░░░░░░░░░░░░░░` 5.6% |
| 2048+ | 0 | 307 | `░░░░░░░░░░░░░░░` 0.0% |

## By game area (largest 25, by name prefix)

| area | done | total | |
|---|---:|---:|---|
| `Obj` | 929 | 1,596 | `█████████░░░░░░` 58.2% |
| `std::bad_alloc` | 968 | 1,381 | `███████████░░░░` 70.1% |
| `Wrap` | 861 | 983 | `█████████████░░` 87.6% |
| `unnamed (FUN_...)` | 456 | 954 | `███████░░░░░░░░` 47.8% |
| `Class` | 379 | 646 | `█████████░░░░░░` 58.7% |
| `Vec` | 414 | 590 | `███████████░░░░` 70.2% |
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
| briank9 | 609: big_009, big_010, big_011, big_012, big_013, big_014, big_015, big_016, big_017, big_018, big_019, big_020 ... |

## Latest matches

| address | function | bytes |
|---|---|---:|
| [008ba660](../matched/008ba660_Trigger_CheckAndFire.cpp) | `Trigger_CheckAndFire` | 163 |
| [0084edb0](../matched/0084edb0_sr_teamp_regroup_vf36.cpp) | `sr::teamp_regroup::vf36` | 163 |
| [00755e50](../matched/00755e50_Players_ForEachSquad.cpp) | `Players_ForEachSquad` | 163 |
| [006e2160](../matched/006e2160_PixelStorm_HighCapacityEmitterPointList_vf0F.cpp) | `PixelStorm::HighCapacityEmitterPointList::vf0F` | 163 |
| [0065d2f0](../matched/0065d2f0_Math_ShiftU64Pair.cpp) | `Math_ShiftU64Pair` | 163 |
| [0063f250](../matched/0063f250_Netlib_DyconetBootMessage_vf04.cpp) | `Netlib::DyconetBootMessage::vf04` | 163 |
| [006e2f50](../matched/006e2f50_PixelStorm_HighCapacityEmitterBone_vf0F.cpp) | `PixelStorm::HighCapacityEmitterBone::vf0F` | 166 |
| [006dc6e0](../matched/006dc6e0_PixelStorm_EmitterCube_ctor_dtor.cpp) | `PixelStorm::EmitterCube::ctor_dtor` | 166 |
| [005ec7b0](../matched/005ec7b0_Serialize_ReadFourIntsVec.cpp) | `Serialize_ReadFourIntsVec` | 166 |
| [0056d210](../matched/0056d210_Node_SetNegatedAndReset.cpp) | `Node_SetNegatedAndReset` | 166 |
| [0053e270](../matched/0053e270_Elemental_Camera_ctor_dtor.cpp) | `Elemental::Camera::ctor_dtor` | 166 |
| [0052b320](../matched/0052b320_Adept_Entity_vf28.cpp) | `Adept::Entity::vf28` | 166 |
| [0051ec30](../matched/0051ec30_Adept_GameTypeRounds_vf3E.cpp) | `Adept::GameTypeRounds::vf3E` | 166 |
| [006894f0](../matched/006894f0_Tree_CopyNodesRecursive2.cpp) | `Tree_CopyNodesRecursive2` | 166 |
| [004b4460](../matched/004b4460_std_bad_alloc_ctor_dtor.cpp) | `std::bad_alloc::ctor_dtor` | 166 |
