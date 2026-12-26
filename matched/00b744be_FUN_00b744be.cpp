// STATUS: MATCH (automatch: template fwdstd)
// FLAGS: /O1 /Gy /EHsc /arch:SSE2
// DOES: [Memory] Frees the argument.
// NAME: Xui_Mem_FreeMember_00b744be
void __stdcall Callee(int);

// FUNCTION: 00b744be
void FUN_00b744be(int a)
{
    Callee(a);
}
