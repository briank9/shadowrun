# Matching progress

_Updated 2026-12-06 22:43 by `tools/match/progress.py`. Every number here is re-verified: each function was recompiled with VS2005 and compared byte for byte with the original Shadowrun.exe._

| | done | total | |
|---|---:|---:|---|
| **Functions** | 6,897 | 25,923 | `█████░░░░░░░░░░░░░░░` 26.61% |
| **Code bytes** | 494,399 | 5,688,002 | `██░░░░░░░░░░░░░░░░░░` 8.69% |
| Close (90-99.9%) | 26 | | |

## Over time

![history](history.svg)

Recent pace: **695 functions/hour** (at this pace the remaining 19,026 would take ~1 days).

## By function size

| size (bytes) | done | total | |
|---|---:|---:|---|
| 0-15 | 2,024 | 2,496 | `████████████░░░` 81.1% |
| 16-63 | 2,946 | 8,819 | `█████░░░░░░░░░░` 33.4% |
| 64-127 | 444 | 5,335 | `█░░░░░░░░░░░░░░` 8.3% |
| 128-511 | 1,415 | 6,925 | `███░░░░░░░░░░░░` 20.4% |
| 512-2047 | 68 | 2,041 | `░░░░░░░░░░░░░░░` 3.3% |
| 2048+ | 0 | 307 | `░░░░░░░░░░░░░░░` 0.0% |

## By game area (largest 25, by name prefix)

| area | done | total | |
|---|---:|---:|---|
| `Obj` | 463 | 1,597 | `████░░░░░░░░░░░` 29.0% |
| `std::bad_alloc` | 923 | 1,381 | `██████████░░░░░` 66.8% |
| `Wrap` | 398 | 983 | `██████░░░░░░░░░` 40.5% |
| `unnamed (FUN_...)` | 199 | 954 | `███░░░░░░░░░░░░` 20.9% |
| `Class` | 162 | 646 | `████░░░░░░░░░░░` 25.1% |
| `Vec` | 24 | 590 | `█░░░░░░░░░░░░░░` 4.1% |
| `List` | 72 | 506 | `██░░░░░░░░░░░░░` 14.2% |
| `Global` | 54 | 455 | `██░░░░░░░░░░░░░` 11.9% |
| `Tree` | 79 | 452 | `███░░░░░░░░░░░░` 17.5% |
| `w` | 177 | 436 | `██████░░░░░░░░░` 40.6% |
| `Array` | 45 | 373 | `██░░░░░░░░░░░░░` 12.1% |
| `Table` | 40 | 297 | `██░░░░░░░░░░░░░` 13.5% |
| `Xui` | 67 | 295 | `███░░░░░░░░░░░░` 22.7% |
| `std::length_error` | 225 | 227 | `███████████████` 99.1% |
| `Stub` | 212 | 221 | `██████████████░` 95.9% |
| `Vector` | 8 | 215 | `█░░░░░░░░░░░░░░` 3.7% |
| `Thunk` | 56 | 212 | `████░░░░░░░░░░░` 26.4% |
| `Net` | 23 | 202 | `██░░░░░░░░░░░░░` 11.4% |
| `Map` | 9 | 201 | `█░░░░░░░░░░░░░░` 4.5% |
| `Init` | 109 | 182 | `█████████░░░░░░` 59.9% |
| `Handle` | 6 | 161 | `█░░░░░░░░░░░░░░` 3.7% |
| `sr::Biped` | 32 | 154 | `███░░░░░░░░░░░░` 20.8% |
| `Singleton` | 9 | 150 | `█░░░░░░░░░░░░░░` 6.0% |
| `Pool` | 9 | 133 | `█░░░░░░░░░░░░░░` 6.8% |
| `Anim` | 8 | 123 | `█░░░░░░░░░░░░░░` 6.5% |

## Who is working on what

| who | claimed batches |
|---|---|
| briank9 | 257: big_009, big_010, big_011, big_012, big_013, big_014, big_015, big_016, big_017, big_018, big_019, big_020 ... |

## Latest matches

| address | function | bytes |
|---|---|---:|
| [005efe90](../matched/005efe90_Wrap_InitVec2ZeroOne.cpp) | `Wrap_InitVec2ZeroOne` | 43 |
| [004adec0](../matched/004adec0_Anim_AnimSpeedBlender_vf10.cpp) | `Anim::AnimSpeedBlender::vf10` | 139 |
| [004b6120](../matched/004b6120_IO_ClientUser_EISDActionUser_vf06.cpp) | `IO::ClientUser::EISDActionUser::vf06` | 8 |
| [004b6100](../matched/004b6100_IO_ClientUser_EISDActionUser_vf04.cpp) | `IO::ClientUser::EISDActionUser::vf04` | 8 |
| [004b6a20](../matched/004b6a20_Wrap_TreeIterNext_004b6a20.cpp) | `Wrap_TreeIterNext_004b6a20` | 12 |
| [004b6b70](../matched/004b6b70_Wrap_RbTreeIterIncrement.cpp) | `Wrap_RbTreeIterIncrement` | 12 |
| [004b6010](../matched/004b6010_IO_ClientUser_EISDInputUser_vf05.cpp) | `IO::ClientUser::EISDInputUser::vf05` | 8 |
| [004b57a0](../matched/004b57a0_Class_ReleaseHandleMember.cpp) | `Class_ReleaseHandleMember` | 20 |
| [004b4850](../matched/004b4850_Anim_BlenderNodeBase_vf00.cpp) | `Anim::BlenderNodeBase::vf00` | 39 |
| [004b4840](../matched/004b4840_Anim_BlenderNodeBase_ctor_dtor.cpp) | `Anim::BlenderNodeBase::ctor_dtor` | 11 |
| [004b4510](../matched/004b4510_Anim_PoseHolder_vf00.cpp) | `Anim::PoseHolder::vf00` | 39 |
| [004b3e20](../matched/004b3e20_Singleton_Release.cpp) | `Singleton_Release` | 29 |
| [004b4380](../matched/004b4380_Global_ReleaseCallbackObj.cpp) | `Global_ReleaseCallbackObj` | 29 |
| [004b47b0](../matched/004b47b0_Global_ReleaseSingleton.cpp) | `Global_ReleaseSingleton` | 29 |
| [004b3410](../matched/004b3410_Anim_AnimHolder_vf00.cpp) | `Anim::AnimHolder::vf00` | 33 |
