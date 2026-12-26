// STATUS: MATCH (automatch: template fwdstd)
// FLAGS: /O1 /Gy /EHsc /arch:SSE2
// DOES: [Memory] Frees the argument.
// NAME: Xui_Mem_FreeMember_00ba75ab
void __stdcall Callee(int);

// FUNCTION: 00ba75ab
void FUN_00ba75ab(int a)
{
    Callee(a);
}
