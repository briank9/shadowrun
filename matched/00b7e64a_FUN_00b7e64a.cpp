// STATUS: MATCH (automatch: twin of 00428cf0)
// DOES: [UI] Calls Class_ResetAndRelease (00b7e4a8) with the object.
// NAME: Xui_Call_Class_ResetAndRelease_00b7e64a
// The thunk reads ecx and pushes it: the callee is a plain 1-arg function.
void __stdcall Variant_ResetHandle(unsigned int);

// FUNCTION: 00b7e64a
void __fastcall FUN_00b7e64a(unsigned int h)
{
    Variant_ResetHandle(h);
}
