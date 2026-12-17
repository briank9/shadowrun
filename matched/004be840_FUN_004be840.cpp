// STATUS: MATCH (from scratch, unlisted batch)
struct E24 { char d[24]; };
struct S { char pad_0[8]; E24* f_8; E24* FUN_004be840(int i); };

// FUNCTION: 004be840
E24* S::FUN_004be840(int i)
{
    return f_8 + i;
}
