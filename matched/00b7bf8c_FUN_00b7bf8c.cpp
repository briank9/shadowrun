// STATUS: MATCH (automatch: template pushaddr)
// DOES: [UI] Calls Xui_ReleaseElementRef (00b7bc80) with the text "XuiControl"; its address is used by Xui_ShutdownAndUnregisterAll.
// NAME: Xui_Call_Xui_ReleaseElementRef_00b7bf8c
extern char g_arg;
void __stdcall Callee(void*);

// FUNCTION: 00b7bf8c
void FUN_00b7bf8c()
{
    Callee(&g_arg);
}
