// STATUS: MATCH (automatch: template pushaddr)
extern char g_arg;
void __stdcall Callee(void*);

// FUNCTION: 00409750
void FUN_00409750()
{
    Callee(&g_arg);
}
