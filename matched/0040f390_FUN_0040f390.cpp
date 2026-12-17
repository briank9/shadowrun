// STATUS: MATCH (automatch: template pushaddr)
extern char g_arg;
void __stdcall Callee(void*);

// FUNCTION: 0040f390
void FUN_0040f390()
{
    Callee(&g_arg);
}
