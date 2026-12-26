// STATUS: MATCH (automatch: twin of 00428cf0)
// DOES: [UI] Calls 00ba26d6 with the object; its address is used by Obj_DestroyWithOptionalFree.
// NAME: Xui_Call_00ba26d6
// The thunk reads ecx and pushes it: the callee is a plain 1-arg function.
void __stdcall Variant_ResetHandle(unsigned int);

// FUNCTION: 00b9712f
void __fastcall FUN_00b9712f(unsigned int h)
{
    Variant_ResetHandle(h);
}
