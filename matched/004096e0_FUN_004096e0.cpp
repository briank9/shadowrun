// STATUS: MATCH (automatch: template pushaddr)
extern char g_arg;
void __stdcall Callee(void*);

// FUNCTION: 004096e0
void FUN_004096e0()
{
    Callee(&g_arg);
}
