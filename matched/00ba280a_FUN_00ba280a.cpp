// STATUS: MATCH (automatch: twin of 00428cf0)
// DOES: [UI] Calls Class_InitDefaultsByte50 (00ba27b3) with the object.
// NAME: Xui_Call_Class_InitDefaultsByte50
// The thunk reads ecx and pushes it: the callee is a plain 1-arg function.
void __stdcall Variant_ResetHandle(unsigned int);

// FUNCTION: 00ba280a
void __fastcall FUN_00ba280a(unsigned int h)
{
    Variant_ResetHandle(h);
}
