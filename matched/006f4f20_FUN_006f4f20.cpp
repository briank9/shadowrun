// STATUS: MATCH (gen: bool B04t)
// DOES: [Shared] Returns whether the global 32-bit value at 0x110128c is zero.
// FUN_006f4f20 (11 bytes), see tools/match/gen_bool.py
extern int g_0110128c;

// FUNCTION: 006f4f20
bool FUN_006f4f20()
{
    return g_0110128c == 0 ? true : false;
}
