// STATUS: MATCH (gen: bool B08)
// DOES: [Menus] Returns whether one of the four local users (0x153cdc0) exists; the argument points to the number of the user.
// FUN_00413f00 (19 bytes), see tools/match/gen_bool.py
struct K {
    int id;                                  // +0x0
};
extern int g_0153cdc0[];

// FUNCTION: 00413f00
bool __cdecl FUN_00413f00(const K* k)
{
    return g_0153cdc0[k->id] != 0;
}
