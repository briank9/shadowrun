// STATUS: MATCH (automatch: staticinit tpl-pushaddr)
extern char g_arg;
void __stdcall Callee(void*);

// FUNCTION: 00f014ab
void StaticInit_00f014ab()
{
    Callee(&g_arg);
}
