// STATUS: MATCH (automatch: staticinit tpl-pushaddr)
extern char g_arg;
void __stdcall Callee(void*);

// FUNCTION: 00f0143f
void StaticInit_00f0143f()
{
    Callee(&g_arg);
}
