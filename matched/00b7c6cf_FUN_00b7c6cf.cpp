// STATUS: MATCH (automatch: template pushaddr)
extern char g_arg;
void __stdcall Callee(void*);

// FUNCTION: 00b7c6cf
void FUN_00b7c6cf()
{
    Callee(&g_arg);
}
