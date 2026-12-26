// STATUS: MATCH (automatch: template pushaddr)
// DOES: [UI] Calls Xui_ReleaseElementRef (00b7bc80) with the text "XuiMultilineEdit".
// NAME: Xui_Call_Xui_ReleaseElementRef_00b9c33a
extern char g_arg;
void __stdcall Callee(void*);

// FUNCTION: 00b9c33a
void FUN_00b9c33a()
{
    Callee(&g_arg);
}
