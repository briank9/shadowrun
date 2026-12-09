# Matching progress

_Updated 2026-12-08 21:27 by `tools/match/progress.py`. Every number here is re-verified: each function was recompiled with VS2005 and compared byte for byte with the original Shadowrun.exe._

| | done | total | |
|---|---:|---:|---|
| **Functions** | 17,886 | 25,918 | `██████████████░░░░░░` 69.01% |
| **Code bytes** | 1,756,174 | 5,695,086 | `██████░░░░░░░░░░░░░░` 30.84% |
| Close (90-99.9%) | 255 | | |

## Over time

![history](history.svg)

Recent pace: **133 functions/hour** (at this pace the remaining 8,032 would take ~3 days).

## By function size

![by function size](sizes.svg)

| size (bytes) | done | total | |
|---|---:|---:|---|
| 0-15 | 2,423 | 2,493 | `███████████████` 97.2% |
| 16-63 | 7,876 | 8,811 | `█████████████░░` 89.4% |
| 64-127 | 2,208 | 5,339 | `██████░░░░░░░░░` 41.4% |
| 128-511 | 5,262 | 6,924 | `███████████░░░░` 76.0% |
| 512-2047 | 117 | 2,043 | `█░░░░░░░░░░░░░░` 5.7% |
| 2048+ | 0 | 308 | `░░░░░░░░░░░░░░░` 0.0% |

## Top contributors

![top contributors](contributors.svg)


## By game area (largest 25, by name prefix)

| area | done | total | |
|---|---:|---:|---|
| `Obj` | 1,102 | 1,596 | `██████████░░░░░` 69.0% |
| `std::bad_alloc` | 1,112 | 1,381 | `████████████░░░` 80.5% |
| `Wrap` | 873 | 983 | `█████████████░░` 88.8% |
| `unnamed (FUN_...)` | 534 | 954 | `████████░░░░░░░` 56.0% |
| `Class` | 446 | 646 | `██████████░░░░░` 69.0% |
| `Vec` | 457 | 590 | `████████████░░░` 77.5% |
| `List` | 403 | 506 | `████████████░░░` 79.6% |
| `Global` | 422 | 455 | `██████████████░` 92.7% |
| `Tree` | 420 | 452 | `██████████████░` 92.9% |
| `w` | 397 | 435 | `██████████████░` 91.3% |
| `Array` | 293 | 373 | `████████████░░░` 78.6% |
| `Table` | 182 | 297 | `█████████░░░░░░` 61.3% |
| `Xui` | 212 | 295 | `███████████░░░░` 71.9% |
| `std::length_error` | 225 | 227 | `███████████████` 99.1% |
| `Stub` | 218 | 220 | `███████████████` 99.1% |
| `Vector` | 183 | 215 | `█████████████░░` 85.1% |
| `Thunk` | 191 | 212 | `██████████████░` 90.1% |
| `Net` | 87 | 202 | `██████░░░░░░░░░` 43.1% |
| `Map` | 155 | 201 | `████████████░░░` 77.1% |
| `Init` | 154 | 182 | `█████████████░░` 84.6% |
| `Handle` | 132 | 161 | `████████████░░░` 82.0% |
| `sr::Biped` | 90 | 154 | `█████████░░░░░░` 58.4% |
| `Singleton` | 138 | 150 | `██████████████░` 92.0% |
| `Pool` | 65 | 133 | `███████░░░░░░░░` 48.9% |
| `Anim` | 37 | 123 | `█████░░░░░░░░░░` 30.1% |

## Who is working on what

| who | working on now | batches finished |
|---|---|---:|
| briank9 | 5: big_1679, big_1681, big_1685, big_1686, big_1688 | 1,069 |
| Bryman360 | 12: big_1630, big_1635, big_1636, big_1640, big_1641, big_1642, big_1643, big_1644, big_1645, big_1646, big_1647, big_1648 | 622 |

## Latest matches

| address | function | bytes |
|---|---|---:|
| [0068c6c0](../matched/0068c6c0_Netlib_UserIdentifier_ctor_dtor.cpp) | `Netlib::UserIdentifier::ctor_dtor` | 368 |
| [006d55d0](../matched/006d55d0_Render_ApplyTransformAndDraw.cpp) | `Render_ApplyTransformAndDraw` | 367 |
| [00b7b5ce](../matched/00b7b5ce_Descriptor_InitSoundStateEditor.cpp) | `Descriptor_InitSoundStateEditor` | 369 |
| [0066b980](../matched/0066b980_Netlib_PortAddress_ctor_dtor.cpp) | `Netlib::PortAddress::ctor_dtor` | 367 |
| [00a4e530](../matched/00a4e530_Str_FormatPrintfTls.cpp) | `Str_FormatPrintfTls` | 369 |
| [007a62d0](../matched/007a62d0_Obj_ResetDefaultState.cpp) | `Obj_ResetDefaultState` | 368 |
| [0066a630](../matched/0066a630_Net_AckFragmentsIfIdle.cpp) | `Net_AckFragmentsIfIdle` | 30 |
| [0079d5c0](../matched/0079d5c0_sr_HUDElement_vf02.cpp) | `sr::HUDElement::vf02` | 368 |
| [007116a0](../matched/007116a0_sr_srApplication_ctor_dtor.cpp) | `sr::srApplication::ctor_dtor` | 894 |
| [0081e730](../matched/0081e730_sr_State_Fire_vf02.cpp) | `sr::State_Fire::vf02` | 369 |
| [005210f0](../matched/005210f0_Serialize_WriteRecordFormatted.cpp) | `Serialize_WriteRecordFormatted` | 368 |
| [00476ff0](../matched/00476ff0_File_WriteBufferedUnicode.cpp) | `File_WriteBufferedUnicode` | 367 |
| [008aedf0](../matched/008aedf0_Serialize_WriteRecordFields.cpp) | `Serialize_WriteRecordFields` | 368 |
| [006e7170](../matched/006e7170_PixelStorm_Flocking_vf01.cpp) | `PixelStorm::Flocking::vf01` | 368 |
| [007e5f90](../matched/007e5f90_sr_PhenomenaModel_vf02.cpp) | `sr::PhenomenaModel::vf02` | 368 |
