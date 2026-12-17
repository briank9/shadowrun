// STATUS: MATCH (automatch: template indexbig)
struct E { int b[82]; };
struct S {
    char pad_0[0x8];
    E* f_8;
    E* FUN_00455670(int);
};

// FUNCTION: 00455670
E* S::FUN_00455670(int i)
{
    return &f_8[i];
}
