# Matching progress

_Updated 2026-12-08 00:37 by `tools/match/progress.py`. Every number here is re-verified: each function was recompiled with VS2005 and compared byte for byte with the original Shadowrun.exe._

| | done | total | |
|---|---:|---:|---|
| **Functions** | 15,907 | 25,919 | `████████████░░░░░░░░` 61.37% |
| **Code bytes** | 1,256,766 | 5,688,196 | `████░░░░░░░░░░░░░░░░` 22.09% |
| Close (90-99.9%) | 115 | | |

## Over time

![history](history.svg)

Recent pace: **58 functions/hour** (at this pace the remaining 10,012 would take ~7 days).

## By function size

![by function size](sizes.svg)

| size (bytes) | done | total | |
|---|---:|---:|---|
| 0-15 | 2,424 | 2,494 | `███████████████` 97.2% |
| 16-63 | 7,763 | 8,816 | `█████████████░░` 88.1% |
| 64-127 | 2,166 | 5,335 | `██████░░░░░░░░░` 40.6% |
| 128-511 | 3,440 | 6,926 | `███████░░░░░░░░` 49.7% |
| 512-2047 | 114 | 2,041 | `█░░░░░░░░░░░░░░` 5.6% |
| 2048+ | 0 | 307 | `░░░░░░░░░░░░░░░` 0.0% |

## Top contributors

![top contributors](contributors.svg)


## By game area (largest 25, by name prefix)

| area | done | total | |
|---|---:|---:|---|
| `Obj` | 1,000 | 1,596 | `█████████░░░░░░` 62.7% |
| `std::bad_alloc` | 1,010 | 1,381 | `███████████░░░░` 73.1% |
| `Wrap` | 871 | 983 | `█████████████░░` 88.6% |
| `unnamed (FUN_...)` | 477 | 954 | `████████░░░░░░░` 50.0% |
| `Class` | 401 | 646 | `█████████░░░░░░` 62.1% |
| `Vec` | 430 | 590 | `███████████░░░░` 72.9% |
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
| briank9 | 1: big_725 | 821 |
| Bryman360 | 13: big_719, big_726, big_727, big_728, big_729, big_730, big_731, big_732, small3_214, small3_215, small3_216, small3_217 ... | 77 |

## Latest matches

| address | function | bytes |
|---|---|---:|
| [00acca80](../matched/00acca80_Scene_EndUpdateRefB.cpp) | `Scene_EndUpdateRefB` | 197 |
| [00acc9b0](../matched/00acc9b0_Scene_EndUpdateRef.cpp) | `Scene_EndUpdateRef` | 197 |
| [00989074](../matched/00989074_Module_UnloadPluginByName.cpp) | `Module_UnloadPluginByName` | 196 |
| [0093e3e0](../matched/0093e3e0_Bitstreams_ClearAll.cpp) | `Bitstreams_ClearAll` | 197 |
| [008faad0](../matched/008faad0_sr_srWorld_ctor_dtor.cpp) | `sr::srWorld::ctor_dtor` | 196 |
| [008894b0](../matched/008894b0_Vec_SumFloatArrayPlusParam.cpp) | `Vec_SumFloatArrayPlusParam` | 196 |
| [008178c0](../matched/008178c0_sr_Bot_Resurrection_vf31.cpp) | `sr::Bot_Resurrection::vf31` | 197 |
| [0080a610](../matched/0080a610_std_bad_alloc_ctor_dtor.cpp) | `std::bad_alloc::ctor_dtor` | 197 |
| [007687c0](../matched/007687c0_Wrap_Fwd_004ce200.cpp) | `Wrap_Fwd_004ce200` | 197 |
| [00661030](../matched/00661030_MachineStorage_Open.cpp) | `MachineStorage_Open` | 197 |
| [005a37a0](../matched/005a37a0_gaia_Platoon_vf34.cpp) | `gaia::Platoon::vf34` | 197 |
| [0053db40](../matched/0053db40_Mat4_Copy.cpp) | `Mat4_Copy` | 197 |
| [00528330](../matched/00528330_Adept_Site_ctor_dtor.cpp) | `Adept::Site::ctor_dtor` | 197 |
| [004d95d0](../matched/004d95d0_Adept_VoiceManager_ctor_dtor.cpp) | `Adept::VoiceManager::ctor_dtor` | 197 |
| [00bccc70](../matched/00bccc70_Stream_WriteRecordHeader.cpp) | `Stream_WriteRecordHeader` | 60 |
