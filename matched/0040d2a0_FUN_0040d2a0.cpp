// STATUS: MATCH (automatch: template pushaddr)
extern char g_arg;
void __stdcall Callee(void*);

// FUNCTION: 0040d2a0
void FUN_0040d2a0()
{
    Callee(&g_arg);
}
