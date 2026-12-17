// STATUS: MATCH (automatch: template pushaddr)
extern char g_arg;
void __stdcall Callee(void*);

// FUNCTION: 00b7c35e
void FUN_00b7c35e()
{
    Callee(&g_arg);
}
