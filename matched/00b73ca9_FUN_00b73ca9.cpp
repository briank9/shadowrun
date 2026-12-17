// STATUS: MATCH (automatch: template fwdstd)
// FLAGS: /O1 /Gy /EHsc /arch:SSE2
void __stdcall Callee(int);

// FUNCTION: 00b73ca9
void FUN_00b73ca9(int a)
{
    Callee(a);
}
