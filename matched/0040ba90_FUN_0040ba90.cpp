// STATUS: MATCH (automatch: template pushaddr)
extern char g_arg;
void __stdcall Callee(void*);

// FUNCTION: 0040ba90
void FUN_0040ba90()
{
    Callee(&g_arg);
}
