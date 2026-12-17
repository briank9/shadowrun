// STATUS: MATCH (automatch: template fwdstd)
// FLAGS: /O1 /Gy /EHsc /arch:SSE2
void __stdcall Callee(int);

// FUNCTION: 00ba0ec1
void FUN_00ba0ec1(int a)
{
    Callee(a);
}
