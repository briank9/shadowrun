# Matching progress

_Updated 2026-12-19 15:42 by `tools/match/progress.py`. Every number here is re-verified: each function was recompiled with its original compiler (VS2005, or VS .NET 2003 for Wwise) and compared byte for byte with the original Shadowrun.exe._

| | done | total | |
|---|---:|---:|---|
| **Functions** | 66,316 | 71,469 | `███████████████████░` 92.79% |
| **Code bytes** | 5,139,740 | 8,337,827 | `████████████░░░░░░░░` 61.64% |
| Close (90-99.9%) | 550 | | |

## Over time

![history](history.svg?v=66316)

Recent pace: **66 functions/hour** (at this pace the remaining 5,153 would take ~3 days).

## By function size

![by function size](sizes.svg?v=66316)

| size (bytes) | done | total | |
|---|---:|---:|---|
| 0-15 | 21,278 | 21,393 | `███████████████` 99.5% |
| 16-63 | 27,365 | 28,155 | `███████████████` 97.2% |
| 64-127 | 8,849 | 9,991 | `█████████████░░` 88.6% |
| 128-511 | 7,296 | 9,061 | `████████████░░░` 80.5% |
| 512-2047 | 1,459 | 2,480 | `█████████░░░░░░` 58.8% |
| 2048+ | 69 | 389 | `███░░░░░░░░░░░░` 17.7% |

## Top contributors

![top contributors](top_contributors.svg?v=66316)


## By game area (largest 25, by name prefix)

| area | done | total | |
|---|---:|---:|---|
| `unnamed (FUN_...)` | 25,746 | 26,741 | `██████████████░` 96.3% |
| `Havok` | 6,169 | 7,343 | `█████████████░░` 84.0% |
| `StaticInit` | 7,284 | 7,289 | `███████████████` 99.9% |
| `Wwise` | 3,666 | 4,262 | `█████████████░░` 86.0% |
| `Obj` | 1,417 | 1,510 | `██████████████░` 93.8% |
| `std::bad_alloc` | 1,300 | 1,380 | `██████████████░` 94.2% |
| `Wrap` | 947 | 971 | `███████████████` 97.5% |
| `Class` | 583 | 617 | `██████████████░` 94.5% |
| `Vec` | 468 | 495 | `██████████████░` 94.5% |
| `List` | 468 | 490 | `██████████████░` 95.5% |
| `Global` | 452 | 455 | `███████████████` 99.3% |
| `Tree` | 447 | 448 | `███████████████` 99.8% |
| `w` | 401 | 411 | `███████████████` 97.6% |
| `Array` | 309 | 328 | `██████████████░` 94.2% |
| `Xui` | 279 | 295 | `██████████████░` 94.6% |
| `Table` | 254 | 278 | `██████████████░` 91.4% |
| `std::length_error` | 226 | 227 | `███████████████` 99.6% |
| `Stub` | 215 | 217 | `███████████████` 99.1% |
| `Net` | 174 | 199 | `█████████████░░` 87.4% |
| `Vector` | 194 | 198 | `███████████████` 98.0% |
| `Map` | 185 | 198 | `██████████████░` 93.4% |
| `Init` | 176 | 181 | `███████████████` 97.2% |
| `Thunk` | 162 | 165 | `███████████████` 98.2% |
| `Handle` | 152 | 159 | `██████████████░` 95.6% |
| `sr::Biped` | 134 | 154 | `█████████████░░` 87.0% |

## Who is working on what

_As of 2026-12-19 20:46 UTC (updated with every claim, renew and batch commit; a claim expires 48 h after its last renew)._

| who | working on now | batches finished |
|---|---|---:|
| briank10 | 126: fresh_0007, fresh_0008, fresh_0009, fresh_0193, fresh_0194, fresh_0195, fresh_0352, fresh_0353, fresh_0354, fresh_0370, fresh_0371, fresh_0372 ... | 2,785 |
| Steve | 31: havok_001, havok_002, havok_009, havok_010, havok_011, havok_012, havok_021, unlisted_8196, unlisted_8197, unlisted_8198, unlisted_8199, unlisted_8200 ... | 71 |
| BumJamas2 | 5: far_013, far_172, far_173, far_174, near2_104 | 20 |
| briank9 | 2: far_384, far_385 | 19 |

## Latest matches

| address | function | bytes |
|---|---|---:|
| [00a6b800](../matched/00a6b800_hkCollisionFilterList_dtor.cpp) | `hkBaseObject::ctor_dtor` | 176 |
| [0061b9f0](../matched/0061b9f0_Vec4_MulAdd.cpp) | `FUN_0061b9f0` | 177 |
| [005dd520](../matched/005dd520_FUN_005dd520.cpp) | `FUN_005dd520` | 178 |
| [00b495d0](../matched/00b495d0_hkPackfileObjectUpdateTracker_vf05.cpp) | `hkPackfileObjectUpdateTracker::vf05` | 177 |
| [00b1dc30](../matched/00b1dc30_Havok_Vec_InsertShifted.cpp) | `Havok::Vec_InsertShifted` | 178 |
| [00b46bc0](../matched/00b46bc0_Havok_Array_InsertShiftRange.cpp) | `Havok::Array_InsertShiftRange` | 178 |
| [00b44400](../matched/00b44400_Havok_hk_00b44400.cpp) | `Havok::hk_00b44400` | 163 |
| [00511980](../matched/00511980_FUN_00511980.cpp) | `FUN_00511980` | 163 |
| [0062d8b0](../matched/0062d8b0_CharacterPhantomGlue_vf02.cpp) | `Havok::CharacterPhantomGlue::vf02` | 163 |
| [0063af10](../matched/0063af10_Serialize_WriteHeaderFields.cpp) | `Serialize_WriteHeaderFields` | 169 |
| [00b44650](../matched/00b44650_Havok_hk_00b44650.cpp) | `Havok::hk_00b44650` | 169 |
| [00a6da40](../matched/00a6da40_hkAllCdPointCollector_vf01.cpp) | `hkAllCdPointCollector::vf01` | 169 |
| [0040fab0](../matched/0040fab0_XUI_CSRScoreBoardList2_vf01.cpp) | `XUI::CSRScoreBoardList2::vf01` | 160 |
| [00615250](../matched/00615250_Havok_RigidBodyGlue_vf16.cpp) | `Havok::RigidBodyGlue::vf16` | 159 |
| [00405550](../matched/00405550_std_bad_alloc_threadProc.cpp) | `std::bad_alloc::ctor_dtor` | 160 |
