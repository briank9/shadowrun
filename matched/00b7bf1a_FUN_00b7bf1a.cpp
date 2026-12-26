// STATUS: MATCH (automatch: template pushaddr)
// DOES: [UI] Calls Xui_ReleaseElementRef (00b7bc80) with the text "XuiText".
// NAME: Xui_Call_Xui_ReleaseElementRef_00b7bf1a
extern char g_arg;
void __stdcall Callee(void*);

// FUNCTION: 00b7bf1a
void FUN_00b7bf1a()
{
    Callee(&g_arg);
}
