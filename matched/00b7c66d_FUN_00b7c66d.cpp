// STATUS: MATCH (automatch: template pushaddr)
// DOES: [UI] Calls Xui_ReleaseElementRef (00b7bc80) with the text "XuiMessageBox".
// NAME: Xui_Call_Xui_ReleaseElementRef_00b7c66d
extern char g_arg;
void __stdcall Callee(void*);

// FUNCTION: 00b7c66d
void FUN_00b7c66d()
{
    Callee(&g_arg);
}
