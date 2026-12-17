// STATUS: MATCH (automatch: staticinit tpl-pushaddr)
extern char g_arg;
void __stdcall Callee(void*);

// FUNCTION: 00f01336
void StaticInit_00f01336()
{
    Callee(&g_arg);
}
