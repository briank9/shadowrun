// STATUS: MATCH (automatch: template fwdstd)
// FLAGS: /O1 /Gy /EHsc /arch:SSE2
// DOES: [Memory] Frees the argument.
// NAME: Xui_Mem_FreeMember_00b7642f
void __stdcall Callee(int);

// FUNCTION: 00b7642f
void FUN_00b7642f(int a)
{
    Callee(a);
}
