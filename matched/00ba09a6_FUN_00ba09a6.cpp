// STATUS: MATCH (automatch: template fwdstd)
// FLAGS: /O1 /Gy /EHsc /arch:SSE2
// DOES: [Memory] Frees the argument.
// NAME: Xui_Mem_FreeMember_00ba09a6
void __stdcall Callee(int);

// FUNCTION: 00ba09a6
void FUN_00ba09a6(int a)
{
    Callee(a);
}
