// STATUS: MATCH (automatch: template fwdstd)
// FLAGS: /O1 /Gy /EHsc /arch:SSE2
void __stdcall Callee(int);

// FUNCTION: 00b9fbf6
void FUN_00b9fbf6(int a)
{
    Callee(a);
}
