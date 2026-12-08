# Matching progress

_Updated 2026-12-07 23:04 by `tools/match/progress.py`. Every number here is re-verified: each function was recompiled with VS2005 and compared byte for byte with the original Shadowrun.exe._

| | done | total | |
|---|---:|---:|---|
| **Functions** | 15,083 | 25,919 | `████████████░░░░░░░░` 58.19% |
| **Code bytes** | 1,149,973 | 5,688,196 | `████░░░░░░░░░░░░░░░░` 20.22% |
| Close (90-99.9%) | 88 | | |

## Over time

![history](history.svg)

Recent pace: **163 functions/hour** (at this pace the remaining 10,836 would take ~3 days).

## By function size

| size (bytes) | done | total | |
|---|---:|---:|---|
| 0-15 | 2,424 | 2,494 | `███████████████` 97.2% |
| 16-63 | 7,403 | 8,816 | `█████████████░░` 84.0% |
| 64-127 | 2,166 | 5,335 | `██████░░░░░░░░░` 40.6% |
| 128-511 | 2,976 | 6,926 | `██████░░░░░░░░░` 43.0% |
| 512-2047 | 114 | 2,041 | `█░░░░░░░░░░░░░░` 5.6% |
| 2048+ | 0 | 307 | `░░░░░░░░░░░░░░░` 0.0% |

## By game area (largest 25, by name prefix)

| area | done | total | |
|---|---:|---:|---|
| `Obj` | 946 | 1,596 | `█████████░░░░░░` 59.3% |
| `std::bad_alloc` | 982 | 1,381 | `███████████░░░░` 71.1% |
| `Wrap` | 862 | 983 | `█████████████░░` 87.7% |
| `unnamed (FUN_...)` | 462 | 954 | `███████░░░░░░░░` 48.4% |
| `Class` | 381 | 646 | `█████████░░░░░░` 59.0% |
| `Vec` | 420 | 590 | `███████████░░░░` 71.2% |
| `List` | 373 | 506 | `███████████░░░░` 73.7% |
| `Global` | 417 | 455 | `██████████████░` 91.6% |
| `Tree` | 404 | 452 | `█████████████░░` 89.4% |
| `w` | 374 | 436 | `█████████████░░` 85.8% |
| `Array` | 266 | 373 | `███████████░░░░` 71.3% |
| `Table` | 158 | 297 | `████████░░░░░░░` 53.2% |
| `Xui` | 183 | 295 | `█████████░░░░░░` 62.0% |
| `std::length_error` | 225 | 227 | `███████████████` 99.1% |
| `Stub` | 218 | 220 | `███████████████` 99.1% |
| `Vector` | 172 | 215 | `████████████░░░` 80.0% |
| `Thunk` | 188 | 212 | `█████████████░░` 88.7% |
| `Net` | 50 | 202 | `████░░░░░░░░░░░` 24.8% |
| `Map` | 136 | 201 | `██████████░░░░░` 67.7% |
| `Init` | 151 | 182 | `████████████░░░` 83.0% |
| `Handle` | 126 | 161 | `████████████░░░` 78.3% |
| `sr::Biped` | 71 | 154 | `███████░░░░░░░░` 46.1% |
| `Singleton` | 136 | 150 | `██████████████░` 90.7% |
| `Pool` | 49 | 133 | `██████░░░░░░░░░` 36.8% |
| `Anim` | 16 | 123 | `██░░░░░░░░░░░░░` 13.0% |

## Who is working on what

| who | claimed batches |
|---|---|
| Bryman360 | 30: big_506, big_507, big_508, big_511, big_516, big_517, big_518, big_521, big_526, big_527, big_530, big_533 ... |
| briank9 | 699: big_009, big_010, big_011, big_012, big_013, big_014, big_015, big_016, big_017, big_018, big_019, big_020 ... |

## Latest matches

| address | function | bytes |
|---|---|---:|
| [0072e420](../matched/0072e420_sr_srVoiceManager_vf0E.cpp) | `sr::srVoiceManager::vf0E` | 177 |
| [00b192f0](../matched/00b192f0_Vec_InsertRange.cpp) | `Vec_InsertRange` | 178 |
| [009249f0](../matched/009249f0_Grid_FindRectContaining.cpp) | `Grid_FindRectContaining` | 178 |
| [00ba84fb](../matched/00ba84fb_Filter_SetCurrentDevice.cpp) | `Filter_SetCurrentDevice` | 177 |
| [00ba83e8](../matched/00ba83e8_Xui_ComputeAnchoredRect.cpp) | `Xui_ComputeAnchoredRect` | 177 |
| [00b9b87d](../matched/00b9b87d_Text_ConvertLfToCrLf.cpp) | `Text_ConvertLfToCrLf` | 177 |
| [00b89421](../matched/00b89421_Xui_UpdateLayoutFlags.cpp) | `Xui_UpdateLayoutFlags` | 177 |
| [0072dec0](../matched/0072dec0_Audio_RenderAndSendHiveRequest.cpp) | `Audio_RenderAndSendHiveRequest` | 177 |
| [00827470](../matched/00827470_sr_Action_HUD_ctor_dtor.cpp) | `sr::Action_HUD::ctor_dtor` | 177 |
| [00804e60](../matched/00804e60_sr_State_Look_vf01.cpp) | `sr::State_Look::vf01` | 177 |
| [007ad290](../matched/007ad290_Ai_BeginAction.cpp) | `Ai_BeginAction` | 177 |
| [007ac890](../matched/007ac890_Adept_PlayerIdentifier_ctor_dtor.cpp) | `Adept::PlayerIdentifier::ctor_dtor` | 177 |
| [007a4bf0](../matched/007a4bf0_sr_LightingEnv_ctor_dtor.cpp) | `sr::LightingEnv::ctor_dtor` | 177 |
| [00775040](../matched/00775040_Class_SetEndpointsFromNodes.cpp) | `Class_SetEndpointsFromNodes` | 177 |
| [006fb6f0](../matched/006fb6f0_Queue_SwapAndFlush.cpp) | `Queue_SwapAndFlush` | 177 |
