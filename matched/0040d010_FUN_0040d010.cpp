// STATUS: MATCH (automatch: template pushaddr)
extern char g_arg;
void __stdcall Callee(void*);

// FUNCTION: 0040d010
void FUN_0040d010()
{
    Callee(&g_arg);
}
