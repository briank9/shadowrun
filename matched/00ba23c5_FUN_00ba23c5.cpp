// STATUS: MATCH (automatch: template fwdstd)
// FLAGS: /O1 /Gy /EHsc /arch:SSE2
// DOES: [Memory] Frees the argument.
// NAME: Xui_Mem_FreeMember_00ba23c5
void __stdcall Callee(int);

// FUNCTION: 00ba23c5
void FUN_00ba23c5(int a)
{
    Callee(a);
}
