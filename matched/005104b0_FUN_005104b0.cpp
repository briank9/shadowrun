// STATUS: MATCH (from scratch, unlisted batch)
struct E48 { char d[48]; };
struct S { int f_0; E48* f_4; E48* FUN_005104b0(int i); };

// FUNCTION: 005104b0
E48* S::FUN_005104b0(int i)
{
    return f_4 + i;
}
