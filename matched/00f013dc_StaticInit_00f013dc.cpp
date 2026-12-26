// STATUS: MATCH (automatch: staticinit tpl-pushaddr)
// DOES: [Startup] Clean-up at the end of the program: empties the fixed default value at 01987798 of the menu library, which Singleton_GetVariantSix creates at its first call; frees its text if it has one.
// NAME: XuiDefault_Cleanup_01987798
extern char g_arg;
void __stdcall Callee(void*);

// FUNCTION: 00f013dc
void StaticInit_00f013dc()
{
    Callee(&g_arg);
}
