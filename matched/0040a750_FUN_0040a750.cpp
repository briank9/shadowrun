// STATUS: MATCH (automatch: template pushaddr)
extern char g_arg;
void __stdcall Callee(void*);

// FUNCTION: 0040a750
void FUN_0040a750()
{
    Callee(&g_arg);
}
