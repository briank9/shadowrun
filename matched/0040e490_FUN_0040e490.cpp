// STATUS: MATCH (automatch: template pushaddr)
extern char g_arg;
void __stdcall Callee(void*);

// FUNCTION: 0040e490
void FUN_0040e490()
{
    Callee(&g_arg);
}
