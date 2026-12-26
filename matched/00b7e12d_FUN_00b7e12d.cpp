// STATUS: MATCH (automatch: template fwdstd)
// FLAGS: /O1 /Gy /EHsc /arch:SSE2
// DOES: [Memory] Frees the argument.
// NAME: Xui_Mem_FreeMember_00b7e12d
void __stdcall Callee(int);

// FUNCTION: 00b7e12d
void FUN_00b7e12d(int a)
{
    Callee(a);
}
