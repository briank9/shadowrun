# Matching progress

_Updated 2026-12-07 23:51 by `tools/match/progress.py`. Every number here is re-verified: each function was recompiled with VS2005 and compared byte for byte with the original Shadowrun.exe._

| | done | total | |
|---|---:|---:|---|
| **Functions** | 15,552 | 25,919 | `████████████░░░░░░░░` 60.00% |
| **Code bytes** | 1,210,456 | 5,688,196 | `████░░░░░░░░░░░░░░░░` 21.28% |
| Close (90-99.9%) | 108 | | |

## Over time

![history](history.svg)

Recent pace: **101 functions/hour** (at this pace the remaining 10,367 would take ~4 days).

## By function size

![by function size](sizes.svg)

| size (bytes) | done | total | |
|---|---:|---:|---|
| 0-15 | 2,424 | 2,494 | `███████████████` 97.2% |
| 16-63 | 7,598 | 8,816 | `█████████████░░` 86.2% |
| 64-127 | 2,166 | 5,335 | `██████░░░░░░░░░` 40.6% |
| 128-511 | 3,250 | 6,926 | `███████░░░░░░░░` 46.9% |
| 512-2047 | 114 | 2,041 | `█░░░░░░░░░░░░░░` 5.6% |
| 2048+ | 0 | 307 | `░░░░░░░░░░░░░░░` 0.0% |

## By game area (largest 25, by name prefix)

| area | done | total | |
|---|---:|---:|---|
| `Obj` | 975 | 1,596 | `█████████░░░░░░` 61.1% |
| `std::bad_alloc` | 1,005 | 1,381 | `███████████░░░░` 72.8% |
| `Wrap` | 865 | 983 | `█████████████░░` 88.0% |
| `unnamed (FUN_...)` | 473 | 954 | `███████░░░░░░░░` 49.6% |
| `Class` | 395 | 646 | `█████████░░░░░░` 61.1% |
| `Vec` | 423 | 590 | `███████████░░░░` 71.7% |
| `List` | 377 | 506 | `███████████░░░░` 74.5% |
| `Global` | 419 | 455 | `██████████████░` 92.1% |
| `Tree` | 406 | 452 | `█████████████░░` 89.8% |
| `w` | 380 | 436 | `█████████████░░` 87.2% |
| `Array` | 275 | 373 | `███████████░░░░` 73.7% |
| `Table` | 163 | 297 | `████████░░░░░░░` 54.9% |
| `Xui` | 194 | 295 | `██████████░░░░░` 65.8% |
| `std::length_error` | 225 | 227 | `███████████████` 99.1% |
| `Stub` | 218 | 220 | `███████████████` 99.1% |
| `Vector` | 174 | 215 | `████████████░░░` 80.9% |
| `Thunk` | 189 | 212 | `█████████████░░` 89.2% |
| `Net` | 54 | 202 | `████░░░░░░░░░░░` 26.7% |
| `Map` | 139 | 201 | `██████████░░░░░` 69.2% |
| `Init` | 152 | 182 | `█████████████░░` 83.5% |
| `Handle` | 127 | 161 | `████████████░░░` 78.9% |
| `sr::Biped` | 72 | 154 | `███████░░░░░░░░` 46.8% |
| `Singleton` | 136 | 150 | `██████████████░` 90.7% |
| `Pool` | 52 | 133 | `██████░░░░░░░░░` 39.1% |
| `Anim` | 20 | 123 | `██░░░░░░░░░░░░░` 16.3% |

## Who is working on what

| who | claimed batches |
|---|---|
| Bryman360 | 58: big_506, big_507, big_508, big_511, big_516, big_517, big_518, big_521, big_526, big_527, big_530, big_533 ... |
| briank9 | 804: big_009, big_010, big_011, big_012, big_013, big_014, big_015, big_016, big_017, big_018, big_019, big_020 ... |

## Latest matches

| address | function | bytes |
|---|---|---:|
| [00ac2400](../matched/00ac2400_Phys_ResetLimitsAndPropagate.cpp) | `Phys_ResetLimitsAndPropagate` | 186 |
| [00a96d20](../matched/00a96d20_Audio_CopyControlDataGains.cpp) | `Audio_CopyControlDataGains` | 186 |
| [00924ab0](../matched/00924ab0_Hitbox_FindContainingRect.cpp) | `Hitbox_FindContainingRect` | 186 |
| [008d1370](../matched/008d1370_Obj_LoadFieldsFromRecord.cpp) | `Obj_LoadFieldsFromRecord` | 186 |
| [008a1290](../matched/008a1290_Heap_SiftDownPairs.cpp) | `Heap_SiftDownPairs` | 186 |
| [007bf1f0](../matched/007bf1f0_sr_srSectorMap_vf1D.cpp) | `sr::srSectorMap::vf1D` | 188 |
| [007446d0](../matched/007446d0_Save_CollectNamedEntries.cpp) | `Save_CollectNamedEntries` | 188 |
| [0073f6f0](../matched/0073f6f0_std_bad_alloc_ctor_dtor.cpp) | `std::bad_alloc::ctor_dtor` | 189 |
| [0070e4e0](../matched/0070e4e0_Logger_SetupChannel.cpp) | `Logger_SetupChannel` | 189 |
| [006b9480](../matched/006b9480_PixelStorm_Tracer_ctor_dtor.cpp) | `PixelStorm::Tracer::ctor_dtor` | 189 |
| [006a0be0](../matched/006a0be0_Netlib_CreateSessionState.cpp) | `Netlib_CreateSessionState` | 189 |
| [0067d030](../matched/0067d030_Netlib_UserIdentifier_ctor_dtor.cpp) | `Netlib::UserIdentifier::ctor_dtor` | 188 |
| [00646c20](../matched/00646c20_CreateNetworkAddress.cpp) | `CreateNetworkAddress` | 189 |
| [0060be10](../matched/0060be10_Math_SqrtScaledByTable.cpp) | `Math_SqrtScaledByTable` | 188 |
| [005f8db0](../matched/005f8db0_Transform_InitIdentity.cpp) | `Transform_InitIdentity` | 188 |
