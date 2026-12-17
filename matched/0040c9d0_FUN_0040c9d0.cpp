// STATUS: MATCH (automatch: template pushaddr)
extern char g_arg;
void __stdcall Callee(void*);

// FUNCTION: 0040c9d0
void FUN_0040c9d0()
{
    Callee(&g_arg);
}
