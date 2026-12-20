// STATUS: MATCH
// FLAGS: /O1 /Gy
// FUNCTION: 00ba84df
extern char g_01165f08[];
long __stdcall FUN_00ba84df(int* p) {
    if (!p) return 0x80070057;
    *p = *(volatile int*)g_01165f08;
    return 0;
}
