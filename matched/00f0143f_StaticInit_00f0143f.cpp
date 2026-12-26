// STATUS: MATCH (automatch: staticinit tpl-pushaddr)
// DOES: [Startup] Clean-up at the end of the program: empties the fixed default value at 01987a24 of the menu library, which Singleton_GetFloatMinusOne creates at its first call; frees its text if it has one.
// NAME: XuiDefault_Cleanup_01987a24
extern char g_arg;
void __stdcall Callee(void*);

// FUNCTION: 00f0143f
void StaticInit_00f0143f()
{
    Callee(&g_arg);
}
