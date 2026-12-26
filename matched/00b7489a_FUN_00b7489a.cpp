// STATUS: MATCH (automatch: template fwdstd)
// FLAGS: /O1 /Gy /EHsc /arch:SSE2
// DOES: [Memory] Gets the argument bytes from the memory of the menu library.
// NAME: Xui_Mem_Get_00b7489a
void __stdcall Callee(int);

// FUNCTION: 00b7489a
void FUN_00b7489a(int a)
{
    Callee(a);
}
