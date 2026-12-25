// STATUS: MATCH
// DOES: [Menus] Returns whether one of the four local users (0x153cdc0) exists; the argument points to the number of the user.
extern int g_tab153cdc0[];
// FUNCTION: 00413f20
int __stdcall IsTabSet(const int* idx)
{
    return g_tab153cdc0[*idx] != 0;
}
