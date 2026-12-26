// STATUS: MATCH (automatch: template fwdstd)
// FLAGS: /O1 /Gy /EHsc /arch:SSE2
// DOES: [Memory] Gets the argument bytes from the memory of the menu library.
// NAME: Xui_Mem_Get_00ba2bd2
void __stdcall Callee(int);

// FUNCTION: 00ba2bd2
void FUN_00ba2bd2(int a)
{
    Callee(a);
}
