// STATUS: MATCH (automatch: twin of 00428cf0)
// DOES: [UI] Calls Node_DestroyRecursive_00b97288 with the object.
// The thunk reads ecx and pushes it: the callee is a plain 1-arg function.
void __stdcall Variant_ResetHandle(unsigned int);

// FUNCTION: 00b74d25
void __fastcall FUN_00b74d25(unsigned int h)
{
    Variant_ResetHandle(h);
}
