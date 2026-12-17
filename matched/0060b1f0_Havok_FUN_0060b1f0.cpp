// STATUS: MATCH (automatch: template indexbig)
struct E { int b[32]; };
struct S {
    E* f_0;
    E* Havok_FUN_0060b1f0(int);
};

// FUNCTION: 0060b1f0
E* S::Havok_FUN_0060b1f0(int i)
{
    return &f_0[i];
}
