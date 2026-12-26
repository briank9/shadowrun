// STATUS: MATCH (automatch: template fwdstd)
// FLAGS: /O1 /Gy /EHsc /arch:SSE2
// DOES: [Memory] Gets the argument bytes from the memory of the menu library.
// NAME: Mem_Get_00baf40f
void __stdcall Callee(int);

// FUNCTION: 00baf40f
void FUN_00baf40f(int a)
{
    Callee(a);
}
