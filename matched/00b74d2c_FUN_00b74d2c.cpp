// STATUS: MATCH (automatch: template fwdstd)
// FLAGS: /O1 /Gy /EHsc /arch:SSE2
// DOES: [Memory] Frees the argument.
// NAME: Xui_Mem_FreeMember_00b74d2c
void __stdcall Callee(int);

// FUNCTION: 00b74d2c
void FUN_00b74d2c(int a)
{
    Callee(a);
}
