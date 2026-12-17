// STATUS: MATCH (automatch: template pushaddr)
extern char g_arg;
void __stdcall Callee(void*);

// FUNCTION: 0040cad0
void FUN_0040cad0()
{
    Callee(&g_arg);
}
