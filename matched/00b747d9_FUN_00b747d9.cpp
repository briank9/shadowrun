// STATUS: MATCH (automatch: template fwdstd)
// FLAGS: /O1 /Gy /EHsc /arch:SSE2
// DOES: [Memory] Frees the argument.
// NAME: Xui_Mem_FreeMember_00b747d9
void __stdcall Callee(int);

// FUNCTION: 00b747d9
void FUN_00b747d9(int a)
{
    Callee(a);
}
