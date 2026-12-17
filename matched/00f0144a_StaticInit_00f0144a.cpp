// STATUS: MATCH (automatch: staticinit tpl-pushaddr)
extern char g_arg;
void __stdcall Callee(void*);

// FUNCTION: 00f0144a
void StaticInit_00f0144a()
{
    Callee(&g_arg);
}
