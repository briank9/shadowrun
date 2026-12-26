// STATUS: MATCH (automatch: template fwdstd)
// FLAGS: /O1 /Gy /EHsc /arch:SSE2
// DOES: [Memory] Frees the argument.
// NAME: Mem_FreeMember_00bab4c5
void __stdcall Callee(int);

// FUNCTION: 00bab4c5
void FUN_00bab4c5(int a)
{
    Callee(a);
}
