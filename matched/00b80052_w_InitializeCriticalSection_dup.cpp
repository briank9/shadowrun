// STATUS: MATCH
// DOES: [UI] Calls 00b9a605 with the object and returns the object.
// NAME: Xui_Call_00b9a605
void __stdcall CSDup_InitCS(void* cs);

struct CSDup {
    CSDup* w_InitializeCriticalSection_dup();
};

// FUNCTION: 00b80052
CSDup* CSDup::w_InitializeCriticalSection_dup()
{
    CSDup_InitCS(this);
    return this;
}
