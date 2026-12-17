// STATUS: MATCH (automatch: template pushaddr)
extern char g_arg;
void __stdcall Callee(void*);

// FUNCTION: 00b7c233
void FUN_00b7c233()
{
    Callee(&g_arg);
}
