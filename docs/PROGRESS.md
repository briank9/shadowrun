# Matching progress

_Updated 2026-12-14 16:23 by `tools/match/progress.py`. Every number here is re-verified: each function was recompiled with VS2005 and compared byte for byte with the original Shadowrun.exe._

| | done | total | |
|---|---:|---:|---|
| **Functions** | 21,899 | 25,918 | `█████████████████░░░` 84.49% |
| **Code bytes** | 2,733,632 | 5,695,086 | `██████████░░░░░░░░░░` 48.00% |
| Close (90-99.9%) | 588 | | |

## Over time

![history](history.svg?v=21899)

Recent pace: **425 functions/hour** (at this pace the remaining 4,019 would take ~0 days).

## By function size

![by function size](sizes.svg?v=21899)

| size (bytes) | done | total | |
|---|---:|---:|---|
| 0-15 | 2,423 | 2,493 | `███████████████` 97.2% |
| 16-63 | 7,876 | 8,811 | `█████████████░░` 89.4% |
| 64-127 | 4,817 | 5,339 | `██████████████░` 90.2% |
| 128-511 | 5,994 | 6,924 | `█████████████░░` 86.6% |
| 512-2047 | 789 | 2,043 | `██████░░░░░░░░░` 38.6% |
| 2048+ | 0 | 308 | `░░░░░░░░░░░░░░░` 0.0% |

## Top contributors

![top contributors](contributors.svg?v=21899)


## By game area (largest 25, by name prefix)

| area | done | total | |
|---|---:|---:|---|
| `Obj` | 1,370 | 1,596 | `█████████████░░` 85.8% |
| `std::bad_alloc` | 1,227 | 1,381 | `█████████████░░` 88.8% |
| `Wrap` | 891 | 983 | `██████████████░` 90.6% |
| `unnamed (FUN_...)` | 656 | 954 | `██████████░░░░░` 68.8% |
| `Class` | 578 | 646 | `█████████████░░` 89.5% |
| `Vec` | 530 | 590 | `█████████████░░` 89.8% |
| `List` | 460 | 506 | `██████████████░` 90.9% |
| `Global` | 433 | 455 | `██████████████░` 95.2% |
| `Tree` | 443 | 452 | `███████████████` 98.0% |
| `w` | 397 | 435 | `██████████████░` 91.3% |
| `Array` | 328 | 373 | `█████████████░░` 87.9% |
| `Table` | 242 | 297 | `████████████░░░` 81.5% |
| `Xui` | 264 | 295 | `█████████████░░` 89.5% |
| `std::length_error` | 226 | 227 | `███████████████` 99.6% |
| `Stub` | 218 | 220 | `███████████████` 99.1% |
| `Vector` | 203 | 215 | `██████████████░` 94.4% |
| `Thunk` | 194 | 212 | `██████████████░` 91.5% |
| `Net` | 154 | 202 | `███████████░░░░` 76.2% |
| `Map` | 176 | 201 | `█████████████░░` 87.6% |
| `Init` | 172 | 182 | `██████████████░` 94.5% |
| `Handle` | 146 | 161 | `██████████████░` 90.7% |
| `sr::Biped` | 121 | 154 | `████████████░░░` 78.6% |
| `Singleton` | 141 | 150 | `██████████████░` 94.0% |
| `Pool` | 107 | 133 | `████████████░░░` 80.5% |
| `Anim` | 73 | 123 | `█████████░░░░░░` 59.3% |

## Who is working on what

_As of 2026-12-14 21:28 UTC (updated with every claim, renew and batch commit; a claim expires 48 h after its last renew)._

| who | working on now | batches finished |
|---|---|---:|
| FiveDollarBagel | - | 393 |
| Bryman360 | 12: big_2338, big_2340, big_2342, big_2343, big_2344, big_2345, big_2346, big_2347, big_2348, big_2349, big_2350, big_2351 | 169 |
| briank9 | 5: big_2360, big_2364, big_2365, big_2366, big_2367 | 11 |
| EMERGx | - | 7 |

## Latest matches

| address | function | bytes |
|---|---|---:|
| [008dfd60](../matched/008dfd60_sr_Object_vf2C.cpp) | `sr::Object::vf2C` | 865 |
| [006aa890](../matched/006aa890_Vec_RebuildTriplesBuffer.cpp) | `Vec_RebuildTriplesBuffer` | 867 |
| [00664ab0](../matched/00664ab0_Sprocket_CloseDebugThread.cpp) | `Sprocket_CloseDebugThread` | 870 |
| [005a7390](../matched/005a7390_gaia_Squad_ctor_dtor.cpp) | `gaia::Squad::ctor_dtor` | 869 |
| [0057f900](../matched/0057f900_Elemental_DrawPrimitiveCommand_vf00.cpp) | `Elemental::DrawPrimitiveCommand::vf00` | 867 |
| [008fc970](../matched/008fc970_sr_Difficulty_vf0F.cpp) | `sr::Difficulty::vf0F` | 866 |
| [00a9f780](../matched/00a9f780_Havok_SetupMotionParams.cpp) | `Havok_SetupMotionParams` | 866 |
| [00739970](../matched/00739970_Net_BuildMessageSequence.cpp) | `Net_BuildMessageSequence` | 853 |
| [00421f30](../matched/00421f30_Frame_UpdateStateMachine.cpp) | `Frame_UpdateStateMachine` | 856 |
| [00b3e490](../matched/00b3e490_Transform_IsApproxEqual.cpp) | `Transform_IsApproxEqual` | 850 |
| [00b93212](../matched/00b93212_Xui_ApplyPropertySet.cpp) | `Xui_ApplyPropertySet` | 850 |
| [004d15f0](../matched/004d15f0_Adept_SectorMap_vf2B.cpp) | `Adept::SectorMap::vf2B` | 857 |
| [00807360](../matched/00807360_sr_Bot_Melee_vf32.cpp) | `sr::Bot_Melee::vf32` | 857 |
| [008044e0](../matched/008044e0_sr_State_Melee_vf32.cpp) | `sr::State_Melee::vf32` | 849 |
| [00a9c400](../matched/00a9c400_Serialize_WriteAngularMotorAtoms.cpp) | `Serialize_WriteAngularMotorAtoms` | 849 |
