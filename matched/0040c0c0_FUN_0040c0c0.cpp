// STATUS: MATCH (automatch: template pushaddr)
extern char g_arg;
void __stdcall Callee(void*);

// FUNCTION: 0040c0c0
void FUN_0040c0c0()
{
    Callee(&g_arg);
}
