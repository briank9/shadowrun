// STATUS: MATCH (automatch: template pushaddr)
extern char g_arg;
void __stdcall Callee(void*);

// FUNCTION: 00409da0
void FUN_00409da0()
{
    Callee(&g_arg);
}
