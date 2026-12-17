// STATUS: MATCH (automatch: template fwdstd)
// FLAGS: /O1 /Gy /EHsc /arch:SSE2
void __stdcall Callee(int);

// FUNCTION: 00b9b1ff
void FUN_00b9b1ff(int a)
{
    Callee(a);
}
