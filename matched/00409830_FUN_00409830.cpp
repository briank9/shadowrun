// STATUS: MATCH (automatch: template pushaddr)
extern char g_arg;
void __stdcall Callee(void*);

// FUNCTION: 00409830
void FUN_00409830()
{
    Callee(&g_arg);
}
