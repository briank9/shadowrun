// STATUS: MATCH (automatch: template fwdstd)
// FLAGS: /O1 /Gy /EHsc /arch:SSE2
void __stdcall Callee(int);

// FUNCTION: 00b86c7e
void FUN_00b86c7e(int a)
{
    Callee(a);
}
