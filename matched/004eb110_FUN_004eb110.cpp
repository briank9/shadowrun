// STATUS: MATCH (from scratch, unlisted batch)
struct E20 { char d[20]; };
struct S { char pad_0[8]; E20* f_8; E20* FUN_004eb110(int i); };

// FUNCTION: 004eb110
E20* S::FUN_004eb110(int i)
{
    return f_8 + i;
}
