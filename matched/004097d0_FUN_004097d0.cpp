// STATUS: MATCH (automatch: template pushaddr)
extern char g_arg;
void __stdcall Callee(void*);

// FUNCTION: 004097d0
void FUN_004097d0()
{
    Callee(&g_arg);
}
