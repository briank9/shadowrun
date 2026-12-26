// STATUS: MATCH (automatch: staticinit tpl-pushaddr)
// DOES: [Startup] Clean-up at the end of the program: empties the fixed default value at 01987d08 of the menu library, which Singleton_GetVariantZeroB creates at its first call; frees its text if it has one.
// NAME: XuiDefault_Cleanup_01987d08
extern char g_arg;
void __stdcall Callee(void*);

// FUNCTION: 00f0146b
void StaticInit_00f0146b()
{
    Callee(&g_arg);
}
