// STATUS: MATCH (automatch: template fwdstd)
// FLAGS: /O1 /Gy /EHsc /arch:SSE2
// DOES: [Memory] Frees the argument.
// NAME: Mem_FreeMember_00baf11c
void __stdcall Callee(int);

// FUNCTION: 00baf11c
void FUN_00baf11c(int a)
{
    Callee(a);
}
