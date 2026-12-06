// FLAGS: /O1 /Gy
// STATUS: MATCH
// FUNCTION: 00bb07dc
int __stdcall Alloc_Callee(int b);
int __stdcall Alloc_IfNonZero(int a, int b) {
    if (a != 0 && b != 0) return Alloc_Callee(b);
    return 0;
}
