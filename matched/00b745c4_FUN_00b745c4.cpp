// STATUS: MATCH (automatch: template fwdstd)
// FLAGS: /O1 /Gy /EHsc /arch:SSE2
// DOES: [Memory] Frees the argument.
// NAME: Xui_Mem_FreeMember_00b745c4
void __stdcall Callee(int);

// FUNCTION: 00b745c4
void FUN_00b745c4(int a)
{
    Callee(a);
}
