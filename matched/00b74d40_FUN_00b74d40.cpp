// STATUS: MATCH (automatch: twin of 00428cf0)
// DOES: [UI] Calls Holder_FreeIfOwned (00b973f3) with the object; its address is used by Obj_DestructFree.
// NAME: Xui_Call_Holder_FreeIfOwned
// The thunk reads ecx and pushes it: the callee is a plain 1-arg function.
void __stdcall Variant_ResetHandle(unsigned int);

// FUNCTION: 00b74d40
void __fastcall FUN_00b74d40(unsigned int h)
{
    Variant_ResetHandle(h);
}
