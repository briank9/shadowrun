# Matching progress

_Updated 2026-12-08 06:33 by `tools/match/progress.py`. Every number here is re-verified: each function was recompiled with VS2005 and compared byte for byte with the original Shadowrun.exe._

| | done | total | |
|---|---:|---:|---|
| **Functions** | 16,199 | 25,918 | `█████████████░░░░░░░` 62.50% |
| **Code bytes** | 1,300,262 | 5,695,086 | `█████░░░░░░░░░░░░░░░` 22.83% |
| Close (90-99.9%) | 124 | | |

## Over time

![history](history.svg)

Recent pace: **166 functions/hour** (at this pace the remaining 9,719 would take ~2 days).

## By function size

![by function size](sizes.svg)

| size (bytes) | done | total | |
|---|---:|---:|---|
| 0-15 | 2,423 | 2,493 | `███████████████` 97.2% |
| 16-63 | 7,875 | 8,811 | `█████████████░░` 89.4% |
| 64-127 | 2,198 | 5,339 | `██████░░░░░░░░░` 41.2% |
| 128-511 | 3,587 | 6,924 | `████████░░░░░░░` 51.8% |
| 512-2047 | 116 | 2,043 | `█░░░░░░░░░░░░░░` 5.7% |
| 2048+ | 0 | 308 | `░░░░░░░░░░░░░░░` 0.0% |

## Top contributors

![top contributors](contributors.svg)


## By game area (largest 25, by name prefix)

| area | done | total | |
|---|---:|---:|---|
| `Obj` | 1,023 | 1,596 | `██████████░░░░░` 64.1% |
| `std::bad_alloc` | 1,016 | 1,381 | `███████████░░░░` 73.6% |
| `Wrap` | 873 | 983 | `█████████████░░` 88.8% |
| `unnamed (FUN_...)` | 483 | 954 | `████████░░░░░░░` 50.6% |
| `Class` | 415 | 646 | `██████████░░░░░` 64.2% |
| `Vec` | 432 | 590 | `███████████░░░░` 73.2% |
| `List` | 395 | 506 | `████████████░░░` 78.1% |
| `Global` | 421 | 455 | `██████████████░` 92.5% |
| `Tree` | 413 | 452 | `██████████████░` 91.4% |
| `w` | 397 | 435 | `██████████████░` 91.3% |
| `Array` | 282 | 373 | `███████████░░░░` 75.6% |
| `Table` | 168 | 297 | `████████░░░░░░░` 56.6% |
| `Xui` | 200 | 295 | `██████████░░░░░` 67.8% |
| `std::length_error` | 225 | 227 | `███████████████` 99.1% |
| `Stub` | 218 | 220 | `███████████████` 99.1% |
| `Vector` | 175 | 215 | `████████████░░░` 81.4% |
| `Thunk` | 190 | 212 | `█████████████░░` 89.6% |
| `Net` | 62 | 202 | `█████░░░░░░░░░░` 30.7% |
| `Map` | 143 | 201 | `███████████░░░░` 71.1% |
| `Init` | 152 | 182 | `█████████████░░` 83.5% |
| `Handle` | 131 | 161 | `████████████░░░` 81.4% |
| `sr::Biped` | 73 | 154 | `███████░░░░░░░░` 47.4% |
| `Singleton` | 137 | 150 | `██████████████░` 91.3% |
| `Pool` | 54 | 133 | `██████░░░░░░░░░` 40.6% |
| `Anim` | 22 | 123 | `███░░░░░░░░░░░░` 17.9% |

## Who is working on what

| who | working on now | batches finished |
|---|---|---:|
| briank9 | 1: big_949 | 837 |
| Bryman360 | 178: big_765, big_771, big_774, big_775, big_776, big_777, big_778, big_779, big_780, big_781, big_782, big_783 ... | 131 |

## Latest matches

| address | function | bytes |
|---|---|---:|
| [00752d00](../matched/00752d00_Scene_RefreshFlaggedItems.cpp) | `Scene_RefreshFlaggedItems` | 233 |
| [0060b070](../matched/0060b070_Havok_InitThreadMemory.cpp) | `Havok_InitThreadMemory` | 234 |
| [00765bc0](../matched/00765bc0_sr_srGameTypeExtraction_vf9A.cpp) | `sr::srGameTypeExtraction::vf9A` | 233 |
| [00762830](../matched/00762830_sr_srGameTypeDeathMatch_vf9A.cpp) | `sr::srGameTypeDeathMatch::vf9A` | 233 |
| [00768be0](../matched/00768be0_sr_srGameTypeCTF_vf5A.cpp) | `sr::srGameTypeCTF::vf5A` | 233 |
| [00bc9840](../matched/00bc9840_Anim_ShouldUpdateByTime.cpp) | `Anim_ShouldUpdateByTime` | 233 |
| [00751c00](../matched/00751c00_sr_srGameType_vf49.cpp) | `sr::srGameType::vf49` | 233 |
| [00989789](../matched/00989789___onexit.cpp) | `__onexit` | 165 |
| [00aa4990](../matched/00aa4990_Class_RemoveListener.cpp) | `Class_RemoveListener` | 233 |
| [00b4ed10](../matched/00b4ed10_Havok_GetClassRegistry.cpp) | `Havok_GetClassRegistry` | 233 |
| [00510690](../matched/00510690_Adept_DecalSet_vf12.cpp) | `Adept::DecalSet::vf12` | 233 |
| [00982a10](../matched/00982a10_sr_MagicEffectsUpdate_vf0F.cpp) | `sr::MagicEffectsUpdate::vf0F` | 233 |
| [00690700](../matched/00690700_Netlib_Moniker_ctor_dtor.cpp) | `Netlib::Moniker::ctor_dtor` | 233 |
| [0094e0e0](../matched/0094e0e0_sr_BipedProjectileChange_ctor_dtor.cpp) | `sr::BipedProjectileChange::ctor_dtor` | 233 |
| [00458270](../matched/00458270_List_ResetAndFreeBuffer.cpp) | `List_ResetAndFreeBuffer` | 233 |
