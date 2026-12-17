// STATUS: MATCH (from scratch, unlisted batch)
struct E16 { int d0, d1, d2, d3; };
struct S { char pad_0[0x18]; E16* f_18; int FUN_00618990(int i); };

// FUNCTION: 00618990
int S::FUN_00618990(int i)
{
    return f_18[i].d0;
}
