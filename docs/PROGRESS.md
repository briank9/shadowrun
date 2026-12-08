# Matching progress

_Updated 2026-12-07 21:44 by `tools/match/progress.py`. Every number here is re-verified: each function was recompiled with VS2005 and compared byte for byte with the original Shadowrun.exe._

| | done | total | |
|---|---:|---:|---|
| **Functions** | 14,743 | 25,919 | `███████████░░░░░░░░░` 56.88% |
| **Code bytes** | 1,092,741 | 5,688,196 | `████░░░░░░░░░░░░░░░░` 19.21% |
| Close (90-99.9%) | 76 | | |

## Over time

![history](history.svg)

Recent pace: **341 functions/hour** (at this pace the remaining 11,176 would take ~1 days).

## By function size

| size (bytes) | done | total | |
|---|---:|---:|---|
| 0-15 | 2,424 | 2,494 | `███████████████` 97.2% |
| 16-63 | 7,403 | 8,816 | `█████████████░░` 84.0% |
| 64-127 | 2,166 | 5,335 | `██████░░░░░░░░░` 40.6% |
| 128-511 | 2,636 | 6,926 | `██████░░░░░░░░░` 38.1% |
| 512-2047 | 114 | 2,041 | `█░░░░░░░░░░░░░░` 5.6% |
| 2048+ | 0 | 307 | `░░░░░░░░░░░░░░░` 0.0% |

## By game area (largest 25, by name prefix)

| area | done | total | |
|---|---:|---:|---|
| `Obj` | 923 | 1,596 | `█████████░░░░░░` 57.8% |
| `std::bad_alloc` | 959 | 1,381 | `██████████░░░░░` 69.4% |
| `Wrap` | 859 | 983 | `█████████████░░` 87.4% |
| `unnamed (FUN_...)` | 450 | 954 | `███████░░░░░░░░` 47.2% |
| `Class` | 378 | 646 | `█████████░░░░░░` 58.5% |
| `Vec` | 413 | 590 | `██████████░░░░░` 70.0% |
| `List` | 367 | 506 | `███████████░░░░` 72.5% |
| `Global` | 417 | 455 | `██████████████░` 91.6% |
| `Tree` | 402 | 452 | `█████████████░░` 88.9% |
| `w` | 374 | 436 | `█████████████░░` 85.8% |
| `Array` | 264 | 373 | `███████████░░░░` 70.8% |
| `Table` | 155 | 297 | `████████░░░░░░░` 52.2% |
| `Xui` | 181 | 295 | `█████████░░░░░░` 61.4% |
| `std::length_error` | 225 | 227 | `███████████████` 99.1% |
| `Stub` | 218 | 220 | `███████████████` 99.1% |
| `Vector` | 170 | 215 | `████████████░░░` 79.1% |
| `Thunk` | 188 | 212 | `█████████████░░` 88.7% |
| `Net` | 47 | 202 | `███░░░░░░░░░░░░` 23.3% |
| `Map` | 134 | 201 | `██████████░░░░░` 66.7% |
| `Init` | 148 | 182 | `████████████░░░` 81.3% |
| `Handle` | 126 | 161 | `████████████░░░` 78.3% |
| `sr::Biped` | 67 | 154 | `███████░░░░░░░░` 43.5% |
| `Singleton` | 136 | 150 | `██████████████░` 90.7% |
| `Pool` | 44 | 133 | `█████░░░░░░░░░░` 33.1% |
| `Anim` | 15 | 123 | `██░░░░░░░░░░░░░` 12.2% |

## Who is working on what

| who | claimed batches |
|---|---|
| briank9 | 561: big_009, big_010, big_011, big_012, big_013, big_014, big_015, big_016, big_017, big_018, big_019, big_020 ... |

## Latest matches

| address | function | bytes |
|---|---|---:|
| [00ad1df0](../matched/00ad1df0_Physics_CheckPairFilter.cpp) | `Physics_CheckPairFilter` | 160 |
| [00aa1a50](../matched/00aa1a50_Anim_RemapNodeTypesRecursive.cpp) | `Anim_RemapNodeTypesRecursive` | 160 |
| [00a99ee0](../matched/00a99ee0_Xml_WriteLinearTypeAxis.cpp) | `Xml_WriteLinearTypeAxis` | 160 |
| [00a99e40](../matched/00a99e40_Havok_SetStiffSpringLength.cpp) | `Havok_SetStiffSpringLength` | 160 |
| [00988340](../matched/00988340_TnT_IUploadRequest_ctor_dtor.cpp) | `TnT::IUploadRequest::ctor_dtor` | 160 |
| [008cad80](../matched/008cad80_sr_BipedGlue_vf33.cpp) | `sr::BipedGlue::vf33` | 160 |
| [00637a50](../matched/00637a50_Netlib_UserIdentifier_ctor_dtor.cpp) | `Netlib::UserIdentifier::ctor_dtor` | 161 |
| [005cfe80](../matched/005cfe80_Obj_SetRefAndTimeField.cpp) | `Obj_SetRefAndTimeField` | 161 |
| [0055e6b0](../matched/0055e6b0_Registry_ForEachEntry.cpp) | `Registry_ForEachEntry` | 161 |
| [0053ae30](../matched/0053ae30_Item_RefreshVisual.cpp) | `Item_RefreshVisual` | 161 |
| [004c98c0](../matched/004c98c0_String_AssignBounded.cpp) | `String_AssignBounded` | 161 |
| [005843b0](../matched/005843b0_Sync_ResetTwoLockedLists.cpp) | `Sync_ResetTwoLockedLists` | 160 |
| [00531250](../matched/00531250_DirectX_Rasterizer_vf1C.cpp) | `DirectX::Rasterizer::vf1C` | 160 |
| [004e4cf0](../matched/004e4cf0_CritSec_DestroyAndFree.cpp) | `CritSec_DestroyAndFree` | 160 |
| [004b2280](../matched/004b2280_std_bad_alloc_ctor_dtor.cpp) | `std::bad_alloc::ctor_dtor` | 160 |
