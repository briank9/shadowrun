// STATUS: MATCH (automatch: template fwdstd)
// FLAGS: /O1 /Gy /EHsc /arch:SSE2
void __stdcall Callee(int);

// FUNCTION: 00ba0eb0
void FUN_00ba0eb0(int a)
{
    Callee(a);
}
