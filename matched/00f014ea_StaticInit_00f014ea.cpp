// STATUS: MATCH (automatch: staticinit tpl-pushaddr)
// DOES: [Startup] Clean-up at the end of the program: empties the fixed default value at 019886b4 of the menu library, which Static_GetDefaultObject creates at its first call; frees its text if it has one.
// NAME: XuiDefault_Cleanup_019886b4
extern char g_arg;
void __stdcall Callee(void*);

// FUNCTION: 00f014ea
void StaticInit_00f014ea()
{
    Callee(&g_arg);
}
