// STATUS: MATCH (automatch: template indexbig)
struct E { int b[3]; };
struct S {
    E* f_0;
    E* Havok_FUN_00ae8290(int);
};

// FUNCTION: 00ae8290
E* S::Havok_FUN_00ae8290(int i)
{
    return &f_0[i];
}
