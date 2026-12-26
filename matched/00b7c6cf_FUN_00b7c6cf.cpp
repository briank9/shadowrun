// STATUS: MATCH (automatch: template pushaddr)
// DOES: [UI] Calls Xui_ReleaseElementRef (00b7bc80) with the text "XuiImagePresenter".
// NAME: Xui_Call_Xui_ReleaseElementRef_00b7c6cf
extern char g_arg;
void __stdcall Callee(void*);

// FUNCTION: 00b7c6cf
void FUN_00b7c6cf()
{
    Callee(&g_arg);
}
