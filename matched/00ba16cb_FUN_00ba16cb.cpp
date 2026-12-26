// STATUS: MATCH (automatch: template fwdstd)
// FLAGS: /O1 /Gy /EHsc /arch:SSE2
// DOES: [Memory] Frees the argument.
// NAME: Xui_Mem_FreeMember_00ba16cb
void __stdcall Callee(int);

// FUNCTION: 00ba16cb
void FUN_00ba16cb(int a)
{
    Callee(a);
}
