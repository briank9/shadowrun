// STATUS: MATCH (automatch: staticinit tpl-pushaddr)
extern char g_arg;
void __stdcall Callee(void*);

// FUNCTION: 00f013dc
void StaticInit_00f013dc()
{
    Callee(&g_arg);
}
