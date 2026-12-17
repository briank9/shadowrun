// STATUS: MATCH (automatch: template pushaddr)
extern char g_arg;
void __stdcall Callee(void*);

// FUNCTION: 0040c8b0
void FUN_0040c8b0()
{
    Callee(&g_arg);
}
