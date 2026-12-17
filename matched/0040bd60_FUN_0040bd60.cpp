// STATUS: MATCH (automatch: template pushaddr)
extern char g_arg;
void __stdcall Callee(void*);

// FUNCTION: 0040bd60
void FUN_0040bd60()
{
    Callee(&g_arg);
}
