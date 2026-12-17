// STATUS: MATCH (automatch: template pushaddr)
extern char g_arg;
void __stdcall Callee(void*);

// FUNCTION: 0040f9a0
void FUN_0040f9a0()
{
    Callee(&g_arg);
}
