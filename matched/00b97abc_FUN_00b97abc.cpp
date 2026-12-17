// STATUS: MATCH (automatch: twin of 00428cf0)
// The thunk reads ecx and pushes it: the callee is a plain 1-arg function.
void __stdcall Variant_ResetHandle(unsigned int);

// FUNCTION: 00b97abc
void __fastcall FUN_00b97abc(unsigned int h)
{
    Variant_ResetHandle(h);
}
