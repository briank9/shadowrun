// STATUS: MATCH (automatch: template fwdstd)
// FLAGS: /O1 /Gy /EHsc /arch:SSE2
// DOES: [Memory] Frees the argument.
// NAME: Xui_Mem_FreeMember_00b9707e
void __stdcall Callee(int);

// FUNCTION: 00b9707e
void FUN_00b9707e(int a)
{
    Callee(a);
}
