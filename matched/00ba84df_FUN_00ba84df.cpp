// STATUS: 41.4% partial, see log
// FUNCTION: 00ba84df
long __stdcall FUN_00ba84df(int* p) {
    if (p == 0) return 0x80070057;
    *p = *(volatile int*)0x1165f08;
    return 0;
}
