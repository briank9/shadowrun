// STATUS: MATCH (automatch: template pushaddr)
extern char g_arg;
void __stdcall Callee(void*);

// FUNCTION: 00b7bfe8
void FUN_00b7bfe8()
{
    Callee(&g_arg);
}
