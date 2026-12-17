// STATUS: MATCH (automatch: staticinit tpl-pushaddr)
extern char g_arg;
void __stdcall Callee(void*);

// FUNCTION: 00f013c6
void StaticInit_00f013c6()
{
    Callee(&g_arg);
}
