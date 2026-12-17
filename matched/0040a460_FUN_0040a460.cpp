// STATUS: MATCH (automatch: template pushaddr)
extern char g_arg;
void __stdcall Callee(void*);

// FUNCTION: 0040a460
void FUN_0040a460()
{
    Callee(&g_arg);
}
