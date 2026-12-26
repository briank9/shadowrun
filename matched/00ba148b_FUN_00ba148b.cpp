// STATUS: MATCH (automatch: template fwdstd)
// FLAGS: /O1 /Gy /EHsc /arch:SSE2
// DOES: [Memory] Gets the argument bytes from the memory of the menu library.
// NAME: Xui_Mem_Get_00ba148b
void __stdcall Callee(int);

// FUNCTION: 00ba148b
void FUN_00ba148b(int a)
{
    Callee(a);
}
