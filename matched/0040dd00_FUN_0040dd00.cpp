// STATUS: MATCH (automatch: template pushaddr)
extern char g_arg;
void __stdcall Callee(void*);

// FUNCTION: 0040dd00
void FUN_0040dd00()
{
    Callee(&g_arg);
}
