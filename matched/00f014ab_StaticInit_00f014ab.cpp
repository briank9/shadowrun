// STATUS: MATCH (automatch: staticinit tpl-pushaddr)
// DOES: [Startup] Clean-up at the end of the program: empties the fixed default value at 01988608 of the menu library, which Singleton_GetVec3Ones creates at its first call; frees its text if it has one.
// NAME: XuiDefault_Cleanup_01988608
extern char g_arg;
void __stdcall Callee(void*);

// FUNCTION: 00f014ab
void StaticInit_00f014ab()
{
    Callee(&g_arg);
}
