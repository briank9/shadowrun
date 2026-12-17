// STATUS: MATCH (automatch: template indexbig)
struct E { int b[4]; };
struct S {
    char pad_0[0x4];
    E* f_4;
    E* FUN_00481290(int);
};

// FUNCTION: 00481290
E* S::FUN_00481290(int i)
{
    return &f_4[i];
}
