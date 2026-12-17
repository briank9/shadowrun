// STATUS: MATCH (automatch: template pushaddr)
extern char g_arg;
void __stdcall Callee(void*);

// FUNCTION: 00b7bf1a
void FUN_00b7bf1a()
{
    Callee(&g_arg);
}
