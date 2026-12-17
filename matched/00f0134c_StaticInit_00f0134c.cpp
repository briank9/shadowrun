// STATUS: MATCH (automatch: staticinit tpl-pushaddr)
extern char g_arg;
void __stdcall Callee(void*);

// FUNCTION: 00f0134c
void StaticInit_00f0134c()
{
    Callee(&g_arg);
}
