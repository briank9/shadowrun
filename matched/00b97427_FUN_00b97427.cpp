// STATUS: MATCH (automatch: twin of 00428cf0)
// DOES: [UI] Calls Class_ResetBufferFields (00b97407) with the object.
// NAME: Xui_Call_Class_ResetBufferFields
// The thunk reads ecx and pushes it: the callee is a plain 1-arg function.
void __stdcall Variant_ResetHandle(unsigned int);

// FUNCTION: 00b97427
void __fastcall FUN_00b97427(unsigned int h)
{
    Variant_ResetHandle(h);
}
