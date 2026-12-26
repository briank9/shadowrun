// STATUS: MATCH (automatch: staticinit tpl-pushaddr)
// DOES: [Startup] Clean-up at the end of the program: empties the fixed default value at 01988638 of the menu library, which Singleton_GetVariantTypeThreeZero creates at its first call; frees its text if it has one.
// NAME: XuiDefault_Cleanup_01988638
extern char g_arg;
void __stdcall Callee(void*);

// FUNCTION: 00f014c1
void StaticInit_00f014c1()
{
    Callee(&g_arg);
}
