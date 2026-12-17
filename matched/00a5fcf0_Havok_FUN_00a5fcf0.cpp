// STATUS: MATCH (automatch: template indexbig)
struct E { int b[8]; };
struct S {
    E* f_0;
    E* Havok_FUN_00a5fcf0(int);
};

// FUNCTION: 00a5fcf0
E* S::Havok_FUN_00a5fcf0(int i)
{
    return &f_0[i];
}
