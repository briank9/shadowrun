// STATUS: MATCH (automatch: template pushaddr)
extern char g_arg;
void __stdcall Callee(void*);

// FUNCTION: 0040c160
void FUN_0040c160()
{
    Callee(&g_arg);
}
