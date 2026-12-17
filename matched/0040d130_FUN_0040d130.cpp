// STATUS: MATCH (automatch: template pushaddr)
extern char g_arg;
void __stdcall Callee(void*);

// FUNCTION: 0040d130
void FUN_0040d130()
{
    Callee(&g_arg);
}
