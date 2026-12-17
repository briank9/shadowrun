// STATUS: MATCH (automatch: template indexbig)
struct E { int b[13]; };
struct S {
    E* f_0;
    E* Havok_FUN_00a58dc0(int);
};

// FUNCTION: 00a58dc0
E* S::Havok_FUN_00a58dc0(int i)
{
    return &f_0[i];
}
