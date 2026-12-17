// STATUS: MATCH (automatch: template fwdstd)
// FLAGS: /O1 /Gy /EHsc /arch:SSE2
void __stdcall Callee(int);

// FUNCTION: 00ba0ecb
void FUN_00ba0ecb(int a)
{
    Callee(a);
}
