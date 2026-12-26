// STATUS: MATCH (automatch: template fwdstd)
// FLAGS: /O1 /Gy /EHsc /arch:SSE2
// DOES: [Memory] Frees the argument.
// NAME: Xui_Mem_FreeMember_00b73f2b
void __stdcall Callee(int);

// FUNCTION: 00b73f2b
void FUN_00b73f2b(int a)
{
    Callee(a);
}
