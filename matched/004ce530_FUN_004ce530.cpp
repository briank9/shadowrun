// STATUS: MATCH (automatch: template indexbig)
struct E { int b[3]; };
struct S {
    char pad_0[0x8];
    E* f_8;
    E* FUN_004ce530(int);
};

// FUNCTION: 004ce530
E* S::FUN_004ce530(int i)
{
    return &f_8[i];
}
