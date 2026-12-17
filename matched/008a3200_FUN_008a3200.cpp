// STATUS: MATCH (automatch: template indexbig)
struct E { int b[4]; };
struct S {
    char pad_0[0x4];
    E* f_4;
    E* FUN_008a3200(int);
};

// FUNCTION: 008a3200
E* S::FUN_008a3200(int i)
{
    return &f_4[i];
}
