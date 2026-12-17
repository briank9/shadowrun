// STATUS: MATCH (automatch: template pushaddr)
extern char g_arg;
void __stdcall Callee(void*);

// FUNCTION: 00b7bff3
void FUN_00b7bff3()
{
    Callee(&g_arg);
}
