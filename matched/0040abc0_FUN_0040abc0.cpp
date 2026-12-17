// STATUS: MATCH (automatch: template pushaddr)
extern char g_arg;
void __stdcall Callee(void*);

// FUNCTION: 0040abc0
void FUN_0040abc0()
{
    Callee(&g_arg);
}
