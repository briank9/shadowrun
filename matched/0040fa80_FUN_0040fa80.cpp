// STATUS: MATCH (automatch: template pushaddr)
extern char g_arg;
void __stdcall Callee(void*);

// FUNCTION: 0040fa80
void FUN_0040fa80()
{
    Callee(&g_arg);
}
