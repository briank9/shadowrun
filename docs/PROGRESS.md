# Matching progress

_Updated 2026-12-07 23:17 by `tools/match/progress.py`. Every number here is re-verified: each function was recompiled with VS2005 and compared byte for byte with the original Shadowrun.exe._

| | done | total | |
|---|---:|---:|---|
| **Functions** | 15,279 | 25,919 | `████████████░░░░░░░░` 58.95% |
| **Code bytes** | 1,174,620 | 5,688,196 | `████░░░░░░░░░░░░░░░░` 20.65% |
| Close (90-99.9%) | 98 | | |

## Over time

![history](history.svg)

Recent pace: **170 functions/hour** (at this pace the remaining 10,640 would take ~3 days).

## By function size

| size (bytes) | done | total | |
|---|---:|---:|---|
| 0-15 | 2,424 | 2,494 | `███████████████` 97.2% |
| 16-63 | 7,485 | 8,816 | `█████████████░░` 84.9% |
| 64-127 | 2,166 | 5,335 | `██████░░░░░░░░░` 40.6% |
| 128-511 | 3,090 | 6,926 | `███████░░░░░░░░` 44.6% |
| 512-2047 | 114 | 2,041 | `█░░░░░░░░░░░░░░` 5.6% |
| 2048+ | 0 | 307 | `░░░░░░░░░░░░░░░` 0.0% |

## By game area (largest 25, by name prefix)

| area | done | total | |
|---|---:|---:|---|
| `Obj` | 957 | 1,596 | `█████████░░░░░░` 60.0% |
| `std::bad_alloc` | 989 | 1,381 | `███████████░░░░` 71.6% |
| `Wrap` | 864 | 983 | `█████████████░░` 87.9% |
| `unnamed (FUN_...)` | 466 | 954 | `███████░░░░░░░░` 48.8% |
| `Class` | 389 | 646 | `█████████░░░░░░` 60.2% |
| `Vec` | 420 | 590 | `███████████░░░░` 71.2% |
| `List` | 375 | 506 | `███████████░░░░` 74.1% |
| `Global` | 417 | 455 | `██████████████░` 91.6% |
| `Tree` | 406 | 452 | `█████████████░░` 89.8% |
| `w` | 377 | 436 | `█████████████░░` 86.5% |
| `Array` | 266 | 373 | `███████████░░░░` 71.3% |
| `Table` | 161 | 297 | `████████░░░░░░░` 54.2% |
| `Xui` | 188 | 295 | `██████████░░░░░` 63.7% |
| `std::length_error` | 225 | 227 | `███████████████` 99.1% |
| `Stub` | 218 | 220 | `███████████████` 99.1% |
| `Vector` | 172 | 215 | `████████████░░░` 80.0% |
| `Thunk` | 188 | 212 | `█████████████░░` 88.7% |
| `Net` | 51 | 202 | `████░░░░░░░░░░░` 25.2% |
| `Map` | 136 | 201 | `██████████░░░░░` 67.7% |
| `Init` | 151 | 182 | `████████████░░░` 83.0% |
| `Handle` | 126 | 161 | `████████████░░░` 78.3% |
| `sr::Biped` | 71 | 154 | `███████░░░░░░░░` 46.1% |
| `Singleton` | 136 | 150 | `██████████████░` 90.7% |
| `Pool` | 50 | 133 | `██████░░░░░░░░░` 37.6% |
| `Anim` | 18 | 123 | `██░░░░░░░░░░░░░` 14.6% |

## Who is working on what

| who | claimed batches |
|---|---|
| Bryman360 | 29: big_506, big_507, big_508, big_511, big_516, big_517, big_518, big_521, big_526, big_527, big_530, big_533 ... |
| briank9 | 729: big_009, big_010, big_011, big_012, big_013, big_014, big_015, big_016, big_017, big_018, big_019, big_020 ... |

## Latest matches

| address | function | bytes |
|---|---|---:|
| [00980be0](../matched/00980be0_Obj_FlushStateDefaults.cpp) | `Obj_FlushStateDefaults` | 180 |
| [00586640](../matched/00586640_Str_TrimNumericSuffix.cpp) | `Str_TrimNumericSuffix` | 182 |
| [005728f0](../matched/005728f0_Elemental_PatchPrimitive_ctor_dtor.cpp) | `Elemental::PatchPrimitive::ctor_dtor` | 182 |
| [004f4f50](../matched/004f4f50_Cache_ResetEntries.cpp) | `Cache_ResetEntries` | 182 |
| [004e46b0](../matched/004e46b0_std_bad_alloc_ctor_dtor.cpp) | `std::bad_alloc::ctor_dtor` | 182 |
| [004a2c70](../matched/004a2c70_Cycle_AdvanceIndexByTime.cpp) | `Cycle_AdvanceIndexByTime` | 182 |
| [0049e7f0](../matched/0049e7f0_Rng_FillVec3Random.cpp) | `Rng_FillVec3Random` | 182 |
| [00673e10](../matched/00673e10_std_bad_alloc_ctor_dtor.cpp) | `std::bad_alloc::ctor_dtor` | 181 |
| [005c97d0](../matched/005c97d0_gaia_MissCineCoreAI_vf33.cpp) | `gaia::MissCineCoreAI::vf33` | 181 |
| [00599c00](../matched/00599c00_gaia_State_Migrate_vf32.cpp) | `gaia::State_Migrate::vf32` | 181 |
| [00593a70](../matched/00593a70_Scene_IterateUpdate.cpp) | `Scene_IterateUpdate` | 181 |
| [0055f960](../matched/0055f960_Elemental_ShaderBall_ctor_dtor.cpp) | `Elemental::ShaderBall::ctor_dtor` | 181 |
| [0054b600](../matched/0054b600_Math_Sqrt.cpp) | `Math_Sqrt` | 181 |
| [00bd9a20](../matched/00bd9a20_Sync_ReleaseSemaphoreCount.cpp) | `Sync_ReleaseSemaphoreCount` | 53 |
| [00bcec50](../matched/00bcec50_DirectX_JoystickSwitchBinding_vf02.cpp) | `DirectX::JoystickSwitchBinding::vf02` | 53 |
