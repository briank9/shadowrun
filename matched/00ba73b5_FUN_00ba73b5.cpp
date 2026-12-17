// STATUS: MATCH (automatch: template fwdstd)
// FLAGS: /O1 /Gy /EHsc /arch:SSE2
void __stdcall Callee(int);

// FUNCTION: 00ba73b5
void FUN_00ba73b5(int a)
{
    Callee(a);
}
