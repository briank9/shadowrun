// STATUS: MATCH (automatch: twin of 00428cf0)
// DOES: [UI] Calls Class_MarkReady (00b7dee5) with the object.
// NAME: Xui_Call_Class_MarkReady
// The thunk reads ecx and pushes it: the callee is a plain 1-arg function.
void __stdcall Variant_ResetHandle(unsigned int);

// FUNCTION: 00b88d4b
void __fastcall FUN_00b88d4b(unsigned int h)
{
    Variant_ResetHandle(h);
}
