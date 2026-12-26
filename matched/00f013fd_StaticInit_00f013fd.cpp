// STATUS: MATCH (automatch: staticinit tpl-pushaddr)
// DOES: [Startup] Clean-up at the end of the program: empties the fixed default value at 019878cc of the menu library, which Singleton_GetLazyInstance creates at its first call; frees its text if it has one.
// NAME: XuiDefault_Cleanup_019878cc
extern char g_arg;
void __stdcall Callee(void*);

// FUNCTION: 00f013fd
void StaticInit_00f013fd()
{
    Callee(&g_arg);
}
