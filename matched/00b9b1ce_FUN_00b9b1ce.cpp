// STATUS: MATCH (automatch: template fwdstd)
// FLAGS: /O1 /Gy /EHsc /arch:SSE2
// DOES: [Memory] Gets the argument bytes from the memory of the menu library.
// NAME: Xui_Mem_Get_00b9b1ce
void __stdcall Callee(int);

// FUNCTION: 00b9b1ce
void FUN_00b9b1ce(int a)
{
    Callee(a);
}
