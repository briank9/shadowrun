// STATUS: MATCH (automatch: template indexbig)
struct E { int b[3]; };
struct S {
    E* f_0;
    E* Havok_FUN_00a8dc10(int);
};

// FUNCTION: 00a8dc10
E* S::Havok_FUN_00a8dc10(int i)
{
    return &f_0[i];
}
