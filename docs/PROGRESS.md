# Matching progress

_Updated 2026-12-07 22:11 by `tools/match/progress.py`. Every number here is re-verified: each function was recompiled with VS2005 and compared byte for byte with the original Shadowrun.exe._

| | done | total | |
|---|---:|---:|---|
| **Functions** | 14,897 | 25,919 | `███████████░░░░░░░░░` 57.48% |
| **Code bytes** | 1,117,990 | 5,688,196 | `████░░░░░░░░░░░░░░░░` 19.65% |
| Close (90-99.9%) | 81 | | |

## Over time

![history](history.svg)

Recent pace: **341 functions/hour** (at this pace the remaining 11,022 would take ~1 days).

## By function size

| size (bytes) | done | total | |
|---|---:|---:|---|
| 0-15 | 2,424 | 2,494 | `███████████████` 97.2% |
| 16-63 | 7,403 | 8,816 | `█████████████░░` 84.0% |
| 64-127 | 2,166 | 5,335 | `██████░░░░░░░░░` 40.6% |
| 128-511 | 2,790 | 6,926 | `██████░░░░░░░░░` 40.3% |
| 512-2047 | 114 | 2,041 | `█░░░░░░░░░░░░░░` 5.6% |
| 2048+ | 0 | 307 | `░░░░░░░░░░░░░░░` 0.0% |

## By game area (largest 25, by name prefix)

| area | done | total | |
|---|---:|---:|---|
| `Obj` | 930 | 1,596 | `█████████░░░░░░` 58.3% |
| `std::bad_alloc` | 969 | 1,381 | `███████████░░░░` 70.2% |
| `Wrap` | 861 | 983 | `█████████████░░` 87.6% |
| `unnamed (FUN_...)` | 457 | 954 | `███████░░░░░░░░` 47.9% |
| `Class` | 379 | 646 | `█████████░░░░░░` 58.7% |
| `Vec` | 417 | 590 | `███████████░░░░` 70.7% |
| `List` | 371 | 506 | `███████████░░░░` 73.3% |
| `Global` | 417 | 455 | `██████████████░` 91.6% |
| `Tree` | 404 | 452 | `█████████████░░` 89.4% |
| `w` | 374 | 436 | `█████████████░░` 85.8% |
| `Array` | 265 | 373 | `███████████░░░░` 71.0% |
| `Table` | 156 | 297 | `████████░░░░░░░` 52.5% |
| `Xui` | 181 | 295 | `█████████░░░░░░` 61.4% |
| `std::length_error` | 225 | 227 | `███████████████` 99.1% |
| `Stub` | 218 | 220 | `███████████████` 99.1% |
| `Vector` | 170 | 215 | `████████████░░░` 79.1% |
| `Thunk` | 188 | 212 | `█████████████░░` 88.7% |
| `Net` | 47 | 202 | `███░░░░░░░░░░░░` 23.3% |
| `Map` | 136 | 201 | `██████████░░░░░` 67.7% |
| `Init` | 150 | 182 | `████████████░░░` 82.4% |
| `Handle` | 126 | 161 | `████████████░░░` 78.3% |
| `sr::Biped` | 69 | 154 | `███████░░░░░░░░` 44.8% |
| `Singleton` | 136 | 150 | `██████████████░` 90.7% |
| `Pool` | 48 | 133 | `█████░░░░░░░░░░` 36.1% |
| `Anim` | 15 | 123 | `██░░░░░░░░░░░░░` 12.2% |

## Who is working on what

| who | claimed batches |
|---|---|
| briank9 | 621: big_009, big_010, big_011, big_012, big_013, big_014, big_015, big_016, big_017, big_018, big_019, big_020 ... |

## Latest matches

| address | function | bytes |
|---|---|---:|
| [00b9e1e6](../matched/00b9e1e6_Timeline_OnEventRange.cpp) | `Timeline_OnEventRange` | 165 |
| [00b85eb9](../matched/00b85eb9_Variant_SetByKind.cpp) | `Variant_SetByKind` | 165 |
| [00aae790](../matched/00aae790_Vec_ResizeCopy16.cpp) | `Vec_ResizeCopy16` | 165 |
| [00a99030](../matched/00a99030_Serialize_ThreadLockFields.cpp) | `Serialize_ThreadLockFields` | 165 |
| [0093f3b0](../matched/0093f3b0_Ai_CheckStateThreshold.cpp) | `Ai_CheckStateThreshold` | 165 |
| [008efba0](../matched/008efba0_sr_srPortal_ctor_dtor.cpp) | `sr::srPortal::ctor_dtor` | 167 |
| [004b2e50](../matched/004b2e50_Anim_AnimHolder_vf17.cpp) | `Anim::AnimHolder::vf17` | 167 |
| [008e6d80](../matched/008e6d80_sr_VTV_vf2D.cpp) | `sr::VTV::vf2D` | 167 |
| [0049a170](../matched/0049a170_Deque_ClearElements.cpp) | `Deque_ClearElements` | 167 |
| [00836ee0](../matched/00836ee0_sr_State_Calm_vf3B.cpp) | `sr::State_Calm::vf3B` | 168 |
| [007361a0](../matched/007361a0_Vec_RemoveAllMatches.cpp) | `Vec_RemoveAllMatches` | 168 |
| [006dab70](../matched/006dab70_PixelStorm_SubEffect_vf01.cpp) | `PixelStorm::SubEffect::vf01` | 168 |
| [00603d90](../matched/00603d90_gaia_AIUtil_AStar_ctor_dtor.cpp) | `gaia::AIUtil_AStar::ctor_dtor` | 168 |
| [00ba154e](../matched/00ba154e_Str_ParseCommaPair.cpp) | `Str_ParseCommaPair` | 166 |
| [00b87f5e](../matched/00b87f5e_XACT_CreateDebugEngine.cpp) | `XACT_CreateDebugEngine` | 166 |
