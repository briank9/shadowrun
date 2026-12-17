// STATUS: MATCH (automatch: template pushaddr)
extern char g_arg;
void __stdcall Callee(void*);

// FUNCTION: 0040e1a0
void FUN_0040e1a0()
{
    Callee(&g_arg);
}
