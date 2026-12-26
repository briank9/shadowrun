// STATUS: MATCH (automatch: template fwdstd)
// FLAGS: /O1 /Gy /EHsc /arch:SSE2
// DOES: [Memory] Frees the argument.
// NAME: Xui_Mem_FreeMember_00ba29c1
void __stdcall Callee(int);

// FUNCTION: 00ba29c1
void FUN_00ba29c1(int a)
{
    Callee(a);
}
