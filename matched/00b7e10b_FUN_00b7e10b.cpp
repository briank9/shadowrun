// STATUS: MATCH (automatch: template fwdstd)
// FLAGS: /O1 /Gy /EHsc /arch:SSE2
void __stdcall Callee(int);

// FUNCTION: 00b7e10b
void FUN_00b7e10b(int a)
{
    Callee(a);
}
