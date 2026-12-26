// FLAGS: /O1 /Gy
// STATUS: MATCH
// DOES: [Image] Gets memory for the PNG library; returns null without an error when there is none.
// NAME: png_malloc_warn
// FUNCTION: 00bb07dc
int __stdcall Alloc_Callee(int b);
int __stdcall Alloc_IfNonZero(int a, int b) {
    if (a != 0 && b != 0) return Alloc_Callee(b);
    return 0;
}
