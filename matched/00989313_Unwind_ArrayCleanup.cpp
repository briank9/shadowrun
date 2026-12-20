// FLAGS: /O1 /Oy- /Gy
// STATUS: 43.3% (from twin 00989313)
// FUNCTION: 00989313
int __stdcall Create_Callee6(int a, int b, int c, int d, int e, int f);
int __stdcall Unwind_ArrayCleanup(int a, int b, int c, int d, int e) {
    return Create_Callee6(a, b, c, d, e, a);
}
