// STATUS: MATCH (automatch: template indexbig)
struct E { int b[4]; };
struct S {
    char pad_0[0x8];
    E* f_8;
    E* FUN_004fcb90(int);
};

// FUNCTION: 004fcb90
E* S::FUN_004fcb90(int i)
{
    return &f_8[i];
}
