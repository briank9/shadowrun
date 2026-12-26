// STATUS: MATCH (automatch: template pushaddr)
// DOES: [UI] Calls Xui_ReleaseElementRef (00b7bc80) with the text "XuiHorzCandidateList".
// NAME: Xui_Call_Xui_ReleaseElementRef_00b9c38d
extern char g_arg;
void __stdcall Callee(void*);

// FUNCTION: 00b9c38d
void FUN_00b9c38d()
{
    Callee(&g_arg);
}
