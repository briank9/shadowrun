// STATUS: MATCH (automatch: staticinit tpl-pushaddr)
extern char g_arg;
void __stdcall Callee(void*);

// FUNCTION: 00f013a5
void StaticInit_00f013a5()
{
    Callee(&g_arg);
}
