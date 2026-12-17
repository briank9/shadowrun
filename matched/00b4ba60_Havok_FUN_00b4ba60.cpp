// STATUS: MATCH (automatch: template indexbig)
struct E { int b[13]; };
struct S {
    E* f_0;
    E* Havok_FUN_00b4ba60(int);
};

// FUNCTION: 00b4ba60
E* S::Havok_FUN_00b4ba60(int i)
{
    return &f_0[i];
}
