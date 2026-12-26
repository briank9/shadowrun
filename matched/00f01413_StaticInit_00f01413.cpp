// STATUS: MATCH (automatch: staticinit tpl-pushaddr)
// DOES: [Startup] Clean-up at the end of the program: empties the fixed default value at 01987a04 of the menu library, which Singleton_GetTableEntry creates at its first call; frees its text if it has one.
// NAME: XuiDefault_Cleanup_01987a04
extern char g_arg;
void __stdcall Callee(void*);

// FUNCTION: 00f01413
void StaticInit_00f01413()
{
    Callee(&g_arg);
}
