// STATUS: MATCH (automatch: template fwdstd)
// FLAGS: /O1 /Gy /EHsc /arch:SSE2
// DOES: [Memory] Gets the argument bytes from the memory of the menu library.
// NAME: Xui_Mem_Get_00b73c9f
void __stdcall Callee(int);

// FUNCTION: 00b73c9f
void FUN_00b73c9f(int a)
{
    Callee(a);
}
