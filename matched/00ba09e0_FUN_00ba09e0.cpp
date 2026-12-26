// STATUS: MATCH (automatch: template fwdstd)
// FLAGS: /O1 /Gy /EHsc /arch:SSE2
// DOES: [Memory] Gets the argument bytes from the memory of the menu library.
// NAME: Xui_Mem_Get_00ba09e0
void __stdcall Callee(int);

// FUNCTION: 00ba09e0
void FUN_00ba09e0(int a)
{
    Callee(a);
}
