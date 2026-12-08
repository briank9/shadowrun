# Matching progress

_Updated 2026-12-07 23:36 by `tools/match/progress.py`. Every number here is re-verified: each function was recompiled with VS2005 and compared byte for byte with the original Shadowrun.exe._

| | done | total | |
|---|---:|---:|---|
| **Functions** | 15,450 | 25,919 | `████████████░░░░░░░░` 59.61% |
| **Code bytes** | 1,199,376 | 5,688,196 | `████░░░░░░░░░░░░░░░░` 21.09% |
| Close (90-99.9%) | 102 | | |

## Over time

![history](history.svg)

Recent pace: **98 functions/hour** (at this pace the remaining 10,469 would take ~4 days).

## By function size

| size (bytes) | done | total | |
|---|---:|---:|---|
| 0-15 | 2,424 | 2,494 | `███████████████` 97.2% |
| 16-63 | 7,537 | 8,816 | `█████████████░░` 85.5% |
| 64-127 | 2,166 | 5,335 | `██████░░░░░░░░░` 40.6% |
| 128-511 | 3,209 | 6,926 | `███████░░░░░░░░` 46.3% |
| 512-2047 | 114 | 2,041 | `█░░░░░░░░░░░░░░` 5.6% |
| 2048+ | 0 | 307 | `░░░░░░░░░░░░░░░` 0.0% |

## By game area (largest 25, by name prefix)

| area | done | total | |
|---|---:|---:|---|
| `Obj` | 968 | 1,596 | `█████████░░░░░░` 60.7% |
| `std::bad_alloc` | 1,002 | 1,381 | `███████████░░░░` 72.6% |
| `Wrap` | 865 | 983 | `█████████████░░` 88.0% |
| `unnamed (FUN_...)` | 470 | 954 | `███████░░░░░░░░` 49.3% |
| `Class` | 392 | 646 | `█████████░░░░░░` 60.7% |
| `Vec` | 421 | 590 | `███████████░░░░` 71.4% |
| `List` | 376 | 506 | `███████████░░░░` 74.3% |
| `Global` | 418 | 455 | `██████████████░` 91.9% |
| `Tree` | 406 | 452 | `█████████████░░` 89.8% |
| `w` | 378 | 436 | `█████████████░░` 86.7% |
| `Array` | 272 | 373 | `███████████░░░░` 72.9% |
| `Table` | 162 | 297 | `████████░░░░░░░` 54.5% |
| `Xui` | 191 | 295 | `██████████░░░░░` 64.7% |
| `std::length_error` | 225 | 227 | `███████████████` 99.1% |
| `Stub` | 218 | 220 | `███████████████` 99.1% |
| `Vector` | 173 | 215 | `████████████░░░` 80.5% |
| `Thunk` | 188 | 212 | `█████████████░░` 88.7% |
| `Net` | 54 | 202 | `████░░░░░░░░░░░` 26.7% |
| `Map` | 137 | 201 | `██████████░░░░░` 68.2% |
| `Init` | 151 | 182 | `████████████░░░` 83.0% |
| `Handle` | 126 | 161 | `████████████░░░` 78.3% |
| `sr::Biped` | 72 | 154 | `███████░░░░░░░░` 46.8% |
| `Singleton` | 136 | 150 | `██████████████░` 90.7% |
| `Pool` | 52 | 133 | `██████░░░░░░░░░` 39.1% |
| `Anim` | 19 | 123 | `██░░░░░░░░░░░░░` 15.4% |

## Who is working on what

| who | claimed batches |
|---|---|
| Bryman360 | 39: big_506, big_507, big_508, big_511, big_516, big_517, big_518, big_521, big_526, big_527, big_530, big_533 ... |
| briank9 | 777: big_009, big_010, big_011, big_012, big_013, big_014, big_015, big_016, big_017, big_018, big_019, big_020 ... |

## Latest matches

| address | function | bytes |
|---|---|---:|
| [0060a070](../matched/0060a070_Struct_CopyResetFlags.cpp) | `Struct_CopyResetFlags` | 56 |
| [005f2a90](../matched/005f2a90_Array_CopyBackward28.cpp) | `Array_CopyBackward28` | 56 |
| [005f2a10](../matched/005f2a10_Array_CopyRecords0x28.cpp) | `Array_CopyRecords0x28` | 56 |
| [005b8010](../matched/005b8010_gaia_State_ctor_dtor.cpp) | `gaia::State::ctor_dtor` | 56 |
| [005aa350](../matched/005aa350_gaia_Action_Console_ctor_dtor.cpp) | `gaia::Action_Console::ctor_dtor` | 56 |
| [005a36f0](../matched/005a36f0_Flag_TryLatchReady.cpp) | `Flag_TryLatchReady` | 56 |
| [0058a420](../matched/0058a420_gaia_LocatorObject_ctor_dtor.cpp) | `gaia::LocatorObject::ctor_dtor` | 56 |
| [005557e0](../matched/005557e0_Elemental_Snapshot_vf02.cpp) | `Elemental::Snapshot::vf02` | 56 |
| [00545ae0](../matched/00545ae0_Elemental_Texture_vf0F.cpp) | `Elemental::Texture::vf0F` | 56 |
| [00535890](../matched/00535890_DirectX_Rasterizer_vf3B.cpp) | `DirectX::Rasterizer::vf3B` | 56 |
| [00515fe0](../matched/00515fe0_Obj_ResetThreeFieldsFlags.cpp) | `Obj_ResetThreeFieldsFlags` | 56 |
| [00505d70](../matched/00505d70_Class_ResetCountersAt0x24.cpp) | `Class_ResetCountersAt0x24` | 56 |
| [004f2450](../matched/004f2450_Connect_RaiseParamError.cpp) | `Connect_RaiseParamError` | 56 |
| [004a4550](../matched/004a4550_COleLinkingDoc_AssertValid.cpp) | `COleLinkingDoc::AssertValid` | 56 |
| [004a2070](../matched/004a2070_Anim_AnimAimPoseHolder_vf0C.cpp) | `Anim::AnimAimPoseHolder::vf0C` | 56 |
