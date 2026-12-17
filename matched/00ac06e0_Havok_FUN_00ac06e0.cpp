// STATUS: MATCH (automatch: template indexbig)
struct E { int b[8]; };
struct S {
    E* f_0;
    E* Havok_FUN_00ac06e0(int);
};

// FUNCTION: 00ac06e0
E* S::Havok_FUN_00ac06e0(int i)
{
    return &f_0[i];
}
