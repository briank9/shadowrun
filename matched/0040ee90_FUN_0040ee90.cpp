// STATUS: MATCH (automatch: template pushaddr)
extern char g_arg;
void __stdcall Callee(void*);

// FUNCTION: 0040ee90
void FUN_0040ee90()
{
    Callee(&g_arg);
}
