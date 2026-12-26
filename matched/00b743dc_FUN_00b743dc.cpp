// STATUS: MATCH (automatch: template fwdstd)
// FLAGS: /O1 /Gy /EHsc /arch:SSE2
// DOES: [Memory] Frees the argument.
// NAME: Xui_Mem_FreeMember_00b743dc
void __stdcall Callee(int);

// FUNCTION: 00b743dc
void FUN_00b743dc(int a)
{
    Callee(a);
}
