// STATUS: MATCH (automatch: twin of 00428cf0)
// DOES: [UI] Calls Vector_FreeAndClear (00b9f9a3) with the object.
// NAME: Xui_Call_Vector_FreeAndClear
// The thunk reads ecx and pushes it: the callee is a plain 1-arg function.
void __stdcall Variant_ResetHandle(unsigned int);

// FUNCTION: 00b86196
void __fastcall FUN_00b86196(unsigned int h)
{
    Variant_ResetHandle(h);
}
