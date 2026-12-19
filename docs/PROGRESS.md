# Matching progress

_Updated 2026-12-19 09:55 by `tools/match/progress.py`. Every number here is re-verified: each function was recompiled with its original compiler (VS2005, or VS .NET 2003 for Wwise) and compared byte for byte with the original Shadowrun.exe._

| | done | total | |
|---|---:|---:|---|
| **Functions** | 65,093 | 71,469 | `██████████████████░░` 91.08% |
| **Code bytes** | 5,045,674 | 8,337,827 | `████████████░░░░░░░░` 60.52% |
| Close (90-99.9%) | 459 | | |

## Over time

![history](history.svg?v=65093)

Recent pace: **28 functions/hour** (at this pace the remaining 6,376 would take ~9 days).

## By function size

![by function size](sizes.svg?v=65093)

| size (bytes) | done | total | |
|---|---:|---:|---|
| 0-15 | 21,191 | 21,393 | `███████████████` 99.1% |
| 16-63 | 26,848 | 28,155 | `██████████████░` 95.4% |
| 64-127 | 8,379 | 9,991 | `█████████████░░` 83.9% |
| 128-511 | 7,151 | 9,061 | `████████████░░░` 78.9% |
| 512-2047 | 1,455 | 2,480 | `█████████░░░░░░` 58.7% |
| 2048+ | 69 | 389 | `███░░░░░░░░░░░░` 17.7% |

## Top contributors

![top contributors](top_contributors.svg?v=65093)


## By game area (largest 25, by name prefix)

| area | done | total | |
|---|---:|---:|---|
| `unnamed (FUN_...)` | 25,648 | 26,741 | `██████████████░` 95.9% |
| `Havok` | 5,939 | 7,343 | `████████████░░░` 80.9% |
| `StaticInit` | 7,283 | 7,289 | `███████████████` 99.9% |
| `Wwise` | 3,606 | 4,262 | `█████████████░░` 84.6% |
| `Obj` | 1,400 | 1,510 | `██████████████░` 92.7% |
| `std::bad_alloc` | 1,298 | 1,380 | `██████████████░` 94.1% |
| `Wrap` | 935 | 971 | `██████████████░` 96.3% |
| `Class` | 581 | 617 | `██████████████░` 94.2% |
| `Vec` | 465 | 495 | `██████████████░` 93.9% |
| `List` | 464 | 490 | `██████████████░` 94.7% |
| `Global` | 446 | 455 | `███████████████` 98.0% |
| `Tree` | 447 | 448 | `███████████████` 99.8% |
| `w` | 397 | 411 | `██████████████░` 96.6% |
| `Array` | 305 | 328 | `██████████████░` 93.0% |
| `Xui` | 278 | 295 | `██████████████░` 94.2% |
| `Table` | 253 | 278 | `██████████████░` 91.0% |
| `std::length_error` | 226 | 227 | `███████████████` 99.6% |
| `Stub` | 215 | 217 | `███████████████` 99.1% |
| `Net` | 172 | 199 | `█████████████░░` 86.4% |
| `Vector` | 193 | 198 | `███████████████` 97.5% |
| `Map` | 184 | 198 | `██████████████░` 92.9% |
| `Init` | 176 | 181 | `███████████████` 97.2% |
| `Thunk` | 156 | 165 | `██████████████░` 94.5% |
| `Handle` | 151 | 159 | `██████████████░` 95.0% |
| `sr::Biped` | 134 | 154 | `█████████████░░` 87.0% |

## Who is working on what

_As of 2026-12-19 14:56 UTC (updated with every claim, renew and batch commit; a claim expires 48 h after its last renew)._

| who | working on now | batches finished |
|---|---|---:|
| briank10 | 16: far_178, far_179, far_180, far_181, far_182, far_183, far_184, far_185, far_186, near2_087, retry_046, retry_047 ... | 1,490 |
| Steve | 31: havok_001, havok_002, havok_009, havok_010, havok_011, havok_012, havok_021, unlisted_8196, unlisted_8197, unlisted_8198, unlisted_8199, unlisted_8200 ... | 71 |
| BumJamas2 | 5: far_013, far_172, far_173, far_174, near2_104 | 20 |
| briank9 | - | 15 |

## Latest matches

| address | function | bytes |
|---|---|---:|
| [00995ee0](../matched/00995ee0_Wwise_Thread_ShutdownSignal.cpp) | `Wwise::Thread_ShutdownSignal` | 117 |
| [009b3190](../matched/009b3190_Wwise_Event_PostCode66AndDispatch.cpp) | `Wwise::Event_PostCode66AndDispatch` | 112 |
| [009d9bc0](../matched/009d9bc0_Wwise_Dispatch_ByTypeIndex.cpp) | `Wwise::Dispatch_ByTypeIndex` | 108 |
| [009b2650](../matched/009b2650_Wwise_FUN_009b2650.cpp) | `Wwise_FUN_009b2650` | 147 |
| [0098e230](../matched/0098e230_Wwise_FUN_0098e230.cpp) | `Wwise_FUN_0098e230` | 41 |
| [0098e290](../matched/0098e290_Wwise_FUN_0098e290.cpp) | `Wwise_FUN_0098e290` | 41 |
| [009bbe10](../matched/009bbe10_Wwise_Audio_DispatchSlotCall.cpp) | `Wwise::Audio_DispatchSlotCall` | 95 |
| [009ccc10](../matched/009ccc10_Wwise_Sound_FreeBufferOrDispatchIndex.cpp) | `Wwise::Sound_FreeBufferOrDispatchIndex` | 91 |
| [009aca40](../matched/009aca40_Wwise_ForEach_CallChildren.cpp) | `Wwise::ForEach_CallChildren` | 91 |
| [009a6eb0](../matched/009a6eb0_Wwise_CriticalPool_Dtor.cpp) | `Wwise::CriticalPool_Dtor` | 92 |
| [0098e730](../matched/0098e730_Wwise_Thread_MonitorLoop.cpp) | `Wwise::Thread_MonitorLoop` | 89 |
| [009928f0](../matched/009928f0_Wwise_Ring_NextEntry.cpp) | `Wwise::Ring_NextEntry` | 80 |
| [009a1bb0](../matched/009a1bb0_Wwise_Vector12_EraseByValue.cpp) | `Wwise::Vector12_EraseByValue` | 79 |
| [009c0340](../matched/009c0340_Wwise_Buffer_ResetAndFree2.cpp) | `Wwise::Buffer_ResetAndFree2` | 79 |
| [009c0d10](../matched/009c0d10_Wwise_Vec24_EraseByKey.cpp) | `Wwise::Vec24_EraseByKey` | 79 |
