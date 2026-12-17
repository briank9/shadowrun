// STATUS: MATCH (automatch: template pushaddr)
extern char g_arg;
void __stdcall Callee(void*);

// FUNCTION: 0040aca0
void FUN_0040aca0()
{
    Callee(&g_arg);
}
