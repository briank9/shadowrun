// STATUS: MATCH (automatch: staticinit tpl-pushaddr)
extern char g_arg;
void __stdcall Callee(void*);

// FUNCTION: 00f01455
void StaticInit_00f01455()
{
    Callee(&g_arg);
}
