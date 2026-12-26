// STATUS: MATCH
// DOES: [UI] Calls Struct_ZeroThreeDwords (00b973e2) with the object and returns the object.
// NAME: Xui_Call_Struct_ZeroThreeDwords
void __stdcall CSDup_InitCS(void* cs);

struct CSDup {
    CSDup* w_InitializeCriticalSection_dup();
};

// FUNCTION: 00b88d5c
CSDup* CSDup::w_InitializeCriticalSection_dup()
{
    CSDup_InitCS(this);
    return this;
}
