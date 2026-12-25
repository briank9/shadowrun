// STATUS: MATCH (automatch: template pushaddr)
// DOES: [Menus] Passes the object and a fixed name to a function of the menu system.
extern char g_arg;
void __stdcall Callee(void*);

// FUNCTION: 004096c0
void FUN_004096c0()
{
    Callee(&g_arg);
}
