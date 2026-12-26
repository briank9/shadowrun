// STATUS: MATCH (automatch: template fwdstd)
// FLAGS: /O1 /Gy /EHsc /arch:SSE2
// DOES: [Memory] Frees the argument.
// NAME: Xui_Mem_FreeMember_00b9b1ff
void __stdcall Callee(int);

// FUNCTION: 00b9b1ff
void FUN_00b9b1ff(int a)
{
    Callee(a);
}
