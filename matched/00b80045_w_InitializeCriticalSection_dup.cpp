// STATUS: MATCH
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
