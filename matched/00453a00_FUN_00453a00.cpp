// STATUS: MATCH (from scratch, unlisted batch)
struct S { char pad_0[0x28]; int f_28; };
extern S* g_11e7e34;

// FUNCTION: 00453a00
int FUN_00453a00()
{
    S* p = g_11e7e34;
    if (p) return p->f_28;
    return 0;
}
