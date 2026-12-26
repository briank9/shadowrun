// STATUS: MATCH (automatch: twin of 00428cf0)
// DOES: [UI] Calls Obj_DecRefAndFree (00b97252) with the object.
// NAME: Xui_Call_Obj_DecRefAndFree
// The thunk reads ecx and pushes it: the callee is a plain 1-arg function.
void __stdcall Variant_ResetHandle(unsigned int);

// FUNCTION: 00b7e14c
void __fastcall FUN_00b7e14c(unsigned int h)
{
    Variant_ResetHandle(h);
}
