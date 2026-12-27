# Functions that are not the game's own source code

These 32 entries (1,793 bytes) are left out of the progress total since 2026-12-27. Nobody has to decompile them. The list the tools read is [not_game_code.tsv](../src/not_game_code.tsv).

- **Microsoft runtime:** compared with `msvcrt.lib` of Visual Studio 2005 SP1. The bytes are identical, apart from the addresses that the linker fills in. A build links that library.
- **Made by the linker:** small stubs for DLLs that are loaded on first use. A build with the same linker setting makes them again.
- **Data:** parts of a table that were mistaken for code.

Runtime functions that somebody already matched in C stay in the total.

## Microsoft runtime (23)

| Address | Name | Bytes | Source |
|---|---|---|---|
| 0098921c | `__security_check_cookie` | 15 | Microsoft Visual C++ 2005 runtime, msvcrt.lib, secchk.obj |
| 009892c8 | `eh_vector_destructor_iterator'` | 75 | Microsoft Visual C++ 2005 runtime, msvcrt.lib, ehvecdtr.obj |
| 00989313 | `Unwind_ArrayCleanup` | 24 | Microsoft Visual C++ 2005 runtime, msvcrt.lib, ehvecdtr.obj |
| 00989350 | `__alloca_probe` | 43 | Microsoft Visual C++ 2005 runtime, msvcrt.lib, chkstk.obj |
| 00989724 | `eh_vector_constructor_iterator'` | 77 | Microsoft Visual C++ 2005 runtime, msvcrt.lib, ehvecctr.obj |
| 00989771 | `Unwind_ArrayCleanup` | 24 | Microsoft Visual C++ 2005 runtime, msvcrt.lib, ehveccvb.obj |
| 00989860 | `__allshl` | 31 | Microsoft Visual C++ 2005 runtime, msvcrt.lib, llshl.obj |
| 009898a0 | `__alloca_probe_16` | 22 | Microsoft Visual C++ 2005 runtime, msvcrt.lib, alloca16.obj |
| 009898b6 | `__alloca_probe_8` | 22 | Microsoft Visual C++ 2005 runtime, msvcrt.lib, alloca16.obj |
| 00989960 | `__aullshr` | 31 | Microsoft Visual C++ 2005 runtime, msvcrt.lib, ullshr.obj |
| 009899c0 | `Math_RoundDoubleToInt64` | 28 | Microsoft Visual C++ 2005 runtime, msvcrt.lib, ftol2.obj |
| 009899f6 | `Math_RoundToInt64` | 117 | Microsoft Visual C++ 2005 runtime, msvcrt.lib, ftol2.obj |
| 00989ac0 | `__aullrem` | 117 | Microsoft Visual C++ 2005 runtime, msvcrt.lib, ullrem.obj |
| 00989b50 | `__allshr` | 33 | Microsoft Visual C++ 2005 runtime, msvcrt.lib, llshr.obj |
| 00989ba0 | `__aulldiv` | 104 | Microsoft Visual C++ 2005 runtime, msvcrt.lib, ulldiv.obj |
| 00989c10 | `__alldiv` | 170 | Microsoft Visual C++ 2005 runtime, msvcrt.lib, lldiv.obj |
| 00989d20 | `___report_gsfailure` | 260 | Microsoft Visual C++ 2005 runtime, msvcrt.lib, gs_report.obj |
| 00989e2c | `__SEH_prolog4` | 69 | Microsoft Visual C++ 2005 runtime, msvcrt.lib, sehprolg4.obj |
| 00989e71 | `__SEH_epilog4` | 20 | Microsoft Visual C++ 2005 runtime, msvcrt.lib, sehprolg4.obj |
| 0098a1c0 | `Stub_ReturnOne` | 80 | Microsoft Visual C++ 2005 runtime, msvcrt.lib, cpu_disp.obj |
| 0098a210 | `__get_sse2_info` | 96 | Microsoft Visual C++ 2005 runtime, msvcrt.lib, cpu_disp.obj |
| 00bd80c0 | `__allmul` | 52 | Microsoft Visual C++ 2005 runtime, msvcrt.lib, llmul.obj |
| 00bd8100 | `__allrem` | 178 | Microsoft Visual C++ 2005 runtime, msvcrt.lib, llrem.obj |

## Made by the linker (7)

| Address | Name | Bytes | Source |
|---|---|---|---|
| 0098873e | `DelayLoad_?IsLicensed@@YA_NXZ` | 10 | delay-load stub made by the linker |
| 00988748 | `Thunk_DelayLoadHelper` | 17 | delay-load stub made by the linker |
| 0098875f | `DelayLoad_?F001@@YAPAXPAUHWND__@@PB_W1KPAX22@Z` | 10 | delay-load stub made by the linker |
| 0098876f | `DelayLoad_?IsDebugged@@YA_NXZ` | 10 | delay-load stub made by the linker |
| 0098877f | `DelayLoad_?F003@@YA_NPAX000@Z` | 10 | delay-load stub made by the linker |
| 0098878f | `DelayLoad_?F004@@YAXPAX00@Z` | 10 | delay-load stub made by the linker |
| 0098879f | `DelayLoad_?F002@@YA_NPAX0HH_N1100@Z` | 10 | delay-load stub made by the linker |

## Data, not code (2)

| Address | Name | Bytes | Source |
|---|---|---|---|
| 00b73817 | `FUN_00b73817` | 14 | part of a data table, not a function |
| 00b73897 | `FUN_00b73897` | 14 | part of a data table, not a function |
