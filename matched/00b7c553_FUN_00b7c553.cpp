// STATUS: MATCH (automatch: template pushaddr)
extern char g_arg;
void __stdcall Callee(void*);

// FUNCTION: 00b7c553
void FUN_00b7c553()
{
    Callee(&g_arg);
}
