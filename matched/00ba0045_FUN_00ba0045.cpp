// STATUS: MATCH (automatch: template fwdstd)
// FLAGS: /O1 /Gy /EHsc /arch:SSE2
// DOES: [Memory] Frees the argument.
// NAME: Xui_Mem_FreeMember_00ba0045
void __stdcall Callee(int);

// FUNCTION: 00ba0045
void FUN_00ba0045(int a)
{
    Callee(a);
}
