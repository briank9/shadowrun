# Matching progress

_Updated 2026-12-08 06:52 by `tools/match/progress.py`. Every number here is re-verified: each function was recompiled with VS2005 and compared byte for byte with the original Shadowrun.exe._

| | done | total | |
|---|---:|---:|---|
| **Functions** | 16,693 | 25,918 | `█████████████░░░░░░░` 64.41% |
| **Code bytes** | 1,407,641 | 5,695,086 | `█████░░░░░░░░░░░░░░░` 24.72% |
| Close (90-99.9%) | 150 | | |

## Over time

![history](history.svg)

Recent pace: **214 functions/hour** (at this pace the remaining 9,225 would take ~2 days).

## By function size

![by function size](sizes.svg)

| size (bytes) | done | total | |
|---|---:|---:|---|
| 0-15 | 2,423 | 2,493 | `███████████████` 97.2% |
| 16-63 | 7,875 | 8,811 | `█████████████░░` 89.4% |
| 64-127 | 2,207 | 5,339 | `██████░░░░░░░░░` 41.3% |
| 128-511 | 4,072 | 6,924 | `█████████░░░░░░` 58.8% |
| 512-2047 | 116 | 2,043 | `█░░░░░░░░░░░░░░` 5.7% |
| 2048+ | 0 | 308 | `░░░░░░░░░░░░░░░` 0.0% |

## Top contributors

![top contributors](contributors.svg)


## By game area (largest 25, by name prefix)

| area | done | total | |
|---|---:|---:|---|
| `Obj` | 1,062 | 1,596 | `██████████░░░░░` 66.5% |
| `std::bad_alloc` | 1,032 | 1,381 | `███████████░░░░` 74.7% |
| `Wrap` | 873 | 983 | `█████████████░░` 88.8% |
| `unnamed (FUN_...)` | 497 | 954 | `████████░░░░░░░` 52.1% |
| `Class` | 425 | 646 | `██████████░░░░░` 65.8% |
| `Vec` | 437 | 590 | `███████████░░░░` 74.1% |
| `List` | 399 | 506 | `████████████░░░` 78.9% |
| `Global` | 421 | 455 | `██████████████░` 92.5% |
| `Tree` | 414 | 452 | `██████████████░` 91.6% |
| `w` | 397 | 435 | `██████████████░` 91.3% |
| `Array` | 288 | 373 | `████████████░░░` 77.2% |
| `Table` | 171 | 297 | `█████████░░░░░░` 57.6% |
| `Xui` | 207 | 295 | `███████████░░░░` 70.2% |
| `std::length_error` | 225 | 227 | `███████████████` 99.1% |
| `Stub` | 218 | 220 | `███████████████` 99.1% |
| `Vector` | 176 | 215 | `████████████░░░` 81.9% |
| `Thunk` | 190 | 212 | `█████████████░░` 89.6% |
| `Net` | 65 | 202 | `█████░░░░░░░░░░` 32.2% |
| `Map` | 147 | 201 | `███████████░░░░` 73.1% |
| `Init` | 152 | 182 | `█████████████░░` 83.5% |
| `Handle` | 131 | 161 | `████████████░░░` 81.4% |
| `sr::Biped` | 75 | 154 | `███████░░░░░░░░` 48.7% |
| `Singleton` | 137 | 150 | `██████████████░` 91.3% |
| `Pool` | 57 | 133 | `██████░░░░░░░░░` 42.9% |
| `Anim` | 24 | 123 | `███░░░░░░░░░░░░` 19.5% |

## Who is working on what

| who | working on now | batches finished |
|---|---|---:|
| briank9 | 2: big_996, big_997 | 875 |
| Bryman360 | 12: big_936, big_937, big_938, big_940, big_941, big_942, big_943, big_944, big_945, big_946, big_947, big_948 | 297 |

## Latest matches

| address | function | bytes |
|---|---|---:|
| [00b2fd10](../matched/00b2fd10_FUN_00b2fd10.cpp) | `FUN_00b2fd10` | 239 |
| [00bda950](../matched/00bda950_Queue_ProcessRing.cpp) | `Queue_ProcessRing` | 238 |
| [00aef470](../matched/00aef470_Physics_ProjectPointBoundsB.cpp) | `Physics_ProjectPointBoundsB` | 237 |
| [00831d10](../matched/00831d10_Connect_ParamErrorBase_ctor_dtor.cpp) | `Connect::ParamErrorBase::ctor_dtor` | 239 |
| [007c0900](../matched/007c0900_Angle_WrapVec3ToTau.cpp) | `Angle_WrapVec3ToTau` | 239 |
| [00b97506](../matched/00b97506_StrTable_BuildFromWide.cpp) | `StrTable_BuildFromWide` | 238 |
| [00c1d630](../matched/00c1d630_Sort_BodyPairsByDistance.cpp) | `Sort_BodyPairsByDistance` | 237 |
| [00b8e0ea](../matched/00b8e0ea_Ui_CreateTabPage.cpp) | `Ui_CreateTabPage` | 237 |
| [00b8c78f](../matched/00b8c78f_Layout_ApplyFloatRange.cpp) | `Layout_ApplyFloatRange` | 235 |
| [00b17ce0](../matched/00b17ce0_Obj_AllocAndLinkRecord.cpp) | `Obj_AllocAndLinkRecord` | 237 |
| [00848070](../matched/00848070_Table_UpsertEntry.cpp) | `Table_UpsertEntry` | 238 |
| [0082d670](../matched/0082d670_sr_Action_Animation_vf02.cpp) | `sr::Action_Animation::vf02` | 238 |
| [007d8410](../matched/007d8410_Ai_TryActionWithFallback.cpp) | `Ai_TryActionWithFallback` | 238 |
| [00418410](../matched/00418410_Netlib_UserIdentifier_ctor_dtor.cpp) | `Netlib::UserIdentifier::ctor_dtor` | 237 |
| [007596f0](../matched/007596f0_sr_srGameType_vf8C.cpp) | `sr::srGameType::vf8C` | 238 |
