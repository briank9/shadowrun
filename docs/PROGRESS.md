# Matching progress

_Updated 2026-12-07 22:00 by `tools/match/progress.py`. Every number here is re-verified: each function was recompiled with VS2005 and compared byte for byte with the original Shadowrun.exe._

| | done | total | |
|---|---:|---:|---|
| **Functions** | 14,851 | 25,919 | `███████████░░░░░░░░░` 57.30% |
| **Code bytes** | 1,110,357 | 5,688,196 | `████░░░░░░░░░░░░░░░░` 19.52% |
| Close (90-99.9%) | 81 | | |

## Over time

![history](history.svg)

Recent pace: **342 functions/hour** (at this pace the remaining 11,068 would take ~1 days).

## By function size

| size (bytes) | done | total | |
|---|---:|---:|---|
| 0-15 | 2,424 | 2,494 | `███████████████` 97.2% |
| 16-63 | 7,403 | 8,816 | `█████████████░░` 84.0% |
| 64-127 | 2,166 | 5,335 | `██████░░░░░░░░░` 40.6% |
| 128-511 | 2,744 | 6,926 | `██████░░░░░░░░░` 39.6% |
| 512-2047 | 114 | 2,041 | `█░░░░░░░░░░░░░░` 5.6% |
| 2048+ | 0 | 307 | `░░░░░░░░░░░░░░░` 0.0% |

## By game area (largest 25, by name prefix)

| area | done | total | |
|---|---:|---:|---|
| `Obj` | 929 | 1,596 | `█████████░░░░░░` 58.2% |
| `std::bad_alloc` | 968 | 1,381 | `███████████░░░░` 70.1% |
| `Wrap` | 861 | 983 | `█████████████░░` 87.6% |
| `unnamed (FUN_...)` | 456 | 954 | `███████░░░░░░░░` 47.8% |
| `Class` | 379 | 646 | `█████████░░░░░░` 58.7% |
| `Vec` | 414 | 590 | `███████████░░░░` 70.2% |
| `List` | 370 | 506 | `███████████░░░░` 73.1% |
| `Global` | 417 | 455 | `██████████████░` 91.6% |
| `Tree` | 403 | 452 | `█████████████░░` 89.2% |
| `w` | 374 | 436 | `█████████████░░` 85.8% |
| `Array` | 264 | 373 | `███████████░░░░` 70.8% |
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
| briank9 | 605: big_009, big_010, big_011, big_012, big_013, big_014, big_015, big_016, big_017, big_018, big_019, big_020 ... |

## Latest matches

| address | function | bytes |
|---|---|---:|
| [004b4460](../matched/004b4460_std_bad_alloc_ctor_dtor.cpp) | `std::bad_alloc::ctor_dtor` | 166 |
| [004ad990](../matched/004ad990_Anim_AnimLimitedSpeedBlender_vf0C.cpp) | `Anim::AnimLimitedSpeedBlender::vf0C` | 166 |
| [00480a20](../matched/00480a20_List_GetNthValidEntry.cpp) | `List_GetNthValidEntry` | 166 |
| [004808c0](../matched/004808c0_Pool_ReleaseInactiveNodes.cpp) | `Pool_ReleaseInactiveNodes` | 166 |
| [00478220](../matched/00478220_Obj_DestroyRefFields.cpp) | `Obj_DestroyRefFields` | 166 |
| [00472eb0](../matched/00472eb0_std_bad_alloc_ctor_dtor.cpp) | `std::bad_alloc::ctor_dtor` | 166 |
| [005ec7b0](../matched/005ec7b0_Serialize_ReadFourIntsVec.cpp) | `Serialize_ReadFourIntsVec` | 166 |
| [00a8e450](../matched/00a8e450_Vec_ResizeCopy12.cpp) | `Vec_ResizeCopy12` | 163 |
| [00975fd0](../matched/00975fd0_Vec80_AllocAndConstruct.cpp) | `Vec80_AllocAndConstruct` | 163 |
| [009574f0](../matched/009574f0_sr_srThreat_ctor_dtor.cpp) | `sr::srThreat::ctor_dtor` | 163 |
| [008f31e0](../matched/008f31e0_Pool_FreeTlsArrays.cpp) | `Pool_FreeTlsArrays` | 163 |
| [008bfa40](../matched/008bfa40_sr_ReloadComboHolder_vf01.cpp) | `sr::ReloadComboHolder::vf01` | 163 |
| [006eda00](../matched/006eda00_std_bad_alloc_ctor_dtor.cpp) | `std::bad_alloc::ctor_dtor` | 164 |
| [006d6e00](../matched/006d6e00_PixelStorm_BillboardRenderer_ctor_dtor.cpp) | `PixelStorm::BillboardRenderer::ctor_dtor` | 164 |
| [0063fc00](../matched/0063fc00_Netlib_Moniker_ctor_dtor.cpp) | `Netlib::Moniker::ctor_dtor` | 164 |
