// STATUS: MATCH (automatch: template pushaddr)
extern char g_arg;
void __stdcall Callee(void*);

// FUNCTION: 0040fb60
void FUN_0040fb60()
{
    Callee(&g_arg);
}
