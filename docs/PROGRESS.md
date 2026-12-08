# Matching progress

_Updated 2026-12-07 23:10 by `tools/match/progress.py`. Every number here is re-verified: each function was recompiled with VS2005 and compared byte for byte with the original Shadowrun.exe._

| | done | total | |
|---|---:|---:|---|
| **Functions** | 15,124 | 25,919 | `████████████░░░░░░░░` 58.35% |
| **Code bytes** | 1,157,312 | 5,688,196 | `████░░░░░░░░░░░░░░░░` 20.35% |
| Close (90-99.9%) | 88 | | |

## Over time

![history](history.svg)

Recent pace: **164 functions/hour** (at this pace the remaining 10,795 would take ~3 days).

## By function size

| size (bytes) | done | total | |
|---|---:|---:|---|
| 0-15 | 2,424 | 2,494 | `███████████████` 97.2% |
| 16-63 | 7,403 | 8,816 | `█████████████░░` 84.0% |
| 64-127 | 2,166 | 5,335 | `██████░░░░░░░░░` 40.6% |
| 128-511 | 3,017 | 6,926 | `███████░░░░░░░░` 43.6% |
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
| briank9 | 715: big_009, big_010, big_011, big_012, big_013, big_014, big_015, big_016, big_017, big_018, big_019, big_020 ... |

## Latest matches

| address | function | bytes |
|---|---|---:|
| [00b8dbfd](../matched/00b8dbfd_UI_ParseButtonIndex.cpp) | `UI_ParseButtonIndex` | 181 |
| [0090b0c0](../matched/0090b0c0_sr_HUDHit_vf02.cpp) | `sr::HUDHit::vf02` | 178 |
| [008db730](../matched/008db730_sr_VTV_vf37.cpp) | `sr::VTV::vf37` | 178 |
| [008a2560](../matched/008a2560_sr_LoadOutPref_ctor_dtor.cpp) | `sr::LoadOutPref::ctor_dtor` | 178 |
| [007e5c50](../matched/007e5c50_sr_TransferPhenomenaModel_vf02.cpp) | `sr::TransferPhenomenaModel::vf02` | 178 |
| [007cce90](../matched/007cce90_String_ResizeBuffer19.cpp) | `String_ResizeBuffer19` | 178 |
| [0067b680](../matched/0067b680_ShadowrunLogger_vf02.cpp) | `ShadowrunLogger::vf02` | 178 |
| [008f0400](../matched/008f0400_sr_srPortal_ctor_dtor.cpp) | `sr::srPortal::ctor_dtor` | 181 |
| [0087ceb0](../matched/0087ceb0_sr_Gust_vf18.cpp) | `sr::Gust::vf18` | 181 |
| [00bb68c4](../matched/00bb68c4_Bezier_IsFlatEnough.cpp) | `Bezier_IsFlatEnough` | 179 |
| [00490230](../matched/00490230_IO_DynamicStream_vf04.cpp) | `IO::DynamicStream::vf04` | 180 |
| [004182a0](../matched/004182a0_std_bad_alloc_ctor_dtor.cpp) | `std::bad_alloc::ctor_dtor` | 180 |
| [008662b0](../matched/008662b0_sr_Resurrection_vf39.cpp) | `sr::Resurrection::vf39` | 181 |
| [00869210](../matched/00869210_sr_Ghost_vf1D.cpp) | `sr::Ghost::vf1D` | 179 |
| [0084e260](../matched/0084e260_std_bad_alloc_ctor_dtor.cpp) | `std::bad_alloc::ctor_dtor` | 179 |
