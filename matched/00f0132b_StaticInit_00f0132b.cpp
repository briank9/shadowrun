// STATUS: MATCH (automatch: staticinit tpl-pushaddr)
// DOES: [Startup] Clean-up at the end of the program: empties the fixed default value at 01987608 of the menu library, which Singleton_GetVariantInt100 creates at its first call; frees its text if it has one.
// NAME: XuiDefault_Cleanup_01987608
extern char g_arg;
void __stdcall Callee(void*);

// FUNCTION: 00f0132b
void StaticInit_00f0132b()
{
    Callee(&g_arg);
}
