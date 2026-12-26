// STATUS: MATCH (automatch: template fwdstd)
// FLAGS: /O1 /Gy /EHsc /arch:SSE2
// DOES: [Memory] Frees the argument.
// NAME: Xui_Mem_FreeMember_00ba0eb0
void __stdcall Callee(int);

// FUNCTION: 00ba0eb0
void FUN_00ba0eb0(int a)
{
    Callee(a);
}
