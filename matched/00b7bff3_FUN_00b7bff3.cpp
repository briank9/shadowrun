// STATUS: MATCH (automatch: template pushaddr)
// DOES: [UI] Calls Xui_ReleaseElementRef (00b7bc80) with the text "XuiScene"; its address is used by Xui_ShutdownAndUnregisterAll.
// NAME: Xui_Call_Xui_ReleaseElementRef_00b7bff3
extern char g_arg;
void __stdcall Callee(void*);

// FUNCTION: 00b7bff3
void FUN_00b7bff3()
{
    Callee(&g_arg);
}
