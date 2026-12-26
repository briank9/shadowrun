// STATUS: MATCH (automatch: staticinit tpl-pushaddr)
// DOES: [Startup] Clean-up at the end of the program: empties the fixed default value at 01987650 of the menu library, which Xui_GetSingletonDefaultFFFE creates at its first call; frees its text if it has one.
// NAME: XuiDefault_Cleanup_01987650
extern char g_arg;
void __stdcall Callee(void*);

// FUNCTION: 00f0134c
void StaticInit_00f0134c()
{
    Callee(&g_arg);
}
