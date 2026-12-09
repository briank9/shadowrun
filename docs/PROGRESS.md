# Matching progress

_Updated 2026-12-09 13:46 by `tools/match/progress.py`. Every number here is re-verified: each function was recompiled with VS2005 and compared byte for byte with the original Shadowrun.exe._

| | done | total | |
|---|---:|---:|---|
| **Functions** | 18,085 | 25,918 | `██████████████░░░░░░` 69.78% |
| **Code bytes** | 1,831,515 | 5,695,086 | `██████░░░░░░░░░░░░░░` 32.16% |
| Close (90-99.9%) | 303 | | |

## Over time

![history](history.svg)

Recent pace: **25 functions/hour** (at this pace the remaining 7,833 would take ~13 days).

## By function size

![by function size](sizes.svg)

| size (bytes) | done | total | |
|---|---:|---:|---|
| 0-15 | 2,423 | 2,493 | `███████████████` 97.2% |
| 16-63 | 7,876 | 8,811 | `█████████████░░` 89.4% |
| 64-127 | 2,208 | 5,339 | `██████░░░░░░░░░` 41.4% |
| 128-511 | 5,461 | 6,924 | `████████████░░░` 78.9% |
| 512-2047 | 117 | 2,043 | `█░░░░░░░░░░░░░░` 5.7% |
| 2048+ | 0 | 308 | `░░░░░░░░░░░░░░░` 0.0% |

## Top contributors

![top contributors](contributors.svg)


## By game area (largest 25, by name prefix)

| area | done | total | |
|---|---:|---:|---|
| `Obj` | 1,107 | 1,596 | `██████████░░░░░` 69.4% |
| `std::bad_alloc` | 1,127 | 1,381 | `████████████░░░` 81.6% |
| `Wrap` | 873 | 983 | `█████████████░░` 88.8% |
| `unnamed (FUN_...)` | 537 | 954 | `████████░░░░░░░` 56.3% |
| `Class` | 447 | 646 | `██████████░░░░░` 69.2% |
| `Vec` | 459 | 590 | `████████████░░░` 77.8% |
| `List` | 403 | 506 | `████████████░░░` 79.6% |
| `Global` | 422 | 455 | `██████████████░` 92.7% |
| `Tree` | 421 | 452 | `██████████████░` 93.1% |
| `w` | 397 | 435 | `██████████████░` 91.3% |
| `Array` | 294 | 373 | `████████████░░░` 78.8% |
| `Table` | 183 | 297 | `█████████░░░░░░` 61.6% |
| `Xui` | 213 | 295 | `███████████░░░░` 72.2% |
| `std::length_error` | 225 | 227 | `███████████████` 99.1% |
| `Stub` | 218 | 220 | `███████████████` 99.1% |
| `Vector` | 184 | 215 | `█████████████░░` 85.6% |
| `Thunk` | 191 | 212 | `██████████████░` 90.1% |
| `Net` | 97 | 202 | `███████░░░░░░░░` 48.0% |
| `Map` | 156 | 201 | `████████████░░░` 77.6% |
| `Init` | 156 | 182 | `█████████████░░` 85.7% |
| `Handle` | 133 | 161 | `████████████░░░` 82.6% |
| `sr::Biped` | 92 | 154 | `█████████░░░░░░` 59.7% |
| `Singleton` | 138 | 150 | `██████████████░` 92.0% |
| `Pool` | 69 | 133 | `████████░░░░░░░` 51.9% |
| `Anim` | 41 | 123 | `█████░░░░░░░░░░` 33.3% |

## Who is working on what

_As of 2026-12-09 23:19 UTC (updated with every claim, renew and batch commit; a claim expires 48 h after its last renew)._

| who | working on now | batches finished |
|---|---|---:|
| briank9 | - | 1,094 |
| Bryman360 | 58: big_1766, big_1768, big_1769, big_1770, big_1771, big_1772, big_1773, big_1774, big_1775, big_1776, big_1777, big_1778 ... | 692 |

## Latest matches

| address | function | bytes |
|---|---|---:|
| [00bdcb90](../matched/00bdcb90_Math_QuadraticForm.cpp) | `Math_QuadraticForm` | 392 |
| [00a9aa80](../matched/00a9aa80_Havok_SetAngMotorAttributes.cpp) | `Havok_SetAngMotorAttributes` | 395 |
| [00a816b0](../matched/00a816b0_Collide_SphereSphereTest.cpp) | `Collide_SphereSphereTest` | 392 |
| [0097de10](../matched/0097de10_Math_RoundPairToInt.cpp) | `Math_RoundPairToInt` | 392 |
| [0091c1c0](../matched/0091c1c0_Anim_ComputeFadeAlpha.cpp) | `Anim_ComputeFadeAlpha` | 394 |
| [00899d00](../matched/00899d00_sr_Condition_BindingMenu_vf33.cpp) | `sr::Condition_BindingMenu::vf33` | 395 |
| [0082fa80](../matched/0082fa80_Init_ResetFieldsFromGlobals.cpp) | `Init_ResetFieldsFromGlobals` | 393 |
| [007c4fb0](../matched/007c4fb0_Input_RouteSlotCommand.cpp) | `Input_RouteSlotCommand` | 394 |
| [00788c90](../matched/00788c90_Netlib_Moniker_ctor_dtor.cpp) | `Netlib::Moniker::ctor_dtor` | 393 |
| [0077de10](../matched/0077de10_sr_srPlayer_vf33.cpp) | `sr::srPlayer::vf33` | 393 |
| [0074b160](../matched/0074b160_Net_DispatchMessageByType.cpp) | `Net_DispatchMessageByType` | 395 |
| [00633ff0](../matched/00633ff0_Session_ModifySession.cpp) | `Session_ModifySession` | 396 |
| [00617580](../matched/00617580_std_bad_alloc_ctor_dtor.cpp) | `std::bad_alloc::ctor_dtor` | 395 |
| [00572480](../matched/00572480_Elemental_AtomList_vf01.cpp) | `Elemental::AtomList::vf01` | 397 |
| [004d9d10](../matched/004d9d10_Worker_InitCriticalAndEvent.cpp) | `Worker_InitCriticalAndEvent` | 396 |
