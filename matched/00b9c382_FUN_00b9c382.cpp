// STATUS: MATCH (automatch: template pushaddr)
extern char g_arg;
void __stdcall Callee(void*);

// FUNCTION: 00b9c382
void FUN_00b9c382()
{
    Callee(&g_arg);
}
