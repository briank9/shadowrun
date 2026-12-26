// STATUS: MATCH (automatch: staticinit tpl-pushaddr)
// DOES: [Startup] Clean-up at the end of the program: empties the fixed default value at 019878b4 of the menu library, which Singleton_GetVariantOne creates at its first call; frees its text if it has one.
// NAME: XuiDefault_Cleanup_019878b4
extern char g_arg;
void __stdcall Callee(void*);

// FUNCTION: 00f01408
void StaticInit_00f01408()
{
    Callee(&g_arg);
}
