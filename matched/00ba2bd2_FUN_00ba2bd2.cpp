// STATUS: MATCH (automatch: template fwdstd)
// FLAGS: /O1 /Gy /EHsc /arch:SSE2
void __stdcall Callee(int);

// FUNCTION: 00ba2bd2
void FUN_00ba2bd2(int a)
{
    Callee(a);
}
