// STATUS: MATCH (automatch: template pushaddr)
extern char g_arg;
void __stdcall Callee(void*);

// FUNCTION: 0040de50
void FUN_0040de50()
{
    Callee(&g_arg);
}
