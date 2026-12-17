// STATUS: MATCH (automatch: template indexbig)
struct E { int b[4]; };
struct S {
    char pad_0[0x8];
    E* f_8;
    E* FUN_00578a00(int);
};

// FUNCTION: 00578a00
E* S::FUN_00578a00(int i)
{
    return &f_8[i];
}
