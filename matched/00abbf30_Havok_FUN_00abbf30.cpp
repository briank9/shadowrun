// STATUS: MATCH (automatch: template indexbig)
struct E { int b[4]; };
struct S {
    char pad_0[0x28];
    E* f_28;
    E* Havok_FUN_00abbf30(int);
};

// FUNCTION: 00abbf30
E* S::Havok_FUN_00abbf30(int i)
{
    return &f_28[i];
}
