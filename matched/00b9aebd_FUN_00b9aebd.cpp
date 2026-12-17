// STATUS: MATCH (automatch: template fwdstd)
// FLAGS: /O1 /Gy /EHsc /arch:SSE2
void __stdcall Callee(int);

// FUNCTION: 00b9aebd
void FUN_00b9aebd(int a)
{
    Callee(a);
}
