// STATUS: MATCH (automatch: twin of 00428cf0)
// DOES: [Menus] Frees the value of a menu property.
// The thunk reads ecx and pushes it: the callee is a plain 1-arg function.
void __stdcall Variant_ResetHandle(unsigned int);

// FUNCTION: 00431320
void __fastcall FUN_00431320(unsigned int h)
{
    Variant_ResetHandle(h);
}
