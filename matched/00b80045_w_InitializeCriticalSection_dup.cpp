// STATUS: MATCH
// DOES: [UI] Calls Vec4_Zero (00b9a60a) with the object and returns the object.
// NAME: Xui_Call_Vec4_Zero
void __stdcall CSDup_InitCS(void* cs);

struct CSDup {
    CSDup* w_InitializeCriticalSection_dup();
};

// FUNCTION: 00b80045
CSDup* CSDup::w_InitializeCriticalSection_dup()
{
    CSDup_InitCS(this);
    return this;
}
