// STATUS: MATCH (automatch: twin of 00428ce0)
// DOES: [UI] Calls Obj_ZeroInit3 (00b9f992) with the object and returns the object.
// NAME: Xui_Call_Obj_ZeroInit3
void __stdcall CSDup_InitCS(void* cs);

struct CSDup {
    CSDup* FUN_00b86189();
};

// FUNCTION: 00b86189
CSDup* CSDup::FUN_00b86189()
{
    CSDup_InitCS(this);
    return this;
}
