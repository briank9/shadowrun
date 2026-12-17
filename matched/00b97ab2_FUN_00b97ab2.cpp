// STATUS: MATCH (automatch: template fwdstd)
// FLAGS: /O1 /Gy /EHsc /arch:SSE2
void __stdcall Callee(int);

// FUNCTION: 00b97ab2
void FUN_00b97ab2(int a)
{
    Callee(a);
}
