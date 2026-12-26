// STATUS: MATCH (automatch: twin of 00428cf0)
// DOES: [UI] Calls Get_Field0x34 (00b7df70) with the object.
// NAME: Xui_Call_Get_Field0x34
// The thunk reads ecx and pushes it: the callee is a plain 1-arg function.
void __stdcall Variant_ResetHandle(unsigned int);

// FUNCTION: 00b8011b
void __fastcall FUN_00b8011b(unsigned int h)
{
    Variant_ResetHandle(h);
}
