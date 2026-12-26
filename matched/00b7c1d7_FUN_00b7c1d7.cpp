// STATUS: MATCH (automatch: template pushaddr)
// DOES: [UI] Calls Xui_ReleaseElementRef (00b7bc80) with the text "XuiRadioButton".
// NAME: Xui_Call_Xui_ReleaseElementRef_00b7c1d7
extern char g_arg;
void __stdcall Callee(void*);

// FUNCTION: 00b7c1d7
void FUN_00b7c1d7()
{
    Callee(&g_arg);
}
