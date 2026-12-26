// STATUS: MATCH (automatch: staticinit tpl-pushaddr)
// DOES: [Startup] Clean-up at the end of the program: empties the fixed default value at 019879ec of the menu library, which Singleton_GetVariantFiveB creates at its first call; frees its text if it has one.
// NAME: XuiDefault_Cleanup_019879ec
extern char g_arg;
void __stdcall Callee(void*);

// FUNCTION: 00f0141e
void StaticInit_00f0141e()
{
    Callee(&g_arg);
}
