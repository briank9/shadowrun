# Matching progress

_Updated 2026-12-06 19:07 by `tools/match/progress.py`. Every number here is re-verified: each function was recompiled with VS2005 and compared byte for byte with the original Shadowrun.exe._

| | done | total | |
|---|---:|---:|---|
| **Functions** | 4,166 | 25,923 | `███░░░░░░░░░░░░░░░░░` 16.07% |
| **Code bytes** | 156,881 | 5,688,002 | `█░░░░░░░░░░░░░░░░░░░` 2.76% |
| Close (90-99.9%) | 46 | | |

## Over time

![history](history.svg)

Recent pace: **619 functions/hour** (at this pace the remaining 21,757 would take ~1 days).

## By function size

| size (bytes) | done | total | |
|---|---:|---:|---|
| 0-15 | 1,907 | 2,496 | `███████████░░░░` 76.4% |
| 16-63 | 1,685 | 8,819 | `███░░░░░░░░░░░░` 19.1% |
| 64-127 | 60 | 5,335 | `░░░░░░░░░░░░░░░` 1.1% |
| 128-511 | 491 | 6,925 | `█░░░░░░░░░░░░░░` 7.1% |
| 512-2047 | 23 | 2,041 | `░░░░░░░░░░░░░░░` 1.1% |
| 2048+ | 0 | 307 | `░░░░░░░░░░░░░░░` 0.0% |

## By game area (largest 25, by name prefix)

| area | done | total | |
|---|---:|---:|---|
| `Obj` | 329 | 1,597 | `███░░░░░░░░░░░░` 20.6% |
| `std::bad_alloc` | 107 | 1,381 | `█░░░░░░░░░░░░░░` 7.7% |
| `Wrap` | 186 | 983 | `███░░░░░░░░░░░░` 18.9% |
| `unnamed (FUN_...)` | 132 | 954 | `██░░░░░░░░░░░░░` 13.8% |
| `Class` | 100 | 646 | `██░░░░░░░░░░░░░` 15.5% |
| `Vec` | 17 | 590 | `░░░░░░░░░░░░░░░` 2.9% |
| `List` | 47 | 506 | `█░░░░░░░░░░░░░░` 9.3% |
| `Global` | 26 | 455 | `█░░░░░░░░░░░░░░` 5.7% |
| `Tree` | 69 | 452 | `██░░░░░░░░░░░░░` 15.3% |
| `w` | 109 | 436 | `████░░░░░░░░░░░` 25.0% |
| `Array` | 27 | 373 | `█░░░░░░░░░░░░░░` 7.2% |
| `Table` | 33 | 297 | `██░░░░░░░░░░░░░` 11.1% |
| `Xui` | 27 | 294 | `█░░░░░░░░░░░░░░` 9.2% |
| `std::length_error` | 0 | 227 | `░░░░░░░░░░░░░░░` 0.0% |
| `Stub` | 163 | 221 | `███████████░░░░` 73.8% |
| `Vector` | 7 | 215 | `░░░░░░░░░░░░░░░` 3.3% |
| `Thunk` | 36 | 212 | `███░░░░░░░░░░░░` 17.0% |
| `Net` | 15 | 202 | `█░░░░░░░░░░░░░░` 7.4% |
| `Map` | 8 | 201 | `█░░░░░░░░░░░░░░` 4.0% |
| `Init` | 14 | 182 | `█░░░░░░░░░░░░░░` 7.7% |
| `Handle` | 4 | 161 | `░░░░░░░░░░░░░░░` 2.5% |
| `sr::Biped` | 27 | 154 | `███░░░░░░░░░░░░` 17.5% |
| `Singleton` | 4 | 150 | `░░░░░░░░░░░░░░░` 2.7% |
| `Pool` | 6 | 133 | `█░░░░░░░░░░░░░░` 4.5% |
| `Anim` | 8 | 123 | `█░░░░░░░░░░░░░░` 6.5% |

## Who is working on what

| who | claimed batches |
|---|---|
| briank9 | 190: big_009, big_010, big_011, big_012, big_013, big_014, big_015, big_016, big_017, big_018, big_019, big_020 ... |

## Latest matches

| address | function | bytes |
|---|---|---:|
| [00482950](../matched/00482950_Array_DestroyRange10.cpp) | `Array_DestroyRange10` | 38 |
| [00b77602](../matched/00b77602_Prop_ForwardAfterLookup.cpp) | `Prop_ForwardAfterLookup` | 37 |
| [0046a300](../matched/0046a300_Obj_CtorDtorReturnFirstB.cpp) | `Obj_CtorDtorReturnFirstB` | 38 |
| [0045daa0](../matched/0045daa0_Range_ForEachCallStride8.cpp) | `Range_ForEachCallStride8` | 38 |
| [00446820](../matched/00446820_Range_ForEachStride2C.cpp) | `Range_ForEachStride2C` | 38 |
| [00b77542](../matched/00b77542_XuiControl_InitDefaults.cpp) | `XuiControl_InitDefaults` | 135 |
| [00635ca0](../matched/00635ca0_Netlib_UserIdentifier_ctor_dtor.cpp) | `Netlib::UserIdentifier::ctor_dtor` | 135 |
| [00ae00d0](../matched/00ae00d0_Buf_PushOpcode0x0C.cpp) | `Buf_PushOpcode0x0C` | 135 |
| [00471410](../matched/00471410_FasaAnim_ChannelData_ctor_dtor.cpp) | `FasaAnim::ChannelData::ctor_dtor` | 37 |
| [00b3e920](../matched/00b3e920_FUN_00b3e920.cpp) | `FUN_00b3e920` | 135 |
| [008c05b0](../matched/008c05b0_sr_MeleeComboHolder_vf10.cpp) | `sr::MeleeComboHolder::vf10` | 135 |
| [00856a80](../matched/00856a80_sr_teamMapData_ctor_dtor.cpp) | `sr::teamMapData::ctor_dtor` | 135 |
| [007e0f80](../matched/007e0f80_Wrap_CallWithFields.cpp) | `Wrap_CallWithFields` | 35 |
| [006a07c0](../matched/006a07c0_Ctor_ResetNetState.cpp) | `Ctor_ResetNetState` | 37 |
| [00573170](../matched/00573170_Elemental_SortedPrimitive_vf0F.cpp) | `Elemental::SortedPrimitive::vf0F` | 37 |
