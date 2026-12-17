// STATUS: MATCH (from scratch, unlisted batch)
struct S { char pad_0[0x2c]; int f_2c; };
extern S* g_11e7e34;

// FUNCTION: 00453a10
int FUN_00453a10()
{
    S* p = g_11e7e34;
    if (p) return p->f_2c;
    return 0;
}
