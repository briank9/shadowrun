// STATUS: MATCH (automatch: template fwdstd)
// FLAGS: /O1 /Gy /EHsc /arch:SSE2
// DOES: [UI] Calls 00b752df with the argument.
// NAME: Xui_Call_00b752df
void __stdcall Callee(int);

// FUNCTION: 00ba2c21
void FUN_00ba2c21(int a)
{
    Callee(a);
}
