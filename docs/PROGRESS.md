# Matching progress

_Updated 2026-12-07 22:15 by `tools/match/progress.py`. Every number here is re-verified: each function was recompiled with VS2005 and compared byte for byte with the original Shadowrun.exe._

| | done | total | |
|---|---:|---:|---|
| **Functions** | 14,923 | 25,919 | `████████████░░░░░░░░` 57.58% |
| **Code bytes** | 1,122,355 | 5,688,196 | `████░░░░░░░░░░░░░░░░` 19.73% |
| Close (90-99.9%) | 83 | | |

## Over time

![history](history.svg)

Recent pace: **341 functions/hour** (at this pace the remaining 10,996 would take ~1 days).

## By function size

| size (bytes) | done | total | |
|---|---:|---:|---|
| 0-15 | 2,424 | 2,494 | `███████████████` 97.2% |
| 16-63 | 7,403 | 8,816 | `█████████████░░` 84.0% |
| 64-127 | 2,166 | 5,335 | `██████░░░░░░░░░` 40.6% |
| 128-511 | 2,816 | 6,926 | `██████░░░░░░░░░` 40.7% |
| 512-2047 | 114 | 2,041 | `█░░░░░░░░░░░░░░` 5.6% |
| 2048+ | 0 | 307 | `░░░░░░░░░░░░░░░` 0.0% |

## By game area (largest 25, by name prefix)

| area | done | total | |
|---|---:|---:|---|
| `Obj` | 932 | 1,596 | `█████████░░░░░░` 58.4% |
| `std::bad_alloc` | 971 | 1,381 | `███████████░░░░` 70.3% |
| `Wrap` | 861 | 983 | `█████████████░░` 87.6% |
| `unnamed (FUN_...)` | 460 | 954 | `███████░░░░░░░░` 48.2% |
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
| `Vector` | 171 | 215 | `████████████░░░` 79.5% |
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
| briank9 | 633: big_009, big_010, big_011, big_012, big_013, big_014, big_015, big_016, big_017, big_018, big_019, big_020 ... |

## Latest matches

| address | function | bytes |
|---|---|---:|
| [00ba77cb](../matched/00ba77cb_Copy6DwordsIfLarge.cpp) | `Copy6DwordsIfLarge` | 168 |
| [00ba5bc4](../matched/00ba5bc4_Factory_CreateWithInit1fc.cpp) | `Factory_CreateWithInit1fc` | 168 |
| [00b73e79](../matched/00b73e79_FUN_00b73e79.cpp) | `FUN_00b73e79` | 168 |
| [006b98a0](../matched/006b98a0_PixelStorm_Tracer_vf02.cpp) | `PixelStorm::Tracer::vf02` | 169 |
| [006990a0](../matched/006990a0_Vector_CopyStride44.cpp) | `Vector_CopyStride44` | 169 |
| [00690880](../matched/00690880_Netlib_Moniker_ctor_dtor.cpp) | `Netlib::Moniker::ctor_dtor` | 169 |
| [00449140](../matched/00449140_StrList_ContainsSorted.cpp) | `StrList_ContainsSorted` | 169 |
| [004227e0](../matched/004227e0_XuiAlert_CreateAndRun.cpp) | `XuiAlert_CreateAndRun` | 169 |
| [00415260](../matched/00415260_sr_XUIAlertCommand_ctor_dtor.cpp) | `sr::XUIAlertCommand::ctor_dtor` | 169 |
| [0052de50](../matched/0052de50_Stream_ReadBlock.cpp) | `Stream_ReadBlock` | 169 |
| [005f4cc0](../matched/005f4cc0_Vec2_ClampLengthStore.cpp) | `Vec2_ClampLengthStore` | 168 |
| [007c9b80](../matched/007c9b80_sr_HUDSnapshot_vf05.cpp) | `sr::HUDSnapshot::vf05` | 166 |
| [007c52e0](../matched/007c52e0_Obj_CanProceedOrBroadcast.cpp) | `Obj_CanProceedOrBroadcast` | 166 |
| [0072f1f0](../matched/0072f1f0_Connect_RefreshSlotB.cpp) | `Connect_RefreshSlotB` | 166 |
| [0072f0b0](../matched/0072f0b0_Connect_RefreshSlotA.cpp) | `Connect_RefreshSlotA` | 166 |
