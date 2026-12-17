// STATUS: MATCH (automatch: template indexbig)
struct E { int b[13]; };
struct S {
    E* f_0;
    E* Havok_FUN_00b4b7b0(int);
};

// FUNCTION: 00b4b7b0
E* S::Havok_FUN_00b4b7b0(int i)
{
    return &f_0[i];
}
