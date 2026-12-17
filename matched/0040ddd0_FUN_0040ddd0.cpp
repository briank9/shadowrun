// STATUS: MATCH (automatch: template pushaddr)
extern char g_arg;
void __stdcall Callee(void*);

// FUNCTION: 0040ddd0
void FUN_0040ddd0()
{
    Callee(&g_arg);
}
