// STATUS: MATCH (automatch: staticinit tpl-pushaddr)
// DOES: [Startup] Clean-up at the end of the program: empties the fixed default value at 019885f0 of the menu library, which Singleton_GetOrInit creates at its first call; frees its text if it has one.
// NAME: XuiDefault_Cleanup_019885f0
extern char g_arg;
void __stdcall Callee(void*);

// FUNCTION: 00f014a0
void StaticInit_00f014a0()
{
    Callee(&g_arg);
}
