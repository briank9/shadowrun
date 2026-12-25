// STATUS: MATCH (automatch: template pushaddr)
// DOES: [Menus] Passes the object and a fixed name to a function of the menu system.
extern char g_arg;
void __stdcall Callee(void*);

// FUNCTION: 0040a750
void FUN_0040a750()
{
    Callee(&g_arg);
}
