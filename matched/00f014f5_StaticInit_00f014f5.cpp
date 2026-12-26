// STATUS: MATCH (automatch: staticinit tpl-pushaddr)
// DOES: [Startup] Clean-up at the end of the program: empties the fixed default value at 019886cc of the menu library, which Singleton_GetDefault30 creates at its first call; frees its text if it has one.
// NAME: XuiDefault_Cleanup_019886cc
extern char g_arg;
void __stdcall Callee(void*);

// FUNCTION: 00f014f5
void StaticInit_00f014f5()
{
    Callee(&g_arg);
}
