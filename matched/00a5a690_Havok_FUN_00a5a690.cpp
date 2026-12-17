// STATUS: MATCH (automatch: template indexbig)
struct E { int b[28]; };
struct S {
    E* f_0;
    E* Havok_FUN_00a5a690(int);
};

// FUNCTION: 00a5a690
E* S::Havok_FUN_00a5a690(int i)
{
    return &f_0[i];
}
