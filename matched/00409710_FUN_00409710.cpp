// STATUS: MATCH (automatch: template pushaddr)
extern char g_arg;
void __stdcall Callee(void*);

// FUNCTION: 00409710
void FUN_00409710()
{
    Callee(&g_arg);
}
