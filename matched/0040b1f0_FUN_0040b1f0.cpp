// STATUS: MATCH (automatch: template pushaddr)
extern char g_arg;
void __stdcall Callee(void*);

// FUNCTION: 0040b1f0
void FUN_0040b1f0()
{
    Callee(&g_arg);
}
