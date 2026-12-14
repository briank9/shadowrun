# Matching progress

_Updated 2026-12-13 15:02 by `tools/match/progress.py`. Every number here is re-verified: each function was recompiled with VS2005 and compared byte for byte with the original Shadowrun.exe._

| | done | total | |
|---|---:|---:|---|
| **Functions** | 18,795 | 25,918 | `███████████████░░░░░` 72.52% |
| **Code bytes** | 2,051,745 | 5,695,086 | `███████░░░░░░░░░░░░░` 36.03% |
| Close (90-99.9%) | 386 | | |

## Over time

![history](history.svg?v=18795)

Recent pace: **2 functions/hour** (at this pace the remaining 7,123 would take ~127 days).

## By function size

![by function size](sizes.svg?v=18795)

| size (bytes) | done | total | |
|---|---:|---:|---|
| 0-15 | 2,423 | 2,493 | `███████████████` 97.2% |
| 16-63 | 7,876 | 8,811 | `█████████████░░` 89.4% |
| 64-127 | 2,458 | 5,339 | `███████░░░░░░░░` 46.0% |
| 128-511 | 5,921 | 6,924 | `█████████████░░` 85.5% |
| 512-2047 | 117 | 2,043 | `█░░░░░░░░░░░░░░` 5.7% |
| 2048+ | 0 | 308 | `░░░░░░░░░░░░░░░` 0.0% |

## Top contributors

![top contributors](contributors.svg?v=18795)


## By game area (largest 25, by name prefix)

| area | done | total | |
|---|---:|---:|---|
| `Obj` | 1,147 | 1,596 | `███████████░░░░` 71.9% |
| `std::bad_alloc` | 1,158 | 1,381 | `█████████████░░` 83.9% |
| `Wrap` | 876 | 983 | `█████████████░░` 89.1% |
| `unnamed (FUN_...)` | 559 | 954 | `█████████░░░░░░` 58.6% |
| `Class` | 469 | 646 | `███████████░░░░` 72.6% |
| `Vec` | 475 | 590 | `████████████░░░` 80.5% |
| `List` | 414 | 506 | `████████████░░░` 81.8% |
| `Global` | 423 | 455 | `██████████████░` 93.0% |
| `Tree` | 423 | 452 | `██████████████░` 93.6% |
| `w` | 397 | 435 | `██████████████░` 91.3% |
| `Array` | 296 | 373 | `████████████░░░` 79.4% |
| `Table` | 192 | 297 | `██████████░░░░░` 64.6% |
| `Xui` | 226 | 295 | `███████████░░░░` 76.6% |
| `std::length_error` | 226 | 227 | `███████████████` 99.6% |
| `Stub` | 218 | 220 | `███████████████` 99.1% |
| `Vector` | 186 | 215 | `█████████████░░` 86.5% |
| `Thunk` | 191 | 212 | `██████████████░` 90.1% |
| `Net` | 114 | 202 | `████████░░░░░░░` 56.4% |
| `Map` | 158 | 201 | `████████████░░░` 78.6% |
| `Init` | 160 | 182 | `█████████████░░` 87.9% |
| `Handle` | 135 | 161 | `█████████████░░` 83.9% |
| `sr::Biped` | 99 | 154 | `██████████░░░░░` 64.3% |
| `Singleton` | 140 | 150 | `██████████████░` 93.3% |
| `Pool` | 73 | 133 | `████████░░░░░░░` 54.9% |
| `Anim` | 46 | 123 | `██████░░░░░░░░░` 37.4% |

## Who is working on what

_As of 2026-12-14 02:04 UTC (updated with every claim, renew and batch commit; a claim expires 48 h after its last renew)._

| who | working on now | batches finished |
|---|---|---:|
| FiveDollarBagel | 393: big_1929, big_1931, big_1936, big_1937, big_1938, big_1998, big_1999, big_2000, big_2001, big_2002, big_2003, big_2004 ... | 0 |
| briank9 | 1: big_1997 | 27 |
| Bryman360 | 15: big_1974, big_1977, big_1978, big_1979, big_1980, big_1981, big_2179, big_2180, big_2181, big_2182, big_2183, big_2184 ... | 0 |
| EMERGx | 7: big_2172, big_2173, big_2174, big_2175, big_2176, big_2177, big_2178 | 0 |
| Steve | 2: mid_033, mid_034 | 0 |
| BumJamas2 | 1: big_1982 | 0 |

## Latest matches

| address | function | bytes |
|---|---|---:|
| [008adb10](../matched/008adb10_sr_DialogueControl_ctor_dtor.cpp) | `sr::DialogueControl::ctor_dtor` | 507 |
| [00bcf750](../matched/00bcf750_Image_ApplyWeightedKernel.cpp) | `Image_ApplyWeightedKernel` | 507 |
| [004f61f0](../matched/004f61f0_Spew_WriteRecord.cpp) | `Spew_WriteRecord` | 507 |
| [00633530](../matched/00633530_Log_RegisterCategoryPath.cpp) | `Log_RegisterCategoryPath` | 507 |
| [004d9390](../matched/004d9390_Voice_CreateXHVEngine.cpp) | `Voice_CreateXHVEngine` | 507 |
| [00941020](../matched/00941020_Biped_QueueProjectileChanges.cpp) | `Biped_QueueProjectileChanges` | 506 |
| [007c80c0](../matched/007c80c0_Connect_ParamErrorBase_ctor_dtor.cpp) | `Connect::ParamErrorBase::ctor_dtor` | 506 |
| [00792080](../matched/00792080_Text_ExpandTimeTokensWide.cpp) | `Text_ExpandTimeTokensWide` | 505 |
| [00b97c32](../matched/00b97c32_Parse_CompressedStringTable.cpp) | `Parse_CompressedStringTable` | 505 |
| [00459500](../matched/00459500_Table_RebuildSortedIndex.cpp) | `Table_RebuildSortedIndex` | 505 |
| [006a91a0](../matched/006a91a0_PixelStorm_OrderFormEffect_ctor_dtor.cpp) | `PixelStorm::OrderFormEffect::ctor_dtor` | 505 |
| [006f9e40](../matched/006f9e40_Connect_ParamErrorBase_ctor_dtor.cpp) | `Connect::ParamErrorBase::ctor_dtor` | 505 |
| [004f3720](../matched/004f3720_gaia_gaiaWorld_vf4C.cpp) | `gaia::gaiaWorld::vf4C` | 504 |
| [0064c9a0](../matched/0064c9a0_Net_SetTargetBandwidth.cpp) | `Net_SetTargetBandwidth` | 504 |
| [006cdca0](../matched/006cdca0_std_bad_alloc_ctor_dtor.cpp) | `std::bad_alloc::ctor_dtor` | 504 |
