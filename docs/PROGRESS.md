# Matching progress

_Updated 2026-12-06 19:46 by `tools/match/progress.py`. Every number here is re-verified: each function was recompiled with VS2005 and compared byte for byte with the original Shadowrun.exe._

| | done | total | |
|---|---:|---:|---|
| **Functions** | 5,706 | 25,922 | `████░░░░░░░░░░░░░░░░` 22.01% |
| **Code bytes** | 377,888 | 5,687,963 | `█░░░░░░░░░░░░░░░░░░░` 6.64% |
| Close (90-99.9%) | 22 | | |

## Over time

![history](history.svg)

Recent pace: **931 functions/hour** (at this pace the remaining 20,216 would take ~1 days).

## By function size

| size (bytes) | done | total | |
|---|---:|---:|---|
| 0-15 | 1,907 | 2,496 | `███████████░░░░` 76.4% |
| 16-63 | 2,316 | 8,818 | `████░░░░░░░░░░░` 26.3% |
| 64-127 | 222 | 5,335 | `█░░░░░░░░░░░░░░` 4.2% |
| 128-511 | 1,237 | 6,925 | `███░░░░░░░░░░░░` 17.9% |
| 512-2047 | 24 | 2,041 | `░░░░░░░░░░░░░░░` 1.2% |
| 2048+ | 0 | 307 | `░░░░░░░░░░░░░░░` 0.0% |

## By game area (largest 25, by name prefix)

| area | done | total | |
|---|---:|---:|---|
| `Obj` | 416 | 1,597 | `████░░░░░░░░░░░` 26.0% |
| `std::bad_alloc` | 687 | 1,381 | `███████░░░░░░░░` 49.7% |
| `Wrap` | 215 | 983 | `███░░░░░░░░░░░░` 21.9% |
| `unnamed (FUN_...)` | 161 | 954 | `███░░░░░░░░░░░░` 16.9% |
| `Class` | 137 | 646 | `███░░░░░░░░░░░░` 21.2% |
| `Vec` | 18 | 590 | `░░░░░░░░░░░░░░░` 3.1% |
| `List` | 54 | 506 | `██░░░░░░░░░░░░░` 10.7% |
| `Global` | 27 | 455 | `█░░░░░░░░░░░░░░` 5.9% |
| `Tree` | 74 | 452 | `██░░░░░░░░░░░░░` 16.4% |
| `w` | 157 | 436 | `█████░░░░░░░░░░` 36.0% |
| `Array` | 38 | 373 | `██░░░░░░░░░░░░░` 10.2% |
| `Table` | 38 | 297 | `██░░░░░░░░░░░░░` 12.8% |
| `Xui` | 37 | 294 | `██░░░░░░░░░░░░░` 12.6% |
| `std::length_error` | 219 | 227 | `██████████████░` 96.5% |
| `Stub` | 165 | 221 | `███████████░░░░` 74.7% |
| `Vector` | 7 | 215 | `░░░░░░░░░░░░░░░` 3.3% |
| `Thunk` | 39 | 212 | `███░░░░░░░░░░░░` 18.4% |
| `Net` | 23 | 202 | `██░░░░░░░░░░░░░` 11.4% |
| `Map` | 9 | 201 | `█░░░░░░░░░░░░░░` 4.5% |
| `Init` | 90 | 182 | `███████░░░░░░░░` 49.5% |
| `Handle` | 5 | 161 | `░░░░░░░░░░░░░░░` 3.1% |
| `sr::Biped` | 29 | 154 | `███░░░░░░░░░░░░` 18.8% |
| `Singleton` | 4 | 150 | `░░░░░░░░░░░░░░░` 2.7% |
| `Pool` | 9 | 133 | `█░░░░░░░░░░░░░░` 6.8% |
| `Anim` | 8 | 123 | `█░░░░░░░░░░░░░░` 6.5% |

## Who is working on what

| who | claimed batches |
|---|---|
| briank9 | 244: big_009, big_010, big_011, big_012, big_013, big_014, big_015, big_016, big_017, big_018, big_019, big_020 ... |

## Latest matches

| address | function | bytes |
|---|---|---:|
| [00771060](../matched/00771060_sr_srAI_vf8E.cpp) | `sr::srAI::vf8E` | 160 |
| [00bb441d](../matched/00bb441d_Vec4_Negate.cpp) | `Vec4_Negate` | 41 |
| [0082edf0](../matched/0082edf0_Action_Cinema_vf33.cpp) | `sr::Action_Cinema::vf33` | 41 |
| [00912790](../matched/00912790_std_bad_alloc_ctor_dtor.cpp) | `std::bad_alloc::ctor_dtor` | 253 |
| [004524b0](../matched/004524b0_w_memset.cpp) | `w_memset` | 19 |
| [0090a9e0](../matched/0090a9e0_std_bad_alloc_ctor_dtor.cpp) | `std::bad_alloc::ctor_dtor` | 253 |
| [0090de70](../matched/0090de70_std_bad_alloc_ctor_dtor.cpp) | `std::bad_alloc::ctor_dtor` | 253 |
| [0090ba00](../matched/0090ba00_std_bad_alloc_ctor_dtor.cpp) | `std::bad_alloc::ctor_dtor` | 253 |
| [00909570](../matched/00909570_std_bad_alloc_ctor_dtor.cpp) | `std::bad_alloc::ctor_dtor` | 253 |
| [00452490](../matched/00452490_Msg_InitHeader2.cpp) | `Msg_InitHeader2` | 30 |
| [00907800](../matched/00907800_std_bad_alloc_ctor_dtor.cpp) | `std::bad_alloc::ctor_dtor` | 253 |
| [00908d10](../matched/00908d10_std_bad_alloc_ctor_dtor.cpp) | `std::bad_alloc::ctor_dtor` | 253 |
| [00906a20](../matched/00906a20_std_bad_alloc_ctor_dtor.cpp) | `std::bad_alloc::ctor_dtor` | 253 |
| [00902380](../matched/00902380_std_bad_alloc_ctor_dtor.cpp) | `std::bad_alloc::ctor_dtor` | 253 |
| [009046b0](../matched/009046b0_std_bad_alloc_ctor_dtor.cpp) | `std::bad_alloc::ctor_dtor` | 253 |
