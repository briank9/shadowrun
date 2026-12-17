// STATUS: MATCH (automatch: twin of 00428cf0)
// The thunk reads ecx and pushes it: the callee is a plain 1-arg function.
void __stdcall Variant_ResetHandle(unsigned int);

// FUNCTION: 00b7e115
void __fastcall FUN_00b7e115(unsigned int h)
{
    Variant_ResetHandle(h);
}
