// STATUS: MATCH (automatch: template pushaddr)
extern char g_arg;
void __stdcall Callee(void*);

// FUNCTION: 00409f40
void FUN_00409f40()
{
    Callee(&g_arg);
}
