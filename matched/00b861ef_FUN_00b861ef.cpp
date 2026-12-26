// STATUS: MATCH (automatch: twin of 00428cf0)
// DOES: [UI] Calls 00b9fa8b with the object.
// NAME: Xui_Call_00b9fa8b
// The thunk reads ecx and pushes it: the callee is a plain 1-arg function.
void __stdcall Variant_ResetHandle(unsigned int);

// FUNCTION: 00b861ef
void __fastcall FUN_00b861ef(unsigned int h)
{
    Variant_ResetHandle(h);
}
