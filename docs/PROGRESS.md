# Matching progress

_Updated 2026-12-14 23:12 by `tools/match/progress.py`. Every number here is re-verified: each function was recompiled with VS2005 and compared byte for byte with the original Shadowrun.exe._

| | done | total | |
|---|---:|---:|---|
| **Functions** | 22,160 | 25,918 | `█████████████████░░░` 85.50% |
| **Code bytes** | 2,907,771 | 5,695,086 | `██████████░░░░░░░░░░` 51.06% |
| Close (90-99.9%) | 641 | | |

## Over time

![history](history.svg?v=22160)

Recent pace: **238 functions/hour** (at this pace the remaining 3,758 would take ~1 days).

## By function size

![by function size](sizes.svg?v=22160)

| size (bytes) | done | total | |
|---|---:|---:|---|
| 0-15 | 2,423 | 2,493 | `███████████████` 97.2% |
| 16-63 | 7,876 | 8,811 | `█████████████░░` 89.4% |
| 64-127 | 4,910 | 5,339 | `██████████████░` 92.0% |
| 128-511 | 5,994 | 6,924 | `█████████████░░` 86.6% |
| 512-2047 | 957 | 2,043 | `███████░░░░░░░░` 46.8% |
| 2048+ | 0 | 308 | `░░░░░░░░░░░░░░░` 0.0% |

## Top contributors

![top contributors](contributors.svg?v=22160)


## By game area (largest 25, by name prefix)

| area | done | total | |
|---|---:|---:|---|
| `Obj` | 1,389 | 1,596 | `█████████████░░` 87.0% |
| `std::bad_alloc` | 1,240 | 1,381 | `█████████████░░` 89.8% |
| `Wrap` | 892 | 983 | `██████████████░` 90.7% |
| `unnamed (FUN_...)` | 671 | 954 | `███████████░░░░` 70.3% |
| `Class` | 582 | 646 | `██████████████░` 90.1% |
| `Vec` | 532 | 590 | `██████████████░` 90.2% |
| `List` | 467 | 506 | `██████████████░` 92.3% |
| `Global` | 434 | 455 | `██████████████░` 95.4% |
| `Tree` | 443 | 452 | `███████████████` 98.0% |
| `w` | 397 | 435 | `██████████████░` 91.3% |
| `Array` | 330 | 373 | `█████████████░░` 88.5% |
| `Table` | 246 | 297 | `████████████░░░` 82.8% |
| `Xui` | 265 | 295 | `█████████████░░` 89.8% |
| `std::length_error` | 226 | 227 | `███████████████` 99.6% |
| `Stub` | 218 | 220 | `███████████████` 99.1% |
| `Vector` | 203 | 215 | `██████████████░` 94.4% |
| `Thunk` | 194 | 212 | `██████████████░` 91.5% |
| `Net` | 158 | 202 | `████████████░░░` 78.2% |
| `Map` | 176 | 201 | `█████████████░░` 87.6% |
| `Init` | 173 | 182 | `██████████████░` 95.1% |
| `Handle` | 147 | 161 | `██████████████░` 91.3% |
| `sr::Biped` | 124 | 154 | `████████████░░░` 80.5% |
| `Singleton` | 142 | 150 | `██████████████░` 94.7% |
| `Pool` | 108 | 133 | `████████████░░░` 81.2% |
| `Anim` | 74 | 123 | `█████████░░░░░░` 60.2% |

## Who is working on what

_As of 2026-12-15 04:20 UTC (updated with every claim, renew and batch commit; a claim expires 48 h after its last renew)._

| who | working on now | batches finished |
|---|---|---:|
| FiveDollarBagel | 15: big_2494, big_2499, big_2500, big_2501, big_2502, big_2518, big_2519, big_2520, big_2521, big_2522, big_2523, big_2524 ... | 531 |
| Bryman360 | 12: big_2338, big_2340, big_2342, big_2343, big_2344, big_2345, big_2346, big_2347, big_2348, big_2349, big_2350, big_2351 | 169 |
| briank9 | 10: big_2513, big_2514, big_2515, big_2516, big_2517, big_2528, big_2529, big_2530, big_2531, big_2532 | 10 |

## Latest matches

| address | function | bytes |
|---|---|---:|
| [008c3a10](../matched/008c3a10_Scene_ConfigureObjects.cpp) | `Scene_ConfigureObjects` | 1182 |
| [00a9da40](../matched/00a9da40_Physics_ReadRagdollMotorAttrs.cpp) | `Physics_ReadRagdollMotorAttrs` | 1187 |
| [00853080](../matched/00853080_sr_teame_ctfAttack_vf38.cpp) | `sr::teame_ctfAttack::vf38` | 1190 |
| [008700a0](../matched/008700a0_Atlas_ComputeUvRectFrame.cpp) | `Atlas_ComputeUvRectFrame` | 1197 |
| [0049c630](../matched/0049c630_Cache_ReleaseAll.cpp) | `Cache_ReleaseAll` | 1181 |
| [00551f10](../matched/00551f10_Mat44_Multiply.cpp) | `Mat44_Multiply` | 1180 |
| [00687180](../matched/00687180_Balance_CheckTeamRebalance.cpp) | `Balance_CheckTeamRebalance` | 1193 |
| [00841670](../matched/00841670_sr_State_TakeCover_vf32.cpp) | `sr::State_TakeCover::vf32` | 1196 |
| [009036c0](../matched/009036c0_sr_HUDGameType_vf02.cpp) | `sr::HUDGameType::vf02` | 1207 |
| [007270f0](../matched/007270f0_Adept_PlayerIdentifier_ctor_dtor.cpp) | `Adept::PlayerIdentifier::ctor_dtor` | 1187 |
| [009138b0](../matched/009138b0_sr_HUDControl_vf02.cpp) | `sr::HUDControl::vf02` | 1187 |
| [0090d870](../matched/0090d870_sr_HUDReticle_ctor_dtor.cpp) | `sr::HUDReticle::ctor_dtor` | 1150 |
| [007dd850](../matched/007dd850_std_bad_alloc_ctor_dtor.cpp) | `std::bad_alloc::ctor_dtor` | 1168 |
| [00b31bf0](../matched/00b31bf0_FUN_00b31bf0.cpp) | `FUN_00b31bf0` | 1162 |
| [00899020](../matched/00899020_sr_Weapon_ctor_dtor.cpp) | `sr::Weapon::ctor_dtor` | 1161 |
