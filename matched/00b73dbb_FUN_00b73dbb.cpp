// STATUS: MATCH (automatch: template fwdstd)
// FLAGS: /O1 /Gy /EHsc /arch:SSE2
void __stdcall Callee(int);

// FUNCTION: 00b73dbb
void FUN_00b73dbb(int a)
{
    Callee(a);
}
