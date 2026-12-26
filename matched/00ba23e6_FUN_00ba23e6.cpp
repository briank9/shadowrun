// STATUS: MATCH (automatch: twin of 00428cf0)
// DOES: [UI] Calls Obj_ReleaseItemArray (00ba28f1) with the object; its address is used by Obj_ReleaseItemsAndFree.
// NAME: Xui_Call_Obj_ReleaseItemArray
// The thunk reads ecx and pushes it: the callee is a plain 1-arg function.
void __stdcall Variant_ResetHandle(unsigned int);

// FUNCTION: 00ba23e6
void __fastcall FUN_00ba23e6(unsigned int h)
{
    Variant_ResetHandle(h);
}
