// STATUS: 81.2% stdcall wrapper: the original loads a into edx before the float temp push; ours uses ecx (x ? x : x on a and b tried, sink of ~20 variants)
void __stdcall Callee_0056ba30(char* p1, char* p2, float t);

// FUNCTION: 0056c9c0
void __stdcall FUN_0056c9c0(char* a, char* b, float t)
{
    Callee_0056ba30((a ? a : a) + 0x50, (b ? b : b) + 0x50, t);
}
