// STATUS: MATCH (automatch: staticinit tpl-pushaddr)
// DOES: [Startup] Clean-up at the end of the program: empties the fixed default value at 0198782c of the menu library, which Singleton_GetLazyInit creates at its first call; frees its text if it has one.
// NAME: XuiDefault_Cleanup_0198782c
extern char g_arg;
void __stdcall Callee(void*);

// FUNCTION: 00f013e7
void StaticInit_00f013e7()
{
    Callee(&g_arg);
}
