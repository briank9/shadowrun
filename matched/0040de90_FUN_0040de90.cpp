// STATUS: MATCH (automatch: template pushaddr)
extern char g_arg;
void __stdcall Callee(void*);

// FUNCTION: 0040de90
void FUN_0040de90()
{
    Callee(&g_arg);
}
