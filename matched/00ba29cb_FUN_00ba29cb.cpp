// STATUS: MATCH (automatch: template fwdstd)
// FLAGS: /O1 /Gy /EHsc /arch:SSE2
// DOES: [Memory] Gets the argument bytes from the memory of the menu library.
// NAME: Xui_Mem_Get_00ba29cb
void __stdcall Callee(int);

// FUNCTION: 00ba29cb
void FUN_00ba29cb(int a)
{
    Callee(a);
}
