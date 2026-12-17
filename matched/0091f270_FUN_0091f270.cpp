// STATUS: MATCH (automatch: template indexbig)
struct E { int b[4]; };
struct S {
    char pad_0[0x4];
    E* f_4;
    E* FUN_0091f270(int);
};

// FUNCTION: 0091f270
E* S::FUN_0091f270(int i)
{
    return &f_4[i];
}
