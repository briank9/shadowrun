// STATUS: MATCH (automatch: template pushaddr)
extern char g_arg;
void __stdcall Callee(void*);

// FUNCTION: 0040d580
void FUN_0040d580()
{
    Callee(&g_arg);
}
