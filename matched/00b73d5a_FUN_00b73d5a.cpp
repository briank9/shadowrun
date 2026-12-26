// STATUS: MATCH (automatch: template fwdstd)
// FLAGS: /O1 /Gy /EHsc /arch:SSE2
// DOES: [Memory] Frees the argument.
// NAME: Xui_Mem_FreeMember_00b73d5a
void __stdcall Callee(int);

// FUNCTION: 00b73d5a
void FUN_00b73d5a(int a)
{
    Callee(a);
}
