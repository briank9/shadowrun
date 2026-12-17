// STATUS: MATCH (automatch: template pushaddr)
extern char g_arg;
void __stdcall Callee(void*);

// FUNCTION: 0040ac30
void FUN_0040ac30()
{
    Callee(&g_arg);
}
