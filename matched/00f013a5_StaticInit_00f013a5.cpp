// STATUS: MATCH (automatch: staticinit tpl-pushaddr)
// DOES: [Startup] Clean-up at the end of the program: empties the fixed default value at 01987780 of the menu library, which Singleton_GetOrInitTable creates at its first call; frees its text if it has one.
// NAME: XuiDefault_Cleanup_01987780
extern char g_arg;
void __stdcall Callee(void*);

// FUNCTION: 00f013a5
void StaticInit_00f013a5()
{
    Callee(&g_arg);
}
