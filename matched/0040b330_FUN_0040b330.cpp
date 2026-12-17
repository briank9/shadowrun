// STATUS: MATCH (automatch: template pushaddr)
extern char g_arg;
void __stdcall Callee(void*);

// FUNCTION: 0040b330
void FUN_0040b330()
{
    Callee(&g_arg);
}
