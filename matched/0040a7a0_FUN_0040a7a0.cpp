// STATUS: MATCH (automatch: template pushaddr)
extern char g_arg;
void __stdcall Callee(void*);

// FUNCTION: 0040a7a0
void FUN_0040a7a0()
{
    Callee(&g_arg);
}
