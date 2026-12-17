// STATUS: MATCH (automatch: staticinit tpl-pushaddr)
extern char g_arg;
void __stdcall Callee(void*);

// FUNCTION: 00f013bb
void StaticInit_00f013bb()
{
    Callee(&g_arg);
}
