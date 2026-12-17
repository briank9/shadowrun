// STATUS: MATCH (automatch: template fwdstd)
// FLAGS: /O1 /Gy /EHsc /arch:SSE2
void __stdcall Callee(int);

// FUNCTION: 00b9ae8d
void FUN_00b9ae8d(int a)
{
    Callee(a);
}
