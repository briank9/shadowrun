// STATUS: MATCH (automatch: template pushaddr)
// DOES: [UI] Calls Xui_ReleaseElementRef (00b7bc80) with the text "XuiSlider".
// NAME: Xui_Call_Xui_ReleaseElementRef_00b7c553
extern char g_arg;
void __stdcall Callee(void*);

// FUNCTION: 00b7c553
void FUN_00b7c553()
{
    Callee(&g_arg);
}
