# Matching progress

_Updated 2026-12-15 22:59 by `tools/match/progress.py`. Every number here is re-verified: each function was recompiled with VS2005 and compared byte for byte with the original Shadowrun.exe._

| | done | total | |
|---|---:|---:|---|
| **Functions** | 21,382 | 24,245 | `██████████████████░░` 88.19% |
| **Code bytes** | 3,220,740 | 4,943,582 | `█████████████░░░░░░░` 65.15% |
| Close (90-99.9%) | 662 | | |

## Over time

![history](history.svg?v=21382)

## By function size

![by function size](sizes.svg?v=21382)

| size (bytes) | done | total | |
|---|---:|---:|---|
| 0-15 | 2,326 | 2,393 | `███████████████` 97.2% |
| 16-63 | 7,625 | 8,459 | `██████████████░` 90.1% |
| 64-127 | 4,674 | 5,043 | `██████████████░` 92.7% |
| 128-511 | 5,563 | 6,359 | `█████████████░░` 87.5% |
| 512-2047 | 1,146 | 1,745 | `██████████░░░░░` 65.7% |
| 2048+ | 48 | 246 | `███░░░░░░░░░░░░` 19.5% |

## Top contributors

![top contributors](top_contributors.svg?v=21382)


## By game area (largest 25, by name prefix)

| area | done | total | |
|---|---:|---:|---|
| `Obj` | 1,336 | 1,511 | `█████████████░░` 88.4% |
| `std::bad_alloc` | 1,270 | 1,381 | `██████████████░` 92.0% |
| `Wrap` | 882 | 972 | `██████████████░` 90.7% |
| `unnamed (FUN_...)` | 550 | 684 | `████████████░░░` 80.4% |
| `Class` | 560 | 617 | `██████████████░` 90.8% |
| `Vec` | 453 | 495 | `██████████████░` 91.5% |
| `List` | 452 | 490 | `██████████████░` 92.2% |
| `Global` | 434 | 455 | `██████████████░` 95.4% |
| `Tree` | 440 | 448 | `███████████████` 98.2% |
| `w` | 375 | 411 | `██████████████░` 91.2% |
| `Array` | 293 | 328 | `█████████████░░` 89.3% |
| `Xui` | 267 | 295 | `██████████████░` 90.5% |
| `Table` | 234 | 278 | `█████████████░░` 84.2% |
| `std::length_error` | 226 | 227 | `███████████████` 99.6% |
| `Stub` | 215 | 217 | `███████████████` 99.1% |
| `Net` | 160 | 201 | `████████████░░░` 79.6% |
| `Vector` | 188 | 198 | `██████████████░` 94.9% |
| `Map` | 173 | 198 | `█████████████░░` 87.4% |
| `Init` | 173 | 181 | `██████████████░` 95.6% |
| `Thunk` | 152 | 165 | `██████████████░` 92.1% |
| `Handle` | 145 | 159 | `██████████████░` 91.2% |
| `sr::Biped` | 128 | 154 | `████████████░░░` 83.1% |
| `Singleton` | 142 | 150 | `██████████████░` 94.7% |
| `Dtor` | 93 | 102 | `██████████████░` 91.2% |
| `sr::srGameType` | 87 | 101 | `█████████████░░` 86.1% |

## Who is working on what

_As of 2026-12-16 04:00 UTC (updated with every claim, renew and batch commit; a claim expires 48 h after its last renew)._

| who | working on now | batches finished |
|---|---|---:|
| FiveDollarBagel | - | 721 |
| Bryman360 | - | 204 |
| briank9 | 10: near_001, near_002, near_003, near_004, near_005, near_006, near_007, near_008, near_009, near_010 | 0 |

## Latest matches

| address | function | bytes |
|---|---|---:|
| [007fea00](../matched/007fea00_sr_BuyMenu_vf01.cpp) | `sr::BuyMenu::vf01` | 2669 |
| [00bb58e0](../matched/00bb58e0_FUN_00bb58e0.cpp) | `FUN_00bb58e0` | 2272 |
| [006491c0](../matched/006491c0_Authority_PickBestServer.cpp) | `Authority_PickBestServer` | 2502 |
| [00bbd2d0](../matched/00bbd2d0_Mat4_MultiplyAffine.cpp) | `Mat4_MultiplyAffine` | 2284 |
| [0091fb50](../matched/0091fb50_sr_HUDBuy_vf02.cpp) | `sr::HUDBuy::vf02` | 7262 |
| [00926850](../matched/00926850_sr_HUDBuy_vf01.cpp) | `sr::HUDBuy::vf01` | 8510 |
| [00548c50](../matched/00548c50_Elemental_Light_vf17.cpp) | `Elemental::Light::vf17` | 4907 |
| [007f2dd0](../matched/007f2dd0_std_bad_alloc_ctor_dtor.cpp) | `std::bad_alloc::ctor_dtor` | 4549 |
| [00bbbf60](../matched/00bbbf60_Physics_BuildContactBounds.cpp) | `Physics_BuildContactBounds` | 4962 |
| [0078f350](../matched/0078f350_sr_HUDWindow_vf02.cpp) | `sr::HUDWindow::vf02` | 4428 |
| [004607e0](../matched/004607e0_Input_GetFirstPressedButton.cpp) | `Input_GetFirstPressedButton` | 4248 |
| [00934c90](../matched/00934c90_sr_HUDEssence_vf0F.cpp) | `sr::HUDEssence::vf0F` | 4395 |
| [0071b2c0](../matched/0071b2c0_ShaderParam_ResolveKind.cpp) | `ShaderParam_ResolveKind` | 4242 |
| [007bc870](../matched/007bc870_Adept_PlayerIdentifier_ctor_dtor.cpp) | `Adept::PlayerIdentifier::ctor_dtor` | 4079 |
| [00792ac0](../matched/00792ac0_sr_HUDWindow_ctor_dtor.cpp) | `sr::HUDWindow::ctor_dtor` | 4048 |
