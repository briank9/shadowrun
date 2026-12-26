// STATUS: MATCH (automatch: template fwdstd)
// FLAGS: /O1 /Gy /EHsc /arch:SSE2
// DOES: [Memory] Frees the argument.
// NAME: Xui_Mem_FreeMember_00b9ae1b
void __stdcall Callee(int);

// FUNCTION: 00b9ae1b
void FUN_00b9ae1b(int a)
{
    Callee(a);
}
