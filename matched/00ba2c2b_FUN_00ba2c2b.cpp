// STATUS: MATCH (automatch: template fwdstd)
// FLAGS: /O1 /Gy /EHsc /arch:SSE2
void __stdcall Callee(int);

// FUNCTION: 00ba2c2b
void FUN_00ba2c2b(int a)
{
    Callee(a);
}
