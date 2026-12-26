// STATUS: MATCH (automatch: twin of 00428cf0)
// DOES: [UI] Calls Obj_ResetAndReleaseBuffers (00ba244f) with the object.
// NAME: Xui_Call_Obj_ResetAndReleaseBuffers
// The thunk reads ecx and pushes it: the callee is a plain 1-arg function.
void __stdcall Variant_ResetHandle(unsigned int);

// FUNCTION: 00ba24ed
void __fastcall FUN_00ba24ed(unsigned int h)
{
    Variant_ResetHandle(h);
}
