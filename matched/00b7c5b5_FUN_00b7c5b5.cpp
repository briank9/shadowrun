// STATUS: MATCH (automatch: template pushaddr)
extern char g_arg;
void __stdcall Callee(void*);

// FUNCTION: 00b7c5b5
void FUN_00b7c5b5()
{
    Callee(&g_arg);
}
