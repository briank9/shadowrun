// STATUS: MATCH (automatch: template pushaddr)
extern char g_arg;
void __stdcall Callee(void*);

// FUNCTION: 0040df20
void FUN_0040df20()
{
    Callee(&g_arg);
}
