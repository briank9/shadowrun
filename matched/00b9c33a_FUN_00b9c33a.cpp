// STATUS: MATCH (automatch: template pushaddr)
extern char g_arg;
void __stdcall Callee(void*);

// FUNCTION: 00b9c33a
void FUN_00b9c33a()
{
    Callee(&g_arg);
}
