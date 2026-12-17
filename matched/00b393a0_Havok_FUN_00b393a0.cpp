// STATUS: MATCH (automatch: template indexbig)
struct E { int b[3072]; };
struct S {
    E* f_0;
    E* Havok_FUN_00b393a0(int);
};

// FUNCTION: 00b393a0
E* S::Havok_FUN_00b393a0(int i)
{
    return &f_0[i];
}
