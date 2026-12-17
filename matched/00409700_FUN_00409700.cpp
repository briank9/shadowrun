// STATUS: MATCH (automatch: template pushaddr)
extern char g_arg;
void __stdcall Callee(void*);

// FUNCTION: 00409700
void FUN_00409700()
{
    Callee(&g_arg);
}
