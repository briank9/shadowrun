// STATUS: MATCH (automatch: staticinit tpl-pushaddr)
extern char g_arg;
void __stdcall Callee(void*);

// FUNCTION: 00f0132b
void StaticInit_00f0132b()
{
    Callee(&g_arg);
}
