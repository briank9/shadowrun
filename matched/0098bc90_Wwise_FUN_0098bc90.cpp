// STATUS: 16.7% partial, see log
int __stdcall Init_00994780(int a, int b, int c, int d);
// FUNCTION: 0098bc90
int FUN_0098bc90(int a1, int a2, int a3, int a4) {
    void* g = *(void**)0x195ae50;
    if (g == 0) return 2;
    return Init_00994780(a1, a2, a3, a4);
}
