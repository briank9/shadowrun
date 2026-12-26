// STATUS: MATCH (automatch: staticinit tpl-pushaddr)
// DOES: [Startup] Clean-up at the end of the program: empties the fixed default value at 019877b0 of the menu library, which Singleton_GetVariantSixB creates at its first call; frees its text if it has one.
// NAME: XuiDefault_Cleanup_019877b0
extern char g_arg;
void __stdcall Callee(void*);

// FUNCTION: 00f013d1
void StaticInit_00f013d1()
{
    Callee(&g_arg);
}
