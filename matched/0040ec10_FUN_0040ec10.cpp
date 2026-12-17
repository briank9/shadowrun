// STATUS: MATCH (automatch: template pushaddr)
extern char g_arg;
void __stdcall Callee(void*);

// FUNCTION: 0040ec10
void FUN_0040ec10()
{
    Callee(&g_arg);
}
