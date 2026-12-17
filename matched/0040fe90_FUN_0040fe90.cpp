// STATUS: MATCH (automatch: template pushaddr)
extern char g_arg;
void __stdcall Callee(void*);

// FUNCTION: 0040fe90
void FUN_0040fe90()
{
    Callee(&g_arg);
}
