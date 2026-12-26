// STATUS: MATCH (automatch: twin of 00428cf0)
// DOES: [UI] Calls Buffer_FreeOwned (00b9a61e) with the object; its address is used by Dtor_DestroyChildAndMaybeFree.
// NAME: Xui_Call_Buffer_FreeOwned
// The thunk reads ecx and pushes it: the callee is a plain 1-arg function.
void __stdcall Variant_ResetHandle(unsigned int);

// FUNCTION: 00b7e115
void __fastcall FUN_00b7e115(unsigned int h)
{
    Variant_ResetHandle(h);
}
