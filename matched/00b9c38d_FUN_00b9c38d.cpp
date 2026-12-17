// STATUS: MATCH (automatch: template pushaddr)
extern char g_arg;
void __stdcall Callee(void*);

// FUNCTION: 00b9c38d
void FUN_00b9c38d()
{
    Callee(&g_arg);
}
