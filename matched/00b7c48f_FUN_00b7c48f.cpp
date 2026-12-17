// STATUS: MATCH (automatch: template pushaddr)
extern char g_arg;
void __stdcall Callee(void*);

// FUNCTION: 00b7c48f
void FUN_00b7c48f()
{
    Callee(&g_arg);
}
