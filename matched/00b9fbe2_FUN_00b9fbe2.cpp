// STATUS: MATCH (automatch: template fwdstd)
// FLAGS: /O1 /Gy /EHsc /arch:SSE2
void __stdcall Callee(int);

// FUNCTION: 00b9fbe2
void FUN_00b9fbe2(int a)
{
    Callee(a);
}
