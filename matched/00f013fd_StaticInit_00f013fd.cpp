// STATUS: MATCH (automatch: staticinit tpl-pushaddr)
extern char g_arg;
void __stdcall Callee(void*);

// FUNCTION: 00f013fd
void StaticInit_00f013fd()
{
    Callee(&g_arg);
}
