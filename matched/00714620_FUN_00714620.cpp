// STATUS: 31.6% - original tests the p register (mov ecx,[esp+4]; test ecx,ecx); ours compares the stack slot in memory
void __stdcall FUN_004426d0(void* a);
// FUNCTION: 00714620
void FUN_00714620(void* p, void* arg) {
    if (p) FUN_004426d0(arg);
}
