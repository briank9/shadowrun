// STATUS: MATCH (automatch: template fwdstd)
// FLAGS: /O1 /Gy /EHsc /arch:SSE2
void __stdcall Callee(int);

// FUNCTION: 00b74b4b
void FUN_00b74b4b(int a)
{
    Callee(a);
}
