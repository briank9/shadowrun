// STATUS: MATCH (automatch: template pushaddr)
extern char g_arg;
void __stdcall Callee(void*);

// FUNCTION: 00b7bf81
void FUN_00b7bf81()
{
    Callee(&g_arg);
}
