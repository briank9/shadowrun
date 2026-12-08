# Matching progress

_Updated 2026-12-08 01:05 by `tools/match/progress.py`. Every number here is re-verified: each function was recompiled with VS2005 and compared byte for byte with the original Shadowrun.exe._

| | done | total | |
|---|---:|---:|---|
| **Functions** | 16,144 | 25,919 | `████████████░░░░░░░░` 62.29% |
| **Code bytes** | 1,285,991 | 5,688,196 | `█████░░░░░░░░░░░░░░░` 22.61% |
| Close (90-99.9%) | 121 | | |

## Over time

![history](history.svg)

Recent pace: **67 functions/hour** (at this pace the remaining 9,775 would take ~6 days).

## By function size

![by function size](sizes.svg)

| size (bytes) | done | total | |
|---|---:|---:|---|
| 0-15 | 2,424 | 2,494 | `███████████████` 97.2% |
| 16-63 | 7,880 | 8,816 | `█████████████░░` 89.4% |
| 64-127 | 2,181 | 5,335 | `██████░░░░░░░░░` 40.9% |
| 128-511 | 3,545 | 6,926 | `████████░░░░░░░` 51.2% |
| 512-2047 | 114 | 2,041 | `█░░░░░░░░░░░░░░` 5.6% |
| 2048+ | 0 | 307 | `░░░░░░░░░░░░░░░` 0.0% |

## Top contributors

![top contributors](contributors.svg)


## By game area (largest 25, by name prefix)

| area | done | total | |
|---|---:|---:|---|
| `Obj` | 1,022 | 1,596 | `██████████░░░░░` 64.0% |
| `std::bad_alloc` | 1,015 | 1,381 | `███████████░░░░` 73.5% |
| `Wrap` | 873 | 983 | `█████████████░░` 88.8% |
| `unnamed (FUN_...)` | 482 | 954 | `████████░░░░░░░` 50.5% |
| `Class` | 411 | 646 | `██████████░░░░░` 63.6% |
| `Vec` | 432 | 590 | `███████████░░░░` 73.2% |
| `List` | 393 | 506 | `████████████░░░` 77.7% |
| `Global` | 421 | 455 | `██████████████░` 92.5% |
| `Tree` | 412 | 452 | `██████████████░` 91.2% |
| `w` | 398 | 436 | `██████████████░` 91.3% |
| `Array` | 280 | 373 | `███████████░░░░` 75.1% |
| `Table` | 167 | 297 | `████████░░░░░░░` 56.2% |
| `Xui` | 200 | 295 | `██████████░░░░░` 67.8% |
| `std::length_error` | 225 | 227 | `███████████████` 99.1% |
| `Stub` | 218 | 220 | `███████████████` 99.1% |
| `Vector` | 175 | 215 | `████████████░░░` 81.4% |
| `Thunk` | 190 | 212 | `█████████████░░` 89.6% |
| `Net` | 61 | 202 | `█████░░░░░░░░░░` 30.2% |
| `Map` | 143 | 201 | `███████████░░░░` 71.1% |
| `Init` | 152 | 182 | `█████████████░░` 83.5% |
| `Handle` | 131 | 161 | `████████████░░░` 81.4% |
| `sr::Biped` | 73 | 154 | `███████░░░░░░░░` 47.4% |
| `Singleton` | 137 | 150 | `██████████████░` 91.3% |
| `Pool` | 54 | 133 | `██████░░░░░░░░░` 40.6% |
| `Anim` | 21 | 123 | `███░░░░░░░░░░░░` 17.1% |

## Who is working on what

| who | working on now | batches finished |
|---|---|---:|
| briank9 | - | 826 |
| Bryman360 | 18: big_762, big_764, big_765, big_766, big_767, big_768, big_769, big_770, big_771, big_772, big_773, big_774 ... | 121 |

## Latest matches

| address | function | bytes |
|---|---|---:|
| [00c21700](../matched/00c21700_Wrap_ClearFourSlots_b41340.cpp) | `Wrap_ClearFourSlots_b41340` | 63 |
| [00bcb5b0](../matched/00bcb5b0_Adept_SectorMapSnapshot_ctor_dtor.cpp) | `Adept::SectorMapSnapshot::ctor_dtor` | 199 |
| [00ba7756](../matched/00ba7756_Class_MatchesIdAndPriority.cpp) | `Class_MatchesIdAndPriority` | 63 |
| [00ba40b7](../matched/00ba40b7_Render_SetupBufferParams.cpp) | `Render_SetupBufferParams` | 199 |
| [00ba193b](../matched/00ba193b_Res_LoadFromModule.cpp) | `Res_LoadFromModule` | 202 |
| [00b9be48](../matched/00b9be48_Notify_IfMatchingHandle.cpp) | `Notify_IfMatchingHandle` | 62 |
| [00b9bb7f](../matched/00b9bb7f_Class_CreateAndLinkNode.cpp) | `Class_CreateAndLinkNode` | 63 |
| [00b9b4b0](../matched/00b9b4b0_Text_FindCharIndexAtX.cpp) | `Text_FindCharIndexAtX` | 199 |
| [00b9a5b0](../matched/00b9a5b0_Wrap_TraverseNodesWithCopy.cpp) | `Wrap_TraverseNodesWithCopy` | 62 |
| [00b946d9](../matched/00b946d9_Class_SeekToFrame.cpp) | `Class_SeekToFrame` | 202 |
| [00b90d5f](../matched/00b90d5f_Obj_InitRangeDefaults.cpp) | `Obj_InitRangeDefaults` | 62 |
| [00b8c41c](../matched/00b8c41c_Msg_DispatchCode.cpp) | `Msg_DispatchCode` | 202 |
| [00b8989f](../matched/00b8989f_Obj_ReleaseTreeRecursive.cpp) | `Obj_ReleaseTreeRecursive` | 62 |
| [00b8409a](../matched/00b8409a_Serial_ReadArrayItemsChecked.cpp) | `Serial_ReadArrayItemsChecked` | 63 |
| [00b7728b](../matched/00b7728b_Prop_SetBoolFlag0x48.cpp) | `Prop_SetBoolFlag0x48` | 62 |
