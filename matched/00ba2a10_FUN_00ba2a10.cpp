// STATUS: MATCH (automatch: template fwdstd)
// FLAGS: /O1 /Gy /EHsc /arch:SSE2
// DOES: [Memory] Frees the argument.
// NAME: Xui_Mem_FreeMember_00ba2a10
void __stdcall Callee(int);

// FUNCTION: 00ba2a10
void FUN_00ba2a10(int a)
{
    Callee(a);
}
