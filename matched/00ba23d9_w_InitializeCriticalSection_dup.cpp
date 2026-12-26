// STATUS: MATCH
// DOES: [UI] Calls 00ba281b with the object and returns the object.
// NAME: Xui_Call_00ba281b
void __stdcall CSDup_InitCS(void* cs);

struct CSDup {
    CSDup* w_InitializeCriticalSection_dup();
};

// FUNCTION: 00ba23d9
CSDup* CSDup::w_InitializeCriticalSection_dup()
{
    CSDup_InitCS(this);
    return this;
}
