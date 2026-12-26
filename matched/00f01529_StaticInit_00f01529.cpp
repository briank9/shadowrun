// STATUS: MATCH (automatch: staticinit tpl-pushaddr)
// DOES: [Startup] Clean-up at the end of the program: empties the fixed default value at 019887a4 of the menu library, which Singleton_GetStaticObjectInitC creates at its first call; frees its text if it has one.
// NAME: XuiDefault_Cleanup_019887a4
extern char g_arg;
void __stdcall Callee(void*);

// FUNCTION: 00f01529
void StaticInit_00f01529()
{
    Callee(&g_arg);
}
