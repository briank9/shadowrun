// STATUS: MATCH (automatch: template pushaddr)
extern char g_arg;
void __stdcall Callee(void*);

// FUNCTION: 0040b5b0
void FUN_0040b5b0()
{
    Callee(&g_arg);
}
