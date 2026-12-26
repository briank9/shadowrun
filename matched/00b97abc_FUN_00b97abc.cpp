// STATUS: MATCH (automatch: twin of 00428cf0)
// DOES: [UI] Calls Value_FreeTreeRecursive (00b9a8c4) with the object.
// NAME: Xui_Call_Value_FreeTreeRecursive
// The thunk reads ecx and pushes it: the callee is a plain 1-arg function.
void __stdcall Variant_ResetHandle(unsigned int);

// FUNCTION: 00b97abc
void __fastcall FUN_00b97abc(unsigned int h)
{
    Variant_ResetHandle(h);
}
