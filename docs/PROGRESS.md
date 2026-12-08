# Matching progress

_Updated 2026-12-07 23:07 by `tools/match/progress.py`. Every number here is re-verified: each function was recompiled with VS2005 and compared byte for byte with the original Shadowrun.exe._

| | done | total | |
|---|---:|---:|---|
| **Functions** | 15,114 | 25,919 | `████████████░░░░░░░░` 58.31% |
| **Code bytes** | 1,155,520 | 5,688,196 | `████░░░░░░░░░░░░░░░░` 20.31% |
| Close (90-99.9%) | 88 | | |

## Over time

![history](history.svg)

Recent pace: **164 functions/hour** (at this pace the remaining 10,805 would take ~3 days).

## By function size

| size (bytes) | done | total | |
|---|---:|---:|---|
| 0-15 | 2,424 | 2,494 | `███████████████` 97.2% |
| 16-63 | 7,403 | 8,816 | `█████████████░░` 84.0% |
| 64-127 | 2,166 | 5,335 | `██████░░░░░░░░░` 40.6% |
| 128-511 | 3,007 | 6,926 | `███████░░░░░░░░` 43.4% |
| 512-2047 | 114 | 2,041 | `█░░░░░░░░░░░░░░` 5.6% |
| 2048+ | 0 | 307 | `░░░░░░░░░░░░░░░` 0.0% |

## By game area (largest 25, by name prefix)

| area | done | total | |
|---|---:|---:|---|
| `Obj` | 948 | 1,596 | `█████████░░░░░░` 59.4% |
| `std::bad_alloc` | 985 | 1,381 | `███████████░░░░` 71.3% |
| `Wrap` | 862 | 983 | `█████████████░░` 87.7% |
| `unnamed (FUN_...)` | 464 | 954 | `███████░░░░░░░░` 48.6% |
| `Class` | 384 | 646 | `█████████░░░░░░` 59.4% |
| `Vec` | 420 | 590 | `███████████░░░░` 71.2% |
| `List` | 373 | 506 | `███████████░░░░` 73.7% |
| `Global` | 417 | 455 | `██████████████░` 91.6% |
| `Tree` | 404 | 452 | `█████████████░░` 89.4% |
| `w` | 374 | 436 | `█████████████░░` 85.8% |
| `Array` | 266 | 373 | `███████████░░░░` 71.3% |
| `Table` | 158 | 297 | `████████░░░░░░░` 53.2% |
| `Xui` | 183 | 295 | `█████████░░░░░░` 62.0% |
| `std::length_error` | 225 | 227 | `███████████████` 99.1% |
| `Stub` | 218 | 220 | `███████████████` 99.1% |
| `Vector` | 172 | 215 | `████████████░░░` 80.0% |
| `Thunk` | 188 | 212 | `█████████████░░` 88.7% |
| `Net` | 50 | 202 | `████░░░░░░░░░░░` 24.8% |
| `Map` | 136 | 201 | `██████████░░░░░` 67.7% |
| `Init` | 151 | 182 | `████████████░░░` 83.0% |
| `Handle` | 126 | 161 | `████████████░░░` 78.3% |
| `sr::Biped` | 71 | 154 | `███████░░░░░░░░` 46.1% |
| `Singleton` | 136 | 150 | `██████████████░` 90.7% |
| `Pool` | 49 | 133 | `██████░░░░░░░░░` 36.8% |
| `Anim` | 16 | 123 | `██░░░░░░░░░░░░░` 13.0% |

## Who is working on what

| who | claimed batches |
|---|---|
| Bryman360 | 30: big_506, big_507, big_508, big_511, big_516, big_517, big_518, big_521, big_526, big_527, big_530, big_533 ... |
| briank9 | 711: big_009, big_010, big_011, big_012, big_013, big_014, big_015, big_016, big_017, big_018, big_019, big_020 ... |

## Latest matches

| address | function | bytes |
|---|---|---:|
| [00869210](../matched/00869210_sr_Ghost_vf1D.cpp) | `sr::Ghost::vf1D` | 179 |
| [0084e260](../matched/0084e260_std_bad_alloc_ctor_dtor.cpp) | `std::bad_alloc::ctor_dtor` | 179 |
| [00820090](../matched/00820090_sr_State_Evade_vf01.cpp) | `sr::State_Evade::vf01` | 179 |
| [0080cf70](../matched/0080cf70_sr_Bot_Guard_vf36.cpp) | `sr::Bot_Guard::vf36` | 179 |
| [007f8600](../matched/007f8600_sr_SegmentEvent_ctor_dtor.cpp) | `sr::SegmentEvent::ctor_dtor` | 179 |
| [007ac950](../matched/007ac950_Vec3_InitDefaultMax.cpp) | `Vec3_InitDefaultMax` | 179 |
| [00490230](../matched/00490230_IO_DynamicStream_vf04.cpp) | `IO::DynamicStream::vf04` | 180 |
| [00ae69f0](../matched/00ae69f0_Points_CopyAndProcessTemp.cpp) | `Points_CopyAndProcessTemp` | 179 |
| [0096e390](../matched/0096e390_Class_ApplyRangeKernels.cpp) | `Class_ApplyRangeKernels` | 179 |
| [0093bf70](../matched/0093bf70_Netlib_DyconetConnectionIdentifier_ctor_dtor.cpp) | `Netlib::DyconetConnectionIdentifier::ctor_dtor` | 179 |
| [008f2270](../matched/008f2270_Class_CanActivateChild.cpp) | `Class_CanActivateChild` | 179 |
| [008eb190](../matched/008eb190_Obj_ResetDefaults.cpp) | `Obj_ResetDefaults` | 179 |
| [007a8f90](../matched/007a8f90_Class_ComputeVisibilityFactor.cpp) | `Class_ComputeVisibilityFactor` | 179 |
| [0073c560](../matched/0073c560_std_bad_alloc_ctor_dtor.cpp) | `std::bad_alloc::ctor_dtor` | 179 |
| [006a1a30](../matched/006a1a30_Session_ConfigureByRole.cpp) | `Session_ConfigureByRole` | 179 |
