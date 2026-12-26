// STATUS: MATCH (automatch: staticinit tpl-pushaddr)
// DOES: [Startup] Clean-up at the end of the program: empties the fixed default value at 019877e0 of the menu library, which Singleton_GetOrInitTable2 creates at its first call; frees its text if it has one.
// NAME: XuiDefault_Cleanup_019877e0
extern char g_arg;
void __stdcall Callee(void*);

// FUNCTION: 00f013bb
void StaticInit_00f013bb()
{
    Callee(&g_arg);
}
