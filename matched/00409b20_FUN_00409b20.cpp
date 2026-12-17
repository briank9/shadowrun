// STATUS: MATCH (automatch: template pushaddr)
extern char g_arg;
void __stdcall Callee(void*);

// FUNCTION: 00409b20
void FUN_00409b20()
{
    Callee(&g_arg);
}
