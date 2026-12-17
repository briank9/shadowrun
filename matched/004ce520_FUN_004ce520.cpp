// STATUS: MATCH (automatch: template indexbig)
struct E { int b[13]; };
struct S {
    char pad_0[0x8];
    E* f_8;
    E* FUN_004ce520(int);
};

// FUNCTION: 004ce520
E* S::FUN_004ce520(int i)
{
    return &f_8[i];
}
