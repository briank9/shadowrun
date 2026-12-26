// STATUS: MATCH (automatch: staticinit tpl-pushaddr)
// DOES: [Startup] Clean-up at the end of the program: empties the fixed default value at 01987708 of the menu library, which Singleton_GetVariantTypeThree creates at its first call; frees its text if it has one.
// NAME: XuiDefault_Cleanup_01987708
extern char g_arg;
void __stdcall Callee(void*);

// FUNCTION: 00f01362
void StaticInit_00f01362()
{
    Callee(&g_arg);
}
