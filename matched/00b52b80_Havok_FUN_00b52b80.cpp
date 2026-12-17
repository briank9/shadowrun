// STATUS: MATCH (automatch: template indexbig)
struct E { int b[3]; };
struct S {
    E* f_0;
    E* Havok_FUN_00b52b80(int);
};

// FUNCTION: 00b52b80
E* S::Havok_FUN_00b52b80(int i)
{
    return &f_0[i];
}
