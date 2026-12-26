// STATUS: MATCH (automatch: twin of 00428cf0)
// DOES: [UI] Calls 00b7f1ee with the object.
// NAME: Xui_Call_00b7f1ee
// The thunk reads ecx and pushes it: the callee is a plain 1-arg function.
void __stdcall Variant_ResetHandle(unsigned int);

// FUNCTION: 00b800c9
void __fastcall FUN_00b800c9(unsigned int h)
{
    Variant_ResetHandle(h);
}
