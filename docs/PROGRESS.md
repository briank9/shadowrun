# Matching progress

_Updated 2026-12-08 07:08 by `tools/match/progress.py`. Every number here is re-verified: each function was recompiled with VS2005 and compared byte for byte with the original Shadowrun.exe._

| | done | total | |
|---|---:|---:|---|
| **Functions** | 16,779 | 25,918 | `█████████████░░░░░░░` 64.74% |
| **Code bytes** | 1,428,407 | 5,695,086 | `█████░░░░░░░░░░░░░░░` 25.08% |
| Close (90-99.9%) | 151 | | |

## Over time

![history](history.svg)

Recent pace: **217 functions/hour** (at this pace the remaining 9,139 would take ~2 days).

## By function size

![by function size](sizes.svg)

| size (bytes) | done | total | |
|---|---:|---:|---|
| 0-15 | 2,423 | 2,493 | `███████████████` 97.2% |
| 16-63 | 7,875 | 8,811 | `█████████████░░` 89.4% |
| 64-127 | 2,207 | 5,339 | `██████░░░░░░░░░` 41.3% |
| 128-511 | 4,158 | 6,924 | `█████████░░░░░░` 60.1% |
| 512-2047 | 116 | 2,043 | `█░░░░░░░░░░░░░░` 5.7% |
| 2048+ | 0 | 308 | `░░░░░░░░░░░░░░░` 0.0% |

## Top contributors

![top contributors](contributors.svg)


## By game area (largest 25, by name prefix)

| area | done | total | |
|---|---:|---:|---|
| `Obj` | 1,068 | 1,596 | `██████████░░░░░` 66.9% |
| `std::bad_alloc` | 1,037 | 1,381 | `███████████░░░░` 75.1% |
| `Wrap` | 873 | 983 | `█████████████░░` 88.8% |
| `unnamed (FUN_...)` | 499 | 954 | `████████░░░░░░░` 52.3% |
| `Class` | 427 | 646 | `██████████░░░░░` 66.1% |
| `Vec` | 439 | 590 | `███████████░░░░` 74.4% |
| `List` | 399 | 506 | `████████████░░░` 78.9% |
| `Global` | 421 | 455 | `██████████████░` 92.5% |
| `Tree` | 417 | 452 | `██████████████░` 92.3% |
| `w` | 397 | 435 | `██████████████░` 91.3% |
| `Array` | 288 | 373 | `████████████░░░` 77.2% |
| `Table` | 173 | 297 | `█████████░░░░░░` 58.2% |
| `Xui` | 207 | 295 | `███████████░░░░` 70.2% |
| `std::length_error` | 225 | 227 | `███████████████` 99.1% |
| `Stub` | 218 | 220 | `███████████████` 99.1% |
| `Vector` | 176 | 215 | `████████████░░░` 81.9% |
| `Thunk` | 190 | 212 | `█████████████░░` 89.6% |
| `Net` | 68 | 202 | `█████░░░░░░░░░░` 33.7% |
| `Map` | 147 | 201 | `███████████░░░░` 73.1% |
| `Init` | 152 | 182 | `█████████████░░` 83.5% |
| `Handle` | 132 | 161 | `████████████░░░` 82.0% |
| `sr::Biped` | 76 | 154 | `███████░░░░░░░░` 49.4% |
| `Singleton` | 137 | 150 | `██████████████░` 91.3% |
| `Pool` | 57 | 133 | `██████░░░░░░░░░` 42.9% |
| `Anim` | 24 | 123 | `███░░░░░░░░░░░░` 19.5% |

## Who is working on what

| who | working on now | batches finished |
|---|---|---:|
| briank9 | - | 928 |
| Bryman360 | 12: big_936, big_937, big_938, big_940, big_941, big_942, big_943, big_944, big_945, big_946, big_947, big_948 | 297 |

## Latest matches

| address | function | bytes |
|---|---|---:|
| [0051da90](../matched/0051da90_Adept_GameTypeRounds_vf4C.cpp) | `Adept::GameTypeRounds::vf4C` | 246 |
| [0094bc80](../matched/0094bc80_sr_PlayerAbandonedChange_vf02.cpp) | `sr::PlayerAbandonedChange::vf02` | 245 |
| [00497fc0](../matched/00497fc0_Heap_SetBlockState.cpp) | `Heap_SetBlockState` | 243 |
| [0063b020](../matched/0063b020_Netlib_NetworkTrunkPortAddress_ToString.cpp) | `Netlib::NetworkTrunkPortAddress::ToString` | 245 |
| [00be16f0](../matched/00be16f0_Constraint_ComputeWeightedMassSum.cpp) | `Constraint_ComputeWeightedMassSum` | 244 |
| [007ae210](../matched/007ae210_sr__Biped__vf2A.cpp) | `sr::Biped::vf2A` | 244 |
| [006a3840](../matched/006a3840_Tree_InsertOrFindPair.cpp) | `Tree_InsertOrFindPair` | 244 |
| [0067a440](../matched/0067a440_Audio_RenderAndUpdateVolume.cpp) | `Audio_RenderAndUpdateVolume` | 244 |
| [00545950](../matched/00545950_std_bad_alloc_ctor_dtor.cpp) | `std::bad_alloc::ctor_dtor` | 245 |
| [0048c170](../matched/0048c170_std_bad_alloc_ctor_dtor.cpp) | `std::bad_alloc::ctor_dtor` | 242 |
| [00477f70](../matched/00477f70_std_bad_alloc_ctor_dtor.cpp) | `std::bad_alloc::ctor_dtor` | 245 |
| [00470360](../matched/00470360_Tree_FindInsertPos.cpp) | `Tree_FindInsertPos` | 242 |
| [006223f0](../matched/006223f0_Obj_InitArraysFromHeader.cpp) | `Obj_InitArraysFromHeader` | 245 |
| [005f63d0](../matched/005f63d0_gaia_AIStimulus_vf02.cpp) | `gaia::AIStimulus::vf02` | 245 |
| [00ba3f44](../matched/00ba3f44_Dx_ApplyVertexParamsAndBind.cpp) | `Dx_ApplyVertexParamsAndBind` | 243 |
