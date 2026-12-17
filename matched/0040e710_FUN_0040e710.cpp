// STATUS: MATCH (automatch: template pushaddr)
extern char g_arg;
void __stdcall Callee(void*);

// FUNCTION: 0040e710
void FUN_0040e710()
{
    Callee(&g_arg);
}
