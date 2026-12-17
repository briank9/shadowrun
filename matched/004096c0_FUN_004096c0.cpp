// STATUS: MATCH (automatch: template pushaddr)
extern char g_arg;
void __stdcall Callee(void*);

// FUNCTION: 004096c0
void FUN_004096c0()
{
    Callee(&g_arg);
}
