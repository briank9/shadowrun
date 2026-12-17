// STATUS: MATCH (automatch: staticinit tpl-pushaddr)
extern char g_arg;
void __stdcall Callee(void*);

// FUNCTION: 00f013d1
void StaticInit_00f013d1()
{
    Callee(&g_arg);
}
