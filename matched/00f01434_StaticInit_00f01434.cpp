// STATUS: MATCH (automatch: staticinit tpl-pushaddr)
// DOES: [Startup] Clean-up at the end of the program: empties the fixed default value at 019879bc of the menu library, which Xui_GetSingletonDefault creates at its first call; frees its text if it has one.
// NAME: XuiDefault_Cleanup_019879bc
extern char g_arg;
void __stdcall Callee(void*);

// FUNCTION: 00f01434
void StaticInit_00f01434()
{
    Callee(&g_arg);
}
