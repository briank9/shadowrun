// STATUS: MATCH (automatch: template fwdstd)
// FLAGS: /O1 /Gy /EHsc /arch:SSE2
// DOES: [Memory] Gets the argument bytes from the memory of the menu library.
// NAME: Xui_Mem_Get_00ba73b5
void __stdcall Callee(int);

// FUNCTION: 00ba73b5
void FUN_00ba73b5(int a)
{
    Callee(a);
}
