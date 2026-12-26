// STATUS: MATCH (automatch: staticinit tpl-pushaddr)
// DOES: [Startup] Clean-up at the end of the program: empties the fixed default value at 01987be8 of the menu library, which Singleton_GetVariantZero creates at its first call; frees its text if it has one.
// NAME: XuiDefault_Cleanup_01987be8
extern char g_arg;
void __stdcall Callee(void*);

// FUNCTION: 00f01460
void StaticInit_00f01460()
{
    Callee(&g_arg);
}
