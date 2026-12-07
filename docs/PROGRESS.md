# Matching progress

_Updated 2026-12-06 19:37 by `tools/match/progress.py`. Every number here is re-verified: each function was recompiled with VS2005 and compared byte for byte with the original Shadowrun.exe._

| | done | total | |
|---|---:|---:|---|
| **Functions** | 4,828 | 25,922 | `████░░░░░░░░░░░░░░░░` 18.63% |
| **Code bytes** | 199,599 | 5,687,963 | `█░░░░░░░░░░░░░░░░░░░` 3.51% |
| Close (90-99.9%) | 24 | | |

## Over time

![history](history.svg)

Recent pace: **720 functions/hour** (at this pace the remaining 21,094 would take ~1 days).

## By function size

| size (bytes) | done | total | |
|---|---:|---:|---|
| 0-15 | 1,907 | 2,496 | `███████████░░░░` 76.4% |
| 16-63 | 2,139 | 8,818 | `████░░░░░░░░░░░` 24.3% |
| 64-127 | 168 | 5,335 | `░░░░░░░░░░░░░░░` 3.1% |
| 128-511 | 590 | 6,925 | `█░░░░░░░░░░░░░░` 8.5% |
| 512-2047 | 24 | 2,041 | `░░░░░░░░░░░░░░░` 1.2% |
| 2048+ | 0 | 307 | `░░░░░░░░░░░░░░░` 0.0% |

## By game area (largest 25, by name prefix)

| area | done | total | |
|---|---:|---:|---|
| `Obj` | 383 | 1,597 | `████░░░░░░░░░░░` 24.0% |
| `std::bad_alloc` | 130 | 1,381 | `█░░░░░░░░░░░░░░` 9.4% |
| `Wrap` | 203 | 983 | `███░░░░░░░░░░░░` 20.7% |
| `unnamed (FUN_...)` | 153 | 954 | `██░░░░░░░░░░░░░` 16.0% |
| `Class` | 128 | 646 | `███░░░░░░░░░░░░` 19.8% |
| `Vec` | 18 | 590 | `░░░░░░░░░░░░░░░` 3.1% |
| `List` | 54 | 506 | `██░░░░░░░░░░░░░` 10.7% |
| `Global` | 27 | 455 | `█░░░░░░░░░░░░░░` 5.9% |
| `Tree` | 74 | 452 | `██░░░░░░░░░░░░░` 16.4% |
| `w` | 134 | 436 | `█████░░░░░░░░░░` 30.7% |
| `Array` | 38 | 373 | `██░░░░░░░░░░░░░` 10.2% |
| `Table` | 38 | 297 | `██░░░░░░░░░░░░░` 12.8% |
| `Xui` | 35 | 294 | `██░░░░░░░░░░░░░` 11.9% |
| `std::length_error` | 89 | 227 | `██████░░░░░░░░░` 39.2% |
| `Stub` | 165 | 221 | `███████████░░░░` 74.7% |
| `Vector` | 7 | 215 | `░░░░░░░░░░░░░░░` 3.3% |
| `Thunk` | 39 | 212 | `███░░░░░░░░░░░░` 18.4% |
| `Net` | 23 | 202 | `██░░░░░░░░░░░░░` 11.4% |
| `Map` | 9 | 201 | `█░░░░░░░░░░░░░░` 4.5% |
| `Init` | 42 | 182 | `███░░░░░░░░░░░░` 23.1% |
| `Handle` | 5 | 161 | `░░░░░░░░░░░░░░░` 3.1% |
| `sr::Biped` | 29 | 154 | `███░░░░░░░░░░░░` 18.8% |
| `Singleton` | 4 | 150 | `░░░░░░░░░░░░░░░` 2.7% |
| `Pool` | 9 | 133 | `█░░░░░░░░░░░░░░` 6.8% |
| `Anim` | 8 | 123 | `█░░░░░░░░░░░░░░` 6.5% |

## Who is working on what

| who | claimed batches |
|---|---|
| briank9 | 235: big_009, big_010, big_011, big_012, big_013, big_014, big_015, big_016, big_017, big_018, big_019, big_020 ... |

## Latest matches

| address | function | bytes |
|---|---|---:|
| [00b8cacb](../matched/00b8cacb_Xui_IsItemVisibleInScroll.cpp) | `Xui_IsItemVisibleInScroll` | 137 |
| [00487830](../matched/00487830_ErrorCode_FormatLastError.cpp) | `ErrorCode_FormatLastError` | 138 |
| [00b8d88f](../matched/00b8d88f_Deferred_FlushPending.cpp) | `Deferred_FlushPending` | 41 |
| [008898f0](../matched/008898f0_WeaponDamageCallback_vf00.cpp) | `sr::WeaponDamageCallback::vf00` | 41 |
| [004b8380](../matched/004b8380_Dtor_DeleteCriticalSectionNode.cpp) | `Dtor_DeleteCriticalSectionNode` | 138 |
| [00430bd0](../matched/00430bd0_Init_ZeroFillOnly_00430bd0.cpp) | `Init_ZeroFillOnly_00430bd0` | 29 |
| [008484d0](../matched/008484d0_std_length_error_ctor_dtor.cpp) | `std::length_error::ctor_dtor` | 95 |
| [005a9220](../matched/005a9220_std_bad_alloc_ctor_dtor.cpp) | `std::bad_alloc::ctor_dtor` | 244 |
| [00848460](../matched/00848460_std_length_error_ctor_dtor.cpp) | `std::length_error::ctor_dtor` | 95 |
| [008483f0](../matched/008483f0_std_length_error_ctor_dtor.cpp) | `std::length_error::ctor_dtor` | 95 |
| [00844cb0](../matched/00844cb0_std_length_error_ctor_dtor.cpp) | `std::length_error::ctor_dtor` | 95 |
| [00430b70](../matched/00430b70_w_memset.cpp) | `w_memset` | 19 |
| [0050c0c0](../matched/0050c0c0_std_bad_alloc_ctor_dtor.cpp) | `std::bad_alloc::ctor_dtor` | 247 |
| [0050ae30](../matched/0050ae30_std_bad_alloc_ctor_dtor.cpp) | `std::bad_alloc::ctor_dtor` | 242 |
| [0052c410](../matched/0052c410_std_bad_alloc_ctor_dtor.cpp) | `std::bad_alloc::ctor_dtor` | 250 |
