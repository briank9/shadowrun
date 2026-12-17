// STATUS: MATCH (automatch: template pushaddr)
extern char g_arg;
void __stdcall Callee(void*);

// FUNCTION: 0040b820
void FUN_0040b820()
{
    Callee(&g_arg);
}
