// STATUS: MATCH (automatch: template indexbig)
struct E { int b[3]; };
struct S {
    E* f_0;
    E* Havok_FUN_00ac1dc0(int);
};

// FUNCTION: 00ac1dc0
E* S::Havok_FUN_00ac1dc0(int i)
{
    return &f_0[i];
}
