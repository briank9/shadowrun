// STATUS: MATCH (automatch: template indexbig)
struct E { int b[3]; };
struct S {
    char pad_0[0x8];
    E* f_8;
    E* FUN_0086fb80(int);
};

// FUNCTION: 0086fb80
E* S::FUN_0086fb80(int i)
{
    return &f_8[i];
}
