// STATUS: MATCH (automatch: template pushaddr)
extern char g_arg;
void __stdcall Callee(void*);

// FUNCTION: 0040b230
void FUN_0040b230()
{
    Callee(&g_arg);
}
