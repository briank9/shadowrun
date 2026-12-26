// STATUS: MATCH (automatch: template fwdstd)
// FLAGS: /O1 /Gy /EHsc /arch:SSE2
// DOES: [Memory] Gets the argument bytes from the memory of the menu library.
// NAME: Xui_Mem_Get_00ba099c
void __stdcall Callee(int);

// FUNCTION: 00ba099c
void FUN_00ba099c(int a)
{
    Callee(a);
}
