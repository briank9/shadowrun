// STATUS: MATCH (automatch: template pushaddr)
extern char g_arg;
void __stdcall Callee(void*);

// FUNCTION: 00409890
void FUN_00409890()
{
    Callee(&g_arg);
}
