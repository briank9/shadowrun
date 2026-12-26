// STATUS: MATCH (automatch: template pushaddr)
// DOES: [UI] Calls Xui_ReleaseElementRef (00b7bc80) with the text "XuiMultilineTextPresenter".
// NAME: Xui_Call_Xui_ReleaseElementRef_00b9c39b
extern char g_arg;
void __stdcall Callee(void*);

// FUNCTION: 00b9c39b
void FUN_00b9c39b()
{
    Callee(&g_arg);
}
