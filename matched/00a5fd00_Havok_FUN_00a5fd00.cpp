// STATUS: MATCH (automatch: template indexbig)
struct E { int b[8]; };
struct S {
    E* f_0;
    E* Havok_FUN_00a5fd00(int);
};

// FUNCTION: 00a5fd00
E* S::Havok_FUN_00a5fd00(int i)
{
    return &f_0[i];
}
