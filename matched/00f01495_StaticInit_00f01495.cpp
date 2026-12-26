// STATUS: MATCH (automatch: staticinit tpl-pushaddr)
// DOES: [Startup] Clean-up at the end of the program: empties the fixed default value at 019885d8 of the menu library, which Singleton_GetFloatOne creates at its first call; frees its text if it has one.
// NAME: XuiDefault_Cleanup_019885d8
extern char g_arg;
void __stdcall Callee(void*);

// FUNCTION: 00f01495
void StaticInit_00f01495()
{
    Callee(&g_arg);
}
