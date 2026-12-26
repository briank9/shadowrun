// STATUS: MATCH (automatch: template fwdstd)
// FLAGS: /O1 /Gy /EHsc /arch:SSE2
// DOES: [Memory] Gets the argument bytes from the memory of the menu library.
// NAME: Xui_Mem_Get_00ba140e
void __stdcall Callee(int);

// FUNCTION: 00ba140e
void FUN_00ba140e(int a)
{
    Callee(a);
}
