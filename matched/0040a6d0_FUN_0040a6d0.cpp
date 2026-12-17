// STATUS: MATCH (automatch: template pushaddr)
extern char g_arg;
void __stdcall Callee(void*);

// FUNCTION: 0040a6d0
void FUN_0040a6d0()
{
    Callee(&g_arg);
}
