// STATUS: MATCH (automatch: staticinit tpl-pushaddr)
// DOES: [Startup] Clean-up at the end of the program: empties the fixed default value at 019879d4 of the menu library, which Singleton_GetColorDescriptor creates at its first call; frees its text if it has one.
// NAME: XuiDefault_Cleanup_019879d4
extern char g_arg;
void __stdcall Callee(void*);

// FUNCTION: 00f01429
void StaticInit_00f01429()
{
    Callee(&g_arg);
}
