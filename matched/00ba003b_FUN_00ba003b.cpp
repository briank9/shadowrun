// STATUS: MATCH (automatch: template fwdstd)
// FLAGS: /O1 /Gy /EHsc /arch:SSE2
// DOES: [Memory] Gets the argument bytes from the memory of the menu library.
// NAME: Xui_Mem_Get_00ba003b
void __stdcall Callee(int);

// FUNCTION: 00ba003b
void FUN_00ba003b(int a)
{
    Callee(a);
}
