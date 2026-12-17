// STATUS: MATCH (from scratch, unlisted batch)
struct E48 { char d[48]; };
struct S { char pad_0[8]; E48* f_8; E48* FUN_00520f10(int i); };

// FUNCTION: 00520f10
E48* S::FUN_00520f10(int i)
{
    return f_8 + i;
}
