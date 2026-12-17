// STATUS: MATCH (automatch: template pushaddr)
extern char g_arg;
void __stdcall Callee(void*);

// FUNCTION: 0040cd40
void FUN_0040cd40()
{
    Callee(&g_arg);
}
