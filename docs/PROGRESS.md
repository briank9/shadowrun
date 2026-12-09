# Matching progress

_Updated 2026-12-08 21:23 by `tools/match/progress.py`. Every number here is re-verified: each function was recompiled with VS2005 and compared byte for byte with the original Shadowrun.exe._

| | done | total | |
|---|---:|---:|---|
| **Functions** | 17,873 | 25,918 | `██████████████░░░░░░` 68.96% |
| **Code bytes** | 1,751,390 | 5,695,086 | `██████░░░░░░░░░░░░░░` 30.75% |
| Close (90-99.9%) | 254 | | |

## Over time

![history](history.svg)

Recent pace: **133 functions/hour** (at this pace the remaining 8,045 would take ~3 days).

## By function size

![by function size](sizes.svg)

| size (bytes) | done | total | |
|---|---:|---:|---|
| 0-15 | 2,423 | 2,493 | `███████████████` 97.2% |
| 16-63 | 7,876 | 8,811 | `█████████████░░` 89.4% |
| 64-127 | 2,208 | 5,339 | `██████░░░░░░░░░` 41.4% |
| 128-511 | 5,249 | 6,924 | `███████████░░░░` 75.8% |
| 512-2047 | 117 | 2,043 | `█░░░░░░░░░░░░░░` 5.7% |
| 2048+ | 0 | 308 | `░░░░░░░░░░░░░░░` 0.0% |

## Top contributors

![top contributors](contributors.svg)


## By game area (largest 25, by name prefix)

| area | done | total | |
|---|---:|---:|---|
| `Obj` | 1,101 | 1,596 | `██████████░░░░░` 69.0% |
| `std::bad_alloc` | 1,112 | 1,381 | `████████████░░░` 80.5% |
| `Wrap` | 873 | 983 | `█████████████░░` 88.8% |
| `unnamed (FUN_...)` | 534 | 954 | `████████░░░░░░░` 56.0% |
| `Class` | 446 | 646 | `██████████░░░░░` 69.0% |
| `Vec` | 457 | 590 | `████████████░░░` 77.5% |
| `List` | 403 | 506 | `████████████░░░` 79.6% |
| `Global` | 422 | 455 | `██████████████░` 92.7% |
| `Tree` | 420 | 452 | `██████████████░` 92.9% |
| `w` | 397 | 435 | `██████████████░` 91.3% |
| `Array` | 293 | 373 | `████████████░░░` 78.6% |
| `Table` | 182 | 297 | `█████████░░░░░░` 61.3% |
| `Xui` | 212 | 295 | `███████████░░░░` 71.9% |
| `std::length_error` | 225 | 227 | `███████████████` 99.1% |
| `Stub` | 218 | 220 | `███████████████` 99.1% |
| `Vector` | 183 | 215 | `█████████████░░` 85.1% |
| `Thunk` | 191 | 212 | `██████████████░` 90.1% |
| `Net` | 87 | 202 | `██████░░░░░░░░░` 43.1% |
| `Map` | 155 | 201 | `████████████░░░` 77.1% |
| `Init` | 154 | 182 | `█████████████░░` 84.6% |
| `Handle` | 132 | 161 | `████████████░░░` 82.0% |
| `sr::Biped` | 90 | 154 | `█████████░░░░░░` 58.4% |
| `Singleton` | 138 | 150 | `██████████████░` 92.0% |
| `Pool` | 65 | 133 | `███████░░░░░░░░` 48.9% |
| `Anim` | 37 | 123 | `█████░░░░░░░░░░` 30.1% |

## Who is working on what

| who | working on now | batches finished |
|---|---|---:|
| briank9 | 10: big_1679, big_1680, big_1681, big_1682, big_1683, big_1684, big_1685, big_1686, big_1687, big_1688 | 1,064 |
| Bryman360 | 12: big_1630, big_1635, big_1636, big_1640, big_1641, big_1642, big_1643, big_1644, big_1645, big_1646, big_1647, big_1648 | 622 |

## Latest matches

| address | function | bytes |
|---|---|---:|
| [0066a630](../matched/0066a630_Net_AckFragmentsIfIdle.cpp) | `Net_AckFragmentsIfIdle` | 30 |
| [007116a0](../matched/007116a0_sr_srApplication_ctor_dtor.cpp) | `sr::srApplication::ctor_dtor` | 894 |
| [00710190](../matched/00710190_LocalUsers_SetField0xCC4.cpp) | `LocalUsers_SetField0xCC4` | 107 |
| [0087fbb0](../matched/0087fbb0_sr_Resurrection_vf36.cpp) | `sr::Resurrection::vf36` | 364 |
| [00425f10](../matched/00425f10_CPublicMatch_Preferences_ctor_dtor.cpp) | `CPublicMatch_Preferences::ctor_dtor` | 366 |
| [006866e0](../matched/006866e0_Netlib_UserCtor.cpp) | `Netlib_UserCtor` | 364 |
| [00bd0550](../matched/00bd0550_std_bad_alloc_ctor_dtor.cpp) | `std::bad_alloc::ctor_dtor` | 363 |
| [0087f950](../matched/0087f950_sr_Resurrection_vf2D.cpp) | `sr::Resurrection::vf2D` | 365 |
| [007beb30](../matched/007beb30_Str_CompareCaseSensitive.cpp) | `Str_CompareCaseSensitive` | 366 |
| [007ae4d0](../matched/007ae4d0_Order_TickAndSpawnEvent.cpp) | `Order_TickAndSpawnEvent` | 365 |
| [00402210](../matched/00402210_Startup_LoadExeDirAndRun.cpp) | `Startup_LoadExeDirAndRun` | 366 |
| [0058e2a0](../matched/0058e2a0_Connect_ParamErrorBase_ctor_dtor.cpp) | `Connect::ParamErrorBase::ctor_dtor` | 364 |
| [00662330](../matched/00662330_Bandwidth_AddOutboundReport.cpp) | `Bandwidth_AddOutboundReport` | 364 |
| [007aae90](../matched/007aae90_Event_CreateOrderForm.cpp) | `Event_CreateOrderForm` | 366 |
| [007dce10](../matched/007dce10_Stream_SerializeRecords24.cpp) | `Stream_SerializeRecords24` | 364 |
