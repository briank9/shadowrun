// STATUS: MATCH (automatch: template pushaddr)
// DOES: [UI] Calls Xui_ReleaseElementRef (00b7bc80) with the text "XuiCandidateList".
// NAME: Xui_Call_Xui_ReleaseElementRef_00b9c382
extern char g_arg;
void __stdcall Callee(void*);

// FUNCTION: 00b9c382
void FUN_00b9c382()
{
    Callee(&g_arg);
}
