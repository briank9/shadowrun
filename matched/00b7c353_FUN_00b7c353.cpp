// STATUS: MATCH (automatch: template pushaddr)
extern char g_arg;
void __stdcall Callee(void*);

// FUNCTION: 00b7c353
void FUN_00b7c353()
{
    Callee(&g_arg);
}
