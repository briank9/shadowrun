// STATUS: MATCH (automatch: staticinit tpl-pushaddr)
extern char g_arg;
void __stdcall Callee(void*);

// FUNCTION: 00f014c1
void StaticInit_00f014c1()
{
    Callee(&g_arg);
}
