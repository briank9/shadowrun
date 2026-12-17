// STATUS: MATCH (automatch: template indexbig)
struct E { int b[3]; };
struct S {
    char pad_0[0x8];
    E* f_8;
    E* FUN_006ec710(int);
};

// FUNCTION: 006ec710
E* S::FUN_006ec710(int i)
{
    return &f_8[i];
}
