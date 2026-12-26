// STATUS: MATCH (automatch: twin of 00428cf0)
// DOES: [UI] Calls Init_Vec4Defaults (00b9a5ee) with the object.
// NAME: Xui_Call_Init_Vec4Defaults
// The thunk reads ecx and pushes it: the callee is a plain 1-arg function.
void __stdcall Variant_ResetHandle(unsigned int);

// FUNCTION: 00b7e11c
void __fastcall FUN_00b7e11c(unsigned int h)
{
    Variant_ResetHandle(h);
}
