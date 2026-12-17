// STATUS: MATCH (automatch: template pushaddr)
extern char g_arg;
void __stdcall Callee(void*);

// FUNCTION: 00b9c39b
void FUN_00b9c39b()
{
    Callee(&g_arg);
}
