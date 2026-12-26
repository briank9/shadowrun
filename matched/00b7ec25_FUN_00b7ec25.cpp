// STATUS: MATCH (automatch: twin of 00428cf0)
// DOES: [UI] Calls Class_ResetAndRelease (00b7e4a8) with the object; its address is used by Dtor_ResetArrayStride44.
// NAME: Xui_Call_Class_ResetAndRelease_00b7ec25
// The thunk reads ecx and pushes it: the callee is a plain 1-arg function.
void __stdcall Variant_ResetHandle(unsigned int);

// FUNCTION: 00b7ec25
void __fastcall FUN_00b7ec25(unsigned int h)
{
    Variant_ResetHandle(h);
}
