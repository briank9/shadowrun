// STATUS: MATCH (automatch: staticinit tpl-pushaddr)
// DOES: [Startup] Clean-up at the end of the program: empties the fixed default value at 01987bd0 of the menu library, which Singleton_GetFloatMinus12 creates at its first call; frees its text if it has one.
// NAME: XuiDefault_Cleanup_01987bd0
extern char g_arg;
void __stdcall Callee(void*);

// FUNCTION: 00f0144a
void StaticInit_00f0144a()
{
    Callee(&g_arg);
}
