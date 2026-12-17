// STATUS: MATCH (automatch: template pushaddr)
extern char g_arg;
void __stdcall Callee(void*);

// FUNCTION: 00b7c66d
void FUN_00b7c66d()
{
    Callee(&g_arg);
}
