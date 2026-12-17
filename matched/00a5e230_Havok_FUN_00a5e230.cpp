// STATUS: MATCH (automatch: template indexbig)
struct E { int b[3]; };
struct S {
    E* f_0;
    E* Havok_FUN_00a5e230(int);
};

// FUNCTION: 00a5e230
E* S::Havok_FUN_00a5e230(int i)
{
    return &f_0[i];
}
