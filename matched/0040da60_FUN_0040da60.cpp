// STATUS: MATCH (automatch: template pushaddr)
extern char g_arg;
void __stdcall Callee(void*);

// FUNCTION: 0040da60
void FUN_0040da60()
{
    Callee(&g_arg);
}
