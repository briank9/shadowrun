// STATUS: MATCH (automatch: template indexbig)
struct E { int b[3]; };
struct S {
    char pad_0[0x8];
    E* f_8;
    E* FUN_005789b0(int);
};

// FUNCTION: 005789b0
E* S::FUN_005789b0(int i)
{
    return &f_8[i];
}
