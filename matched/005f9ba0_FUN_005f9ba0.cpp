// STATUS: MATCH (from scratch, unlisted batch)
struct E36 { char d[36]; };
struct S { int f_0; E36* f_4; E36* FUN_005f9ba0(int i); };

// FUNCTION: 005f9ba0
E36* S::FUN_005f9ba0(int i)
{
    return f_4 + i;
}
