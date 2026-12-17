// STATUS: MATCH (automatch: template indexbig)
struct E { int b[16]; };
struct S {
    char pad_0[0x8];
    E* f_8;
    E* FUN_004fcbb0(int);
};

// FUNCTION: 004fcbb0
E* S::FUN_004fcbb0(int i)
{
    return &f_8[i];
}
