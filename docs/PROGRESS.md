# Matching progress

_Updated 2026-12-07 22:27 by `tools/match/progress.py`. Every number here is re-verified: each function was recompiled with VS2005 and compared byte for byte with the original Shadowrun.exe._

| | done | total | |
|---|---:|---:|---|
| **Functions** | 14,979 | 25,919 | `████████████░░░░░░░░` 57.79% |
| **Code bytes** | 1,131,850 | 5,688,196 | `████░░░░░░░░░░░░░░░░` 19.90% |
| Close (90-99.9%) | 84 | | |

## Over time

![history](history.svg)

Recent pace: **341 functions/hour** (at this pace the remaining 10,940 would take ~1 days).

## By function size

| size (bytes) | done | total | |
|---|---:|---:|---|
| 0-15 | 2,424 | 2,494 | `███████████████` 97.2% |
| 16-63 | 7,403 | 8,816 | `█████████████░░` 84.0% |
| 64-127 | 2,166 | 5,335 | `██████░░░░░░░░░` 40.6% |
| 128-511 | 2,872 | 6,926 | `██████░░░░░░░░░` 41.5% |
| 512-2047 | 114 | 2,041 | `█░░░░░░░░░░░░░░` 5.6% |
| 2048+ | 0 | 307 | `░░░░░░░░░░░░░░░` 0.0% |

## By game area (largest 25, by name prefix)

| area | done | total | |
|---|---:|---:|---|
| `Obj` | 938 | 1,596 | `█████████░░░░░░` 58.8% |
| `std::bad_alloc` | 977 | 1,381 | `███████████░░░░` 70.7% |
| `Wrap` | 862 | 983 | `█████████████░░` 87.7% |
| `unnamed (FUN_...)` | 460 | 954 | `███████░░░░░░░░` 48.2% |
| `Class` | 379 | 646 | `█████████░░░░░░` 58.7% |
| `Vec` | 419 | 590 | `███████████░░░░` 71.0% |
| `List` | 371 | 506 | `███████████░░░░` 73.3% |
| `Global` | 417 | 455 | `██████████████░` 91.6% |
| `Tree` | 404 | 452 | `█████████████░░` 89.4% |
| `w` | 374 | 436 | `█████████████░░` 85.8% |
| `Array` | 265 | 373 | `███████████░░░░` 71.0% |
| `Table` | 157 | 297 | `████████░░░░░░░` 52.9% |
| `Xui` | 181 | 295 | `█████████░░░░░░` 61.4% |
| `std::length_error` | 225 | 227 | `███████████████` 99.1% |
| `Stub` | 218 | 220 | `███████████████` 99.1% |
| `Vector` | 171 | 215 | `████████████░░░` 79.5% |
| `Thunk` | 188 | 212 | `█████████████░░` 88.7% |
| `Net` | 47 | 202 | `███░░░░░░░░░░░░` 23.3% |
| `Map` | 136 | 201 | `██████████░░░░░` 67.7% |
| `Init` | 151 | 182 | `████████████░░░` 83.0% |
| `Handle` | 126 | 161 | `████████████░░░` 78.3% |
| `sr::Biped` | 70 | 154 | `███████░░░░░░░░` 45.5% |
| `Singleton` | 136 | 150 | `██████████████░` 90.7% |
| `Pool` | 49 | 133 | `██████░░░░░░░░░` 36.8% |
| `Anim` | 16 | 123 | `██░░░░░░░░░░░░░` 13.0% |

## Who is working on what

| who | claimed batches |
|---|---|
| Bryman360 | 7: big_506, big_507, big_508, small3_181, small3_182, small3_183, small3_184 |
| briank9 | 649: big_009, big_010, big_011, big_012, big_013, big_014, big_015, big_016, big_017, big_018, big_019, big_020 ... |

## Latest matches

| address | function | bytes |
|---|---|---:|
| [00979c10](../matched/00979c10_Anim_StartRotationMode.cpp) | `Anim_StartRotationMode` | 171 |
| [00979b30](../matched/00979b30_Camera_SetEulerAndMode.cpp) | `Camera_SetEulerAndMode` | 171 |
| [00b9fc7a](../matched/00b9fc7a_Stream_ReadHeaderAndString.cpp) | `Stream_ReadHeaderAndString` | 170 |
| [00567bd0](../matched/00567bd0_Elemental_TextPrimitive_ctor_dtor.cpp) | `Elemental::TextPrimitive::ctor_dtor` | 171 |
| [00a97320](../matched/00a97320_Vec_AppendTwoShorts.cpp) | `Vec_AppendTwoShorts` | 170 |
| [00510d70](../matched/00510d70_Buffer_FillAndFinalize512.cpp) | `Buffer_FillAndFinalize512` | 171 |
| [00b9a425](../matched/00b9a425_Table_BuildFromNodes.cpp) | `Table_BuildFromNodes` | 169 |
| [00af68b0](../matched/00af68b0_Mem_AllocTlsSlot.cpp) | `Mem_AllocTlsSlot` | 169 |
| [00434b90](../matched/00434b90_CSettings_Video_vf0C.cpp) | `CSettings_Video::vf0C` | 170 |
| [00431540](../matched/00431540_CPrivateMatch_Setup_Advanced_vf12.cpp) | `CPrivateMatch_Setup_Advanced::vf12` | 170 |
| [004b3eb0](../matched/004b3eb0_std_bad_alloc_ctor_dtor.cpp) | `std::bad_alloc::ctor_dtor` | 170 |
| [004a3420](../matched/004a3420_std_bad_alloc_ctor_dtor.cpp) | `std::bad_alloc::ctor_dtor` | 171 |
| [00480d20](../matched/00480d20_Pool_ReleaseNodes.cpp) | `Pool_ReleaseNodes` | 171 |
| [004a3500](../matched/004a3500_Anim_AnimMultiHolder_vf01.cpp) | `Anim::AnimMultiHolder::vf01` | 170 |
| [0087dc50](../matched/0087dc50_sr_Resurrection_vf3A.cpp) | `sr::Resurrection::vf3A` | 171 |
