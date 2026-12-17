// STATUS: MATCH
extern int g_tab153cdc0[];
// FUNCTION: 00413f20
int __stdcall IsTabSet(const int* idx)
{
    return g_tab153cdc0[*idx] != 0;
}
