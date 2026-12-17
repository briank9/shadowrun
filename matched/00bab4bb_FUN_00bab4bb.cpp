// STATUS: MATCH (automatch: template fwdstd)
// FLAGS: /O1 /Gy /EHsc /arch:SSE2
void __stdcall Callee(int);

// FUNCTION: 00bab4bb
void FUN_00bab4bb(int a)
{
    Callee(a);
}
