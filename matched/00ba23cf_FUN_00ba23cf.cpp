// STATUS: MATCH (automatch: template fwdstd)
// FLAGS: /O1 /Gy /EHsc /arch:SSE2
// DOES: [Memory] Frees the argument.
// NAME: Xui_Mem_FreeMember_00ba23cf
void __stdcall Callee(int);

// FUNCTION: 00ba23cf
void FUN_00ba23cf(int a)
{
    Callee(a);
}
