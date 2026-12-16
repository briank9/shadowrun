# Matching progress

_Updated 2026-12-16 00:23 by `tools/match/progress.py`. Every number here is re-verified: each function was recompiled with VS2005 and compared byte for byte with the original Shadowrun.exe._

| | done | total | |
|---|---:|---:|---|
| **Functions** | 21,462 | 24,245 | `██████████████████░░` 88.52% |
| **Code bytes** | 3,301,553 | 4,943,582 | `█████████████░░░░░░░` 66.78% |
| Close (90-99.9%) | 582 | | |

## Over time

![history](history.svg?v=21462)

Recent pace: **19 functions/hour** (at this pace the remaining 2,783 would take ~6 days).

## By function size

![by function size](sizes.svg?v=21462)

| size (bytes) | done | total | |
|---|---:|---:|---|
| 0-15 | 2,326 | 2,393 | `███████████████` 97.2% |
| 16-63 | 7,625 | 8,459 | `██████████████░` 90.1% |
| 64-127 | 4,679 | 5,043 | `██████████████░` 92.8% |
| 128-511 | 5,590 | 6,359 | `█████████████░░` 87.9% |
| 512-2047 | 1,188 | 1,745 | `██████████░░░░░` 68.1% |
| 2048+ | 54 | 246 | `███░░░░░░░░░░░░` 22.0% |

## Top contributors

![top contributors](top_contributors.svg?v=21462)


## By game area (largest 25, by name prefix)

| area | done | total | |
|---|---:|---:|---|
| `Obj` | 1,336 | 1,511 | `█████████████░░` 88.4% |
| `std::bad_alloc` | 1,279 | 1,381 | `██████████████░` 92.6% |
| `Wrap` | 882 | 972 | `██████████████░` 90.7% |
| `unnamed (FUN_...)` | 555 | 684 | `████████████░░░` 81.1% |
| `Class` | 561 | 617 | `██████████████░` 90.9% |
| `Vec` | 454 | 495 | `██████████████░` 91.7% |
| `List` | 452 | 490 | `██████████████░` 92.2% |
| `Global` | 434 | 455 | `██████████████░` 95.4% |
| `Tree` | 440 | 448 | `███████████████` 98.2% |
| `w` | 375 | 411 | `██████████████░` 91.2% |
| `Array` | 293 | 328 | `█████████████░░` 89.3% |
| `Xui` | 267 | 295 | `██████████████░` 90.5% |
| `Table` | 235 | 278 | `█████████████░░` 84.5% |
| `std::length_error` | 226 | 227 | `███████████████` 99.6% |
| `Stub` | 215 | 217 | `███████████████` 99.1% |
| `Net` | 162 | 201 | `████████████░░░` 80.6% |
| `Vector` | 189 | 198 | `██████████████░` 95.5% |
| `Map` | 173 | 198 | `█████████████░░` 87.4% |
| `Init` | 173 | 181 | `██████████████░` 95.6% |
| `Thunk` | 152 | 165 | `██████████████░` 92.1% |
| `Handle` | 146 | 159 | `██████████████░` 91.8% |
| `sr::Biped` | 131 | 154 | `█████████████░░` 85.1% |
| `Singleton` | 142 | 150 | `██████████████░` 94.7% |
| `Dtor` | 93 | 102 | `██████████████░` 91.2% |
| `sr::srGameType` | 89 | 101 | `█████████████░░` 88.1% |

## Who is working on what

_As of 2026-12-16 05:27 UTC (updated with every claim, renew and batch commit; a claim expires 48 h after its last renew)._

| who | working on now | batches finished |
|---|---|---:|
| FiveDollarBagel | 5: near_036, near_037, near_038, near_039, near_040 | 741 |
| Bryman360 | - | 204 |
| briank9 | 12: near_046, near_048, nofile_001, nofile_002, nofile_003, nofile_004, nofile_005, nofile_006, nofile_007, nofile_008, nofile_009, nofile_010 | 6 |

## Latest matches

| address | function | bytes |
|---|---|---:|
| [00bb58e0](../matched/00bb58e0_FUN_00bb58e0.cpp) | `FUN_00bb58e0` | 2272 |
| [007fea00](../matched/007fea00_sr_BuyMenu_vf01.cpp) | `sr::BuyMenu::vf01` | 2669 |
| [006491c0](../matched/006491c0_Authority_PickBestServer.cpp) | `Authority_PickBestServer` | 2502 |
| [00bbd2d0](../matched/00bbd2d0_Mat4_MultiplyAffine.cpp) | `Mat4_MultiplyAffine` | 2284 |
| [007f01c0](../matched/007f01c0_sr_BipedModel_vf01.cpp) | `sr::BipedModel::vf01` | 9654 |
| [0091fb50](../matched/0091fb50_sr_HUDBuy_vf02.cpp) | `sr::HUDBuy::vf02` | 7262 |
| [00926850](../matched/00926850_sr_HUDBuy_vf01.cpp) | `sr::HUDBuy::vf01` | 8510 |
| [00748870](../matched/00748870_sr_ShellData_vf01.cpp) | `sr::ShellData::vf01` | 6363 |
| [00bbbf60](../matched/00bbbf60_Physics_BuildContactBounds.cpp) | `Physics_BuildContactBounds` | 4962 |
| [007f2dd0](../matched/007f2dd0_std_bad_alloc_ctor_dtor.cpp) | `std::bad_alloc::ctor_dtor` | 4549 |
| [00548c50](../matched/00548c50_Elemental_Light_vf17.cpp) | `Elemental::Light::vf17` | 4907 |
| [007e8ff0](../matched/007e8ff0_sr_WeaponModel_vf01.cpp) | `sr::WeaponModel::vf01` | 4691 |
| [0071b2c0](../matched/0071b2c0_ShaderParam_ResolveKind.cpp) | `ShaderParam_ResolveKind` | 4242 |
| [0078f350](../matched/0078f350_sr_HUDWindow_vf02.cpp) | `sr::HUDWindow::vf02` | 4428 |
| [00934c90](../matched/00934c90_sr_HUDEssence_vf0F.cpp) | `sr::HUDEssence::vf0F` | 4395 |
