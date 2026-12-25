// STATUS: MATCH (from scratch, unlisted batch)
// DOES: [Menus] Returns the 32-bit value at offset 0x28 of the server list screen (0x11e7e34), or zero when the server list screen (0x11e7e34) does not exist.
struct S { char pad_0[0x28]; int f_28; };
extern S* g_11e7e34;

// FUNCTION: 00453a00
int FUN_00453a00()
{
    S* p = g_11e7e34;
    if (p) return p->f_28;
    return 0;
}
