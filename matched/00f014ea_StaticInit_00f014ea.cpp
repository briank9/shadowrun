// STATUS: MATCH (automatch: staticinit tpl-pushaddr)
extern char g_arg;
void __stdcall Callee(void*);

// FUNCTION: 00f014ea
void StaticInit_00f014ea()
{
    Callee(&g_arg);
}
