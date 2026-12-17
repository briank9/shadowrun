// STATUS: MATCH (automatch: template pushaddr)
extern char g_arg;
void __stdcall Callee(void*);

// FUNCTION: 0040c070
void FUN_0040c070()
{
    Callee(&g_arg);
}
