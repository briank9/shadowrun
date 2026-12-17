// STATUS: MATCH (automatch: twin of 00428cf0)
// The thunk reads ecx and pushes it: the callee is a plain 1-arg function.
void __stdcall Variant_ResetHandle(unsigned int);

// FUNCTION: 00af7c20
void __fastcall Havok_FUN_00af7c20(unsigned int h)
{
    Variant_ResetHandle(h);
}
