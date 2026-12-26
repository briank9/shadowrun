// STATUS: MATCH (automatch: staticinit tpl-pushaddr)
// DOES: [Startup] Clean-up at the end of the program: empties the fixed default value at 01988620 of the menu library, which Singleton_GetDefaultVec4 creates at its first call; frees its text if it has one.
// NAME: XuiDefault_Cleanup_01988620
extern char g_arg;
void __stdcall Callee(void*);

// FUNCTION: 00f014b6
void StaticInit_00f014b6()
{
    Callee(&g_arg);
}
