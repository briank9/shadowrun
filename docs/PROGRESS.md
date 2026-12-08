# Matching progress

_Updated 2026-12-08 00:32 by `tools/match/progress.py`. Every number here is re-verified: each function was recompiled with VS2005 and compared byte for byte with the original Shadowrun.exe._

| | done | total | |
|---|---:|---:|---|
| **Functions** | 15,893 | 25,919 | `████████████░░░░░░░░` 61.32% |
| **Code bytes** | 1,254,011 | 5,688,196 | `████░░░░░░░░░░░░░░░░` 22.05% |
| Close (90-99.9%) | 115 | | |

## Over time

![history](history.svg)

Recent pace: **57 functions/hour** (at this pace the remaining 10,026 would take ~7 days).

## By function size

![by function size](sizes.svg)

| size (bytes) | done | total | |
|---|---:|---:|---|
| 0-15 | 2,424 | 2,494 | `███████████████` 97.2% |
| 16-63 | 7,763 | 8,816 | `█████████████░░` 88.1% |
| 64-127 | 2,166 | 5,335 | `██████░░░░░░░░░` 40.6% |
| 128-511 | 3,426 | 6,926 | `███████░░░░░░░░` 49.5% |
| 512-2047 | 114 | 2,041 | `█░░░░░░░░░░░░░░` 5.6% |
| 2048+ | 0 | 307 | `░░░░░░░░░░░░░░░` 0.0% |

## Top contributors

![top contributors](contributors.svg)


## By game area (largest 25, by name prefix)

| area | done | total | |
|---|---:|---:|---|
| `Obj` | 1,000 | 1,596 | `█████████░░░░░░` 62.7% |
| `std::bad_alloc` | 1,009 | 1,381 | `███████████░░░░` 73.1% |
| `Wrap` | 870 | 983 | `█████████████░░` 88.5% |
| `unnamed (FUN_...)` | 476 | 954 | `███████░░░░░░░░` 49.9% |
| `Class` | 401 | 646 | `█████████░░░░░░` 62.1% |
| `Vec` | 429 | 590 | `███████████░░░░` 72.7% |
| `List` | 387 | 506 | `███████████░░░░` 76.5% |
| `Global` | 419 | 455 | `██████████████░` 92.1% |
| `Tree` | 408 | 452 | `██████████████░` 90.3% |
| `w` | 391 | 436 | `█████████████░░` 89.7% |
| `Array` | 277 | 373 | `███████████░░░░` 74.3% |
| `Table` | 166 | 297 | `████████░░░░░░░` 55.9% |
| `Xui` | 199 | 295 | `██████████░░░░░` 67.5% |
| `std::length_error` | 225 | 227 | `███████████████` 99.1% |
| `Stub` | 218 | 220 | `███████████████` 99.1% |
| `Vector` | 175 | 215 | `████████████░░░` 81.4% |
| `Thunk` | 189 | 212 | `█████████████░░` 89.2% |
| `Net` | 58 | 202 | `████░░░░░░░░░░░` 28.7% |
| `Map` | 142 | 201 | `███████████░░░░` 70.6% |
| `Init` | 152 | 182 | `█████████████░░` 83.5% |
| `Handle` | 131 | 161 | `████████████░░░` 81.4% |
| `sr::Biped` | 73 | 154 | `███████░░░░░░░░` 47.4% |
| `Singleton` | 137 | 150 | `██████████████░` 91.3% |
| `Pool` | 54 | 133 | `██████░░░░░░░░░` 40.6% |
| `Anim` | 20 | 123 | `██░░░░░░░░░░░░░` 16.3% |

## Who is working on what

| who | working on now | batches finished |
|---|---|---:|
| briank9 | - | 820 |
| Bryman360 | 10: big_718, big_719, big_720, big_721, big_722, big_723, small3_214, small3_215, small3_216, small3_217 | 72 |

## Latest matches

| address | function | bytes |
|---|---|---:|
| [00bccc70](../matched/00bccc70_Stream_WriteRecordHeader.cpp) | `Stream_WriteRecordHeader` | 60 |
| [00bccbe0](../matched/00bccbe0_Stream_ReadBlockAdvance.cpp) | `Stream_ReadBlockAdvance` | 60 |
| [00ba7e11](../matched/00ba7e11_List_UnlinkNode.cpp) | `List_UnlinkNode` | 60 |
| [00b98620](../matched/00b98620_Tree_FreeNodesAndClear.cpp) | `Tree_FreeNodesAndClear` | 60 |
| [00b89852](../matched/00b89852_Range_ContainsIndex.cpp) | `Range_ContainsIndex` | 60 |
| [00b82f8b](../matched/00b82f8b_Xui_SetRangeLoopChecked.cpp) | `Xui_SetRangeLoopChecked` | 60 |
| [00b81b85](../matched/00b81b85_Handle_SetRange.cpp) | `Handle_SetRange` | 60 |
| [00b3f180](../matched/00b3f180_Rand_NextFloat.cpp) | `Rand_NextFloat` | 60 |
| [009855e0](../matched/009855e0_TnT_LspUploadManager_vf07.cpp) | `TnT::LspUploadManager::vf07` | 60 |
| [00978ad0](../matched/00978ad0_Camera_SetModeFromType.cpp) | `Camera_SetModeFromType` | 194 |
| [00948110](../matched/00948110_sr_WorldResetChange_vf02.cpp) | `sr::WorldResetChange::vf02` | 194 |
| [008fb410](../matched/008fb410_sr_botPlayer_vf1C.cpp) | `sr::botPlayer::vf1C` | 60 |
| [008cad40](../matched/008cad40_sr_BipedGlue_vf15.cpp) | `sr::BipedGlue::vf15` | 60 |
| [008b85e0](../matched/008b85e0_sr_srGameTypeSP_vf37.cpp) | `sr::srGameTypeSP::vf37` | 61 |
| [008a54b0](../matched/008a54b0_List_ReplaceMatchingRef.cpp) | `List_ReplaceMatchingRef` | 60 |
