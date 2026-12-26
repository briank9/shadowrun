// STATUS: MATCH (automatch: template fwdstd)
// FLAGS: /O1 /Gy /EHsc /arch:SSE2
// DOES: [UI] Calls Pool_FreeSlotLocked (00b75333) with the argument.
// NAME: Xui_Call_Pool_FreeSlotLocked
void __stdcall Callee(int);

// FUNCTION: 00ba2c2b
void FUN_00ba2c2b(int a)
{
    Callee(a);
}
