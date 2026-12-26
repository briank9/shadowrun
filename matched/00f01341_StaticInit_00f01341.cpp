// STATUS: MATCH (automatch: staticinit tpl-pushaddr)
// DOES: [Startup] Clean-up at the end of the program: empties the fixed default value at 01987620 of the menu library, which Singleton_GetXuiStaticObj creates at its first call; frees its text if it has one.
// NAME: XuiDefault_Cleanup_01987620
extern char g_arg;
void __stdcall Callee(void*);

// FUNCTION: 00f01341
void StaticInit_00f01341()
{
    Callee(&g_arg);
}
