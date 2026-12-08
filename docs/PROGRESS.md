# Matching progress

_Updated 2026-12-08 06:58 by `tools/match/progress.py`. Every number here is re-verified: each function was recompiled with VS2005 and compared byte for byte with the original Shadowrun.exe._

| | done | total | |
|---|---:|---:|---|
| **Functions** | 16,737 | 25,918 | `█████████████░░░░░░░` 64.58% |
| **Code bytes** | 1,418,205 | 5,695,086 | `█████░░░░░░░░░░░░░░░` 24.90% |
| Close (90-99.9%) | 150 | | |

## Over time

![history](history.svg)

Recent pace: **216 functions/hour** (at this pace the remaining 9,181 would take ~2 days).

## By function size

![by function size](sizes.svg)

| size (bytes) | done | total | |
|---|---:|---:|---|
| 0-15 | 2,423 | 2,493 | `███████████████` 97.2% |
| 16-63 | 7,875 | 8,811 | `█████████████░░` 89.4% |
| 64-127 | 2,207 | 5,339 | `██████░░░░░░░░░` 41.3% |
| 128-511 | 4,116 | 6,924 | `█████████░░░░░░` 59.4% |
| 512-2047 | 116 | 2,043 | `█░░░░░░░░░░░░░░` 5.7% |
| 2048+ | 0 | 308 | `░░░░░░░░░░░░░░░` 0.0% |

## Top contributors

![top contributors](contributors.svg)


## By game area (largest 25, by name prefix)

| area | done | total | |
|---|---:|---:|---|
| `Obj` | 1,063 | 1,596 | `██████████░░░░░` 66.6% |
| `std::bad_alloc` | 1,033 | 1,381 | `███████████░░░░` 74.8% |
| `Wrap` | 873 | 983 | `█████████████░░` 88.8% |
| `unnamed (FUN_...)` | 499 | 954 | `████████░░░░░░░` 52.3% |
| `Class` | 426 | 646 | `██████████░░░░░` 65.9% |
| `Vec` | 439 | 590 | `███████████░░░░` 74.4% |
| `List` | 399 | 506 | `████████████░░░` 78.9% |
| `Global` | 421 | 455 | `██████████████░` 92.5% |
| `Tree` | 415 | 452 | `██████████████░` 91.8% |
| `w` | 397 | 435 | `██████████████░` 91.3% |
| `Array` | 288 | 373 | `████████████░░░` 77.2% |
| `Table` | 172 | 297 | `█████████░░░░░░` 57.9% |
| `Xui` | 207 | 295 | `███████████░░░░` 70.2% |
| `std::length_error` | 225 | 227 | `███████████████` 99.1% |
| `Stub` | 218 | 220 | `███████████████` 99.1% |
| `Vector` | 176 | 215 | `████████████░░░` 81.9% |
| `Thunk` | 190 | 212 | `█████████████░░` 89.6% |
| `Net` | 66 | 202 | `█████░░░░░░░░░░` 32.7% |
| `Map` | 147 | 201 | `███████████░░░░` 73.1% |
| `Init` | 152 | 182 | `█████████████░░` 83.5% |
| `Handle` | 132 | 161 | `████████████░░░` 82.0% |
| `sr::Biped` | 75 | 154 | `███████░░░░░░░░` 48.7% |
| `Singleton` | 137 | 150 | `██████████████░` 91.3% |
| `Pool` | 57 | 133 | `██████░░░░░░░░░` 42.9% |
| `Anim` | 24 | 123 | `███░░░░░░░░░░░░` 19.5% |

## Who is working on what

| who | working on now | batches finished |
|---|---|---:|
| briank9 | 1: big_1011 | 893 |
| Bryman360 | 12: big_936, big_937, big_938, big_940, big_941, big_942, big_943, big_944, big_945, big_946, big_947, big_948 | 297 |

## Latest matches

| address | function | bytes |
|---|---|---:|
| [0059c250](../matched/0059c250_std_bad_alloc_ctor_dtor.cpp) | `std::bad_alloc::ctor_dtor` | 242 |
| [005cceb0](../matched/005cceb0_gaia_UserConstants_ctor_dtor.cpp) | `gaia::UserConstants::ctor_dtor` | 241 |
| [004323b0](../matched/004323b0_CBots_vf03.cpp) | `CBots::vf03` | 241 |
| [00a47510](../matched/00a47510_Vec3_ComparePerAxisEpsilon.cpp) | `Vec3_ComparePerAxisEpsilon` | 241 |
| [00a47410](../matched/00a47410_Vec3_CompareWithinEpsilon.cpp) | `Vec3_CompareWithinEpsilon` | 241 |
| [00903b80](../matched/00903b80_sr_HUDGameType_ctor_dtor.cpp) | `sr::HUDGameType::ctor_dtor` | 241 |
| [008b27b0](../matched/008b27b0_sr_srCinema_ctor_dtor.cpp) | `sr::srCinema::ctor_dtor` | 241 |
| [0085aa50](../matched/0085aa50_sr_interestingAreaOfOp_ctor_dtor.cpp) | `sr::interestingAreaOfOp::ctor_dtor` | 241 |
| [008024e0](../matched/008024e0_sr_State_Aim_ctor_dtor.cpp) | `sr::State_Aim::ctor_dtor` | 241 |
| [0068dc90](../matched/0068dc90_Netlib_Moniker_ctor_dtor.cpp) | `Netlib::Moniker::ctor_dtor` | 240 |
| [00659fa0](../matched/00659fa0_Replication_OnStartResponse.cpp) | `Replication_OnStartResponse` | 240 |
| [0050eeb0](../matched/0050eeb0_Adept_Player_vf22.cpp) | `Adept::Player::vf22` | 242 |
| [00422560](../matched/00422560_sr_XUICommand_ctor_dtor.cpp) | `sr::XUICommand::ctor_dtor` | 241 |
| [004d3560](../matched/004d3560_Sound_ArePairsExclusive.cpp) | `Sound_ArePairsExclusive` | 242 |
| [005cc490](../matched/005cc490_gaia_Difficulty_vf01.cpp) | `gaia::Difficulty::vf01` | 242 |
