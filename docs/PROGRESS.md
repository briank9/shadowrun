# Matching progress

_Updated 2026-12-06 18:32 by `tools/match/progress.py`. Every number here is re-verified: each function was recompiled with VS2005 and compared byte for byte with the original Shadowrun.exe._

| | done | total | |
|---|---:|---:|---|
| **Functions** | 3,490 | 25,923 | `███░░░░░░░░░░░░░░░░░` 13.46% |
| **Code bytes** | 111,066 | 5,688,002 | `░░░░░░░░░░░░░░░░░░░░` 1.95% |
| Close (90-99.9%) | 38 | | |

## Over time

![history](history.svg)

Recent pace: **490 functions/hour** (at this pace the remaining 22,433 would take ~2 days).

## By function size

| size (bytes) | done | total | |
|---|---:|---:|---|
| 0-15 | 1,907 | 2,496 | `███████████░░░░` 76.4% |
| 16-63 | 1,222 | 8,819 | `██░░░░░░░░░░░░░` 13.9% |
| 64-127 | 53 | 5,335 | `░░░░░░░░░░░░░░░` 1.0% |
| 128-511 | 285 | 6,925 | `█░░░░░░░░░░░░░░` 4.1% |
| 512-2047 | 23 | 2,041 | `░░░░░░░░░░░░░░░` 1.1% |
| 2048+ | 0 | 307 | `░░░░░░░░░░░░░░░` 0.0% |

## By game area (largest 25, by name prefix)

| area | done | total | |
|---|---:|---:|---|
| `Obj` | 248 | 1,597 | `██░░░░░░░░░░░░░` 15.5% |
| `std::bad_alloc` | 14 | 1,381 | `░░░░░░░░░░░░░░░` 1.0% |
| `Wrap` | 167 | 983 | `███░░░░░░░░░░░░` 17.0% |
| `unnamed (FUN_...)` | 111 | 954 | `██░░░░░░░░░░░░░` 11.6% |
| `Class` | 78 | 646 | `██░░░░░░░░░░░░░` 12.1% |
| `Vec` | 11 | 590 | `░░░░░░░░░░░░░░░` 1.9% |
| `List` | 35 | 506 | `█░░░░░░░░░░░░░░` 6.9% |
| `Global` | 24 | 455 | `█░░░░░░░░░░░░░░` 5.3% |
| `Tree` | 65 | 452 | `██░░░░░░░░░░░░░` 14.4% |
| `w` | 94 | 436 | `███░░░░░░░░░░░░` 21.6% |
| `Array` | 16 | 373 | `█░░░░░░░░░░░░░░` 4.3% |
| `Table` | 26 | 297 | `█░░░░░░░░░░░░░░` 8.8% |
| `Xui` | 7 | 294 | `░░░░░░░░░░░░░░░` 2.4% |
| `std::length_error` | 0 | 227 | `░░░░░░░░░░░░░░░` 0.0% |
| `Stub` | 162 | 221 | `███████████░░░░` 73.3% |
| `Vector` | 4 | 215 | `░░░░░░░░░░░░░░░` 1.9% |
| `Thunk` | 33 | 212 | `██░░░░░░░░░░░░░` 15.6% |
| `Net` | 13 | 202 | `█░░░░░░░░░░░░░░` 6.4% |
| `Map` | 6 | 201 | `░░░░░░░░░░░░░░░` 3.0% |
| `Init` | 9 | 182 | `█░░░░░░░░░░░░░░` 4.9% |
| `Handle` | 4 | 161 | `░░░░░░░░░░░░░░░` 2.5% |
| `sr::Biped` | 23 | 154 | `██░░░░░░░░░░░░░` 14.9% |
| `Singleton` | 3 | 150 | `░░░░░░░░░░░░░░░` 2.0% |
| `Pool` | 1 | 133 | `░░░░░░░░░░░░░░░` 0.8% |
| `Anim` | 5 | 123 | `█░░░░░░░░░░░░░░` 4.1% |

## Who is working on what

| who | claimed batches |
|---|---|
| briank9 | 128: big_009, big_010, big_011, big_012, big_013, big_014, big_015, big_016, big_017, big_018, big_019, big_020 ... |

## Latest matches

| address | function | bytes |
|---|---|---:|
| [00bc83b0](../matched/00bc83b0_Anim_SetInterpolatedPose.cpp) | `Anim_SetInterpolatedPose` | 133 |
| [00410490](../matched/00410490_w_InterlockedIncrement.cpp) | `w_InterlockedIncrement` | 31 |
| [00b91c3c](../matched/00b91c3c_Util_SetPairAtIndex.cpp) | `Util_SetPairAtIndex` | 30 |
| [00bb0896](../matched/00bb0896_w_memcpy.cpp) | `w_memcpy` | 23 |
| [00659110](../matched/00659110_Netlib_HiveState_vf02.cpp) | `Netlib::HiveState::vf02` | 31 |
| [009028e0](../matched/009028e0_Wrap_SetUnitValue.cpp) | `Wrap_SetUnitValue` | 31 |
| [008a3330](../matched/008a3330_Vec0x34_Count.cpp) | `Vec0x34_Count` | 31 |
| [00891a90](../matched/00891a90_Obj_TryComputeIfNotState7.cpp) | `Obj_TryComputeIfNotState7` | 31 |
| [004025c0](../matched/004025c0_Vec4_CopyFrom.cpp) | `Vec4_CopyFrom` | 31 |
| [00512280](../matched/00512280_Class_SetPairAt28C.cpp) | `Class_SetPairAt28C` | 31 |
| [008907e0](../matched/008907e0_sr_Weapon_vf57.cpp) | `sr::Weapon::vf57` | 31 |
| [00504d40](../matched/00504d40_Vector_CountStride48.cpp) | `Vector_CountStride48` | 31 |
| [0063cfa0](../matched/0063cfa0_Wrap_WriteBitsCode5.cpp) | `Wrap_WriteBitsCode5` | 31 |
| [0063cf60](../matched/0063cf60_Wrap_ShiftU64PairIf.cpp) | `Wrap_ShiftU64PairIf` | 31 |
| [00632fa0](../matched/00632fa0_w_Ordinal_5005.cpp) | `w_Ordinal_5005` | 31 |
