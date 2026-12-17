// STATUS: MATCH (automatch: template fwdstd)
// FLAGS: /O1 /Gy /EHsc /arch:SSE2
void __stdcall Callee(int);

// FUNCTION: 00b73c9f
void FUN_00b73c9f(int a)
{
    Callee(a);
}
