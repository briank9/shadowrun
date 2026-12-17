// STATUS: MATCH (automatch: template fwdstd)
// FLAGS: /O1 /Gy /EHsc /arch:SSE2
void __stdcall Callee(int);

// FUNCTION: 00b99bcf
void FUN_00b99bcf(int a)
{
    Callee(a);
}
