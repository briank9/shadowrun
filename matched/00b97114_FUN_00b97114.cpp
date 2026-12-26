// STATUS: MATCH (automatch: twin of 00428cf0)
// DOES: [UI] Calls 00ba24f4 with the object; its address is used by Class_DeletingDtor2.
// NAME: Xui_Call_00ba24f4
// The thunk reads ecx and pushes it: the callee is a plain 1-arg function.
void __stdcall Variant_ResetHandle(unsigned int);

// FUNCTION: 00b97114
void __fastcall FUN_00b97114(unsigned int h)
{
    Variant_ResetHandle(h);
}
