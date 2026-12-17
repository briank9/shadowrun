// STATUS: MATCH (automatch: template pushaddr)
extern char g_arg;
void __stdcall Callee(void*);

// FUNCTION: 00b7c3c0
void FUN_00b7c3c0()
{
    Callee(&g_arg);
}
