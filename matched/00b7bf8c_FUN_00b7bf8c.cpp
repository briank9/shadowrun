// STATUS: MATCH (automatch: template pushaddr)
extern char g_arg;
void __stdcall Callee(void*);

// FUNCTION: 00b7bf8c
void FUN_00b7bf8c()
{
    Callee(&g_arg);
}
