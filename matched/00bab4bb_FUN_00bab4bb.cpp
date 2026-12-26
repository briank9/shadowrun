// STATUS: MATCH (automatch: template fwdstd)
// FLAGS: /O1 /Gy /EHsc /arch:SSE2
// DOES: [Memory] Gets the argument bytes from the memory of the menu library.
// NAME: Mem_Get_00bab4bb
void __stdcall Callee(int);

// FUNCTION: 00bab4bb
void FUN_00bab4bb(int a)
{
    Callee(a);
}
