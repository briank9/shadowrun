# Matching progress

_Updated 2026-12-07 21:46 by `tools/match/progress.py`. Every number here is re-verified: each function was recompiled with VS2005 and compared byte for byte with the original Shadowrun.exe._

| | done | total | |
|---|---:|---:|---|
| **Functions** | 14,752 | 25,919 | `███████████░░░░░░░░░` 56.92% |
| **Code bytes** | 1,094,186 | 5,688,196 | `████░░░░░░░░░░░░░░░░` 19.24% |
| Close (90-99.9%) | 76 | | |

## Over time

![history](history.svg)

Recent pace: **341 functions/hour** (at this pace the remaining 11,167 would take ~1 days).

## By function size

| size (bytes) | done | total | |
|---|---:|---:|---|
| 0-15 | 2,424 | 2,494 | `███████████████` 97.2% |
| 16-63 | 7,403 | 8,816 | `█████████████░░` 84.0% |
| 64-127 | 2,166 | 5,335 | `██████░░░░░░░░░` 40.6% |
| 128-511 | 2,645 | 6,926 | `██████░░░░░░░░░` 38.2% |
| 512-2047 | 114 | 2,041 | `█░░░░░░░░░░░░░░` 5.6% |
| 2048+ | 0 | 307 | `░░░░░░░░░░░░░░░` 0.0% |

## By game area (largest 25, by name prefix)

| area | done | total | |
|---|---:|---:|---|
| `Obj` | 923 | 1,596 | `█████████░░░░░░` 57.8% |
| `std::bad_alloc` | 961 | 1,381 | `██████████░░░░░` 69.6% |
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
| `Pool` | 45 | 133 | `█████░░░░░░░░░░` 33.8% |
| `Anim` | 15 | 123 | `██░░░░░░░░░░░░░` 12.2% |

## Who is working on what

| who | claimed batches |
|---|---|
| briank9 | 565: big_009, big_010, big_011, big_012, big_013, big_014, big_015, big_016, big_017, big_018, big_019, big_020 ... |

## Latest matches

| address | function | bytes |
|---|---|---:|
| [0041b540](../matched/0041b540_std_bad_alloc_ctor_dtor.cpp) | `std::bad_alloc::ctor_dtor` | 162 |
| [00414590](../matched/00414590_Sound_ResetListenerState.cpp) | `Sound_ResetListenerState` | 162 |
| [00bc7b20](../matched/00bc7b20_Pool_InitGridNodes.cpp) | `Pool_InitGridNodes` | 159 |
| [00b8b1b6](../matched/00b8b1b6_Ui_SetFloatPairIfChanged.cpp) | `Ui_SetFloatPairIfChanged` | 159 |
| [00a4d060](../matched/00a4d060_HashMap_Lookup64.cpp) | `HashMap_Lookup64` | 159 |
| [00405420](../matched/00405420_std_bad_alloc_ctor_dtor.cpp) | `std::bad_alloc::ctor_dtor` | 160 |
| [00414350](../matched/00414350_Audio_RenderFrameCheck.cpp) | `Audio_RenderFrameCheck` | 162 |
| [00b84e07](../matched/00b84e07_Vec_AppendEntry12.cpp) | `Vec_AppendEntry12` | 160 |
| [00b7f910](../matched/00b7f910_Vector12_Append.cpp) | `Vector12_Append` | 160 |
| [00b5eec0](../matched/00b5eec0_Physics_AddInertiaFromPoint.cpp) | `Physics_AddInertiaFromPoint` | 160 |
| [00b33dc0](../matched/00b33dc0_Entry8Pair_Push.cpp) | `Entry8Pair_Push` | 160 |
| [00bcf050](../matched/00bcf050_DirectX_DeviceSwitchBinding_ctor_dtor.cpp) | `DirectX::DeviceSwitchBinding::ctor_dtor` | 161 |
| [00ad1df0](../matched/00ad1df0_Physics_CheckPairFilter.cpp) | `Physics_CheckPairFilter` | 160 |
| [00aa1a50](../matched/00aa1a50_Anim_RemapNodeTypesRecursive.cpp) | `Anim_RemapNodeTypesRecursive` | 160 |
| [00a99ee0](../matched/00a99ee0_Xml_WriteLinearTypeAxis.cpp) | `Xml_WriteLinearTypeAxis` | 160 |
