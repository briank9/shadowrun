// STATUS: MATCH (automatch: template pushaddr)
// DOES: [UI] Calls Xui_ReleaseElementRef (00b7bc80) with the text "XuiVisual".
// NAME: Xui_Call_Xui_ReleaseElementRef_00b7bfe8
extern char g_arg;
void __stdcall Callee(void*);

// FUNCTION: 00b7bfe8
void FUN_00b7bfe8()
{
    Callee(&g_arg);
}
