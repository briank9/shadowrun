// STATUS: MATCH (automatch: staticinit tpl-pushaddr)
extern char g_arg;
void __stdcall Callee(void*);

// FUNCTION: 00f014f5
void StaticInit_00f014f5()
{
    Callee(&g_arg);
}
