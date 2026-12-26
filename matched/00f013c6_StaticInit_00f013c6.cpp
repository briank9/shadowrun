// STATUS: MATCH (automatch: staticinit tpl-pushaddr)
// DOES: [Startup] Clean-up at the end of the program: empties the fixed default value at 019877c8 of the menu library, which GetSingleton_019877c8 creates at its first call; frees its text if it has one.
// NAME: XuiDefault_Cleanup_019877c8
extern char g_arg;
void __stdcall Callee(void*);

// FUNCTION: 00f013c6
void StaticInit_00f013c6()
{
    Callee(&g_arg);
}
