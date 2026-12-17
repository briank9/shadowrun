// STATUS: MATCH (automatch: template fwdstd)
// FLAGS: /O1 /Gy /EHsc /arch:SSE2
void __stdcall Callee(int);

// FUNCTION: 00b73d5a
void FUN_00b73d5a(int a)
{
    Callee(a);
}
