// STATUS: MATCH
// DOES: [Menus] Frees the value of a menu property.
// The thunk reads ecx and pushes it: the callee is a plain 1-arg function.
void __stdcall Variant_ResetHandle(unsigned int);

// FUNCTION: 00428cf0
void __fastcall Thunk_VariantResetHandle(unsigned int h)
{
    Variant_ResetHandle(h);
}
