// STATUS: MATCH (automatch: template pushaddr)
// DOES: [Menus] Passes the object and a fixed name to a function of the menu system.
extern char g_arg;
void __stdcall Callee(void*);

// FUNCTION: 00409750
void FUN_00409750()
{
    Callee(&g_arg);
}
