// STATUS: MATCH (automatch: template indexbig)
struct E { int b[4]; };
struct S {
    char pad_0[0x8];
    E* f_8;
    E* FUN_00562a20(int);
};

// FUNCTION: 00562a20
E* S::FUN_00562a20(int i)
{
    return &f_8[i];
}
