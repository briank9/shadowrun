// STATUS: MATCH (automatch: template pushaddr)
// DOES: [UI] Calls Xui_ReleaseElementRef (00b7bc80) with the text "XuiScrollEnd".
// NAME: Xui_Call_Xui_ReleaseElementRef_00b7c422
extern char g_arg;
void __stdcall Callee(void*);

// FUNCTION: 00b7c422
void FUN_00b7c422()
{
    Callee(&g_arg);
}
