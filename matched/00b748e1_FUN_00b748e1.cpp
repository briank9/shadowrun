// STATUS: MATCH (automatch: template fwdstd)
// FLAGS: /O1 /Gy /EHsc /arch:SSE2
// DOES: [Memory] Frees the argument.
// NAME: Xui_Mem_FreeMember_00b748e1
void __stdcall Callee(int);

// FUNCTION: 00b748e1
void FUN_00b748e1(int a)
{
    Callee(a);
}
