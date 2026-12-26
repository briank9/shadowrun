// STATUS: MATCH (automatch: template pushaddr)
// DOES: [UI] Calls Xui_ReleaseElementRef (00b7bc80) with the text "XuiImage".
// NAME: Xui_Call_Xui_ReleaseElementRef_00b7c731
extern char g_arg;
void __stdcall Callee(void*);

// FUNCTION: 00b7c731
void FUN_00b7c731()
{
    Callee(&g_arg);
}
