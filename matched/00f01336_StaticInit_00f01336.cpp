// STATUS: MATCH (automatch: staticinit tpl-pushaddr)
// DOES: [Startup] Clean-up at the end of the program: empties the fixed default value at 01987638 of the menu library, which Singleton_GetVariantInt1 creates at its first call; frees its text if it has one.
// NAME: XuiDefault_Cleanup_01987638
extern char g_arg;
void __stdcall Callee(void*);

// FUNCTION: 00f01336
void StaticInit_00f01336()
{
    Callee(&g_arg);
}
