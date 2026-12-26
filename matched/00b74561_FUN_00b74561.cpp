// STATUS: MATCH (automatch: template fwdstd)
// FLAGS: /O1 /Gy /EHsc /arch:SSE2
// DOES: [Memory] Frees the argument.
// NAME: Xui_Mem_FreeMember_00b74561
void __stdcall Callee(int);

// FUNCTION: 00b74561
void FUN_00b74561(int a)
{
    Callee(a);
}
