// STATUS: MATCH (automatch: template pushaddr)
extern char g_arg;
void __stdcall Callee(void*);

// FUNCTION: 0040d460
void FUN_0040d460()
{
    Callee(&g_arg);
}
