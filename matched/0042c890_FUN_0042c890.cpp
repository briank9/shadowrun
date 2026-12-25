// STATUS: MATCH (from scratch: table lookup g[*p] of 4-byte entries, cdecl 1 arg)
// NAME: LocalUsers_Get
// DOES: [Menus] Returns one of the four local users (0x153cdc0); the argument points to the number of the user.
// FUNCTION: 0042c890
extern unsigned int g_tab_0153cdc0[];

unsigned int FUN_0042c890(int* p)
{
    return g_tab_0153cdc0[*p];
}
