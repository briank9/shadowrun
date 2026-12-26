// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [UI] If the argument is zero, returns the error "bad argument"; otherwise writes the value in the global 01165f08 to the place given by the argument and returns 0.
// FUNCTION: 00ba84df
extern char g_01165f08[];
long __stdcall FUN_00ba84df(int* p) {
    if (!p) return 0x80070057;
    *p = *(volatile int*)g_01165f08;
    return 0;
}
