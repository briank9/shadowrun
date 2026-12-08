# Matching progress

_Updated 2026-12-08 00:43 by `tools/match/progress.py`. Every number here is re-verified: each function was recompiled with VS2005 and compared byte for byte with the original Shadowrun.exe._

| | done | total | |
|---|---:|---:|---|
| **Functions** | 15,977 | 25,919 | `████████████░░░░░░░░` 61.64% |
| **Code bytes** | 1,264,623 | 5,688,196 | `████░░░░░░░░░░░░░░░░` 22.23% |
| Close (90-99.9%) | 117 | | |

## Over time

![history](history.svg)

Recent pace: **61 functions/hour** (at this pace the remaining 9,942 would take ~7 days).

## By function size

![by function size](sizes.svg)

| size (bytes) | done | total | |
|---|---:|---:|---|
| 0-15 | 2,424 | 2,494 | `███████████████` 97.2% |
| 16-63 | 7,807 | 8,816 | `█████████████░░` 88.6% |
| 64-127 | 2,166 | 5,335 | `██████░░░░░░░░░` 40.6% |
| 128-511 | 3,466 | 6,926 | `████████░░░░░░░` 50.0% |
| 512-2047 | 114 | 2,041 | `█░░░░░░░░░░░░░░` 5.6% |
| 2048+ | 0 | 307 | `░░░░░░░░░░░░░░░` 0.0% |

## Top contributors

![top contributors](contributors.svg)


## By game area (largest 25, by name prefix)

| area | done | total | |
|---|---:|---:|---|
| `Obj` | 1,005 | 1,596 | `█████████░░░░░░` 63.0% |
| `std::bad_alloc` | 1,011 | 1,381 | `███████████░░░░` 73.2% |
| `Wrap` | 871 | 983 | `█████████████░░` 88.6% |
| `unnamed (FUN_...)` | 477 | 954 | `████████░░░░░░░` 50.0% |
| `Class` | 403 | 646 | `█████████░░░░░░` 62.4% |
| `Vec` | 430 | 590 | `███████████░░░░` 72.9% |
| `List` | 389 | 506 | `████████████░░░` 76.9% |
| `Global` | 421 | 455 | `██████████████░` 92.5% |
| `Tree` | 409 | 452 | `██████████████░` 90.5% |
| `w` | 394 | 436 | `██████████████░` 90.4% |
| `Array` | 277 | 373 | `███████████░░░░` 74.3% |
| `Table` | 166 | 297 | `████████░░░░░░░` 55.9% |
| `Xui` | 200 | 295 | `██████████░░░░░` 67.8% |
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
| `Anim` | 21 | 123 | `███░░░░░░░░░░░░` 17.1% |

## Who is working on what

| who | working on now | batches finished |
|---|---|---:|
| briank9 | - | 822 |
| Bryman360 | 15: big_730, big_734, big_735, big_736, big_737, big_738, big_739, big_740, big_741, big_742, big_743, small3_214 ... | 88 |

## Latest matches

| address | function | bytes |
|---|---|---:|
| [00bdf4f0](../matched/00bdf4f0_Stream_WriteRecordType16.cpp) | `Stream_WriteRecordType16` | 61 |
| [00bcef10](../matched/00bcef10_DirectX_JoystickAxisBinding_vf01.cpp) | `DirectX::JoystickAxisBinding::vf01` | 61 |
| [00bc8860](../matched/00bc8860_Adept_OrderFormWithPlacement_vf00.cpp) | `Adept::OrderFormWithPlacement::vf00` | 61 |
| [00bb293b](../matched/00bb293b_Image_GetScaleRatio.cpp) | `Image_GetScaleRatio` | 61 |
| [00b9ed97](../matched/00b9ed97_Obj_DispatchOpByCode.cpp) | `Obj_DispatchOpByCode` | 61 |
| [00b816c7](../matched/00b816c7_Xui_GetValueByName.cpp) | `Xui_GetValueByName` | 61 |
| [00b77b3f](../matched/00b77b3f_Ole_WriteVariant.cpp) | `Ole_WriteVariant` | 196 |
| [00b01e30](../matched/00b01e30_Bounds_CheckInside.cpp) | `Bounds_CheckInside` | 198 |
| [00aa9f00](../matched/00aa9f00_Havok_ProcessCollisionBatch.cpp) | `Havok_ProcessCollisionBatch` | 196 |
| [00a9a460](../matched/00a9a460_Class_WriteConstraintAttrs.cpp) | `Class_WriteConstraintAttrs` | 198 |
| [00a976e0](../matched/00a976e0_Loop_ForEachPairCallback.cpp) | `Loop_ForEachPairCallback` | 196 |
| [008ce260](../matched/008ce260_sr_Device_vf02.cpp) | `sr::Device::vf02` | 198 |
| [008c29e0](../matched/008c29e0_sr_WeaponAnimTransitionState_vf1D.cpp) | `sr::WeaponAnimTransitionState::vf1D` | 198 |
| [008395f0](../matched/008395f0_Heap_SiftDownFloat.cpp) | `Heap_SiftDownFloat` | 198 |
| [008389f0](../matched/008389f0_sr_State_MoveToFire_vf3B.cpp) | `sr::State_MoveToFire::vf3B` | 198 |
