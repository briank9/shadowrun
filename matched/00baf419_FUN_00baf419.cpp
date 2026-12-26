// STATUS: MATCH (automatch: template fwdstd)
// FLAGS: /O1 /Gy /EHsc /arch:SSE2
// DOES: [Memory] Frees the argument.
// NAME: Mem_FreeMember_00baf419
void __stdcall Callee(int);

// FUNCTION: 00baf419
void FUN_00baf419(int a)
{
    Callee(a);
}
