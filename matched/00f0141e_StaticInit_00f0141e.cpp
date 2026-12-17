// STATUS: MATCH (automatch: staticinit tpl-pushaddr)
extern char g_arg;
void __stdcall Callee(void*);

// FUNCTION: 00f0141e
void StaticInit_00f0141e()
{
    Callee(&g_arg);
}
