// STATUS: MATCH (automatch: template fwdstd)
// FLAGS: /O1 /Gy /EHsc /arch:SSE2
// DOES: [Memory] Frees the argument.
// NAME: Xui_Mem_FreeMember_00b9ad3e
void __stdcall Callee(int);

// FUNCTION: 00b9ad3e
void FUN_00b9ad3e(int a)
{
    Callee(a);
}
