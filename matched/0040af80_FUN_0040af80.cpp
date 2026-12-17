// STATUS: MATCH (automatch: template pushaddr)
extern char g_arg;
void __stdcall Callee(void*);

// FUNCTION: 0040af80
void FUN_0040af80()
{
    Callee(&g_arg);
}
