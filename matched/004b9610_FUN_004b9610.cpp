// STATUS: MATCH (automatch: template indexbig)
struct E { int b[4]; };
struct S {
    char pad_0[0x8];
    E* f_8;
    E* FUN_004b9610(int);
};

// FUNCTION: 004b9610
E* S::FUN_004b9610(int i)
{
    return &f_8[i];
}
