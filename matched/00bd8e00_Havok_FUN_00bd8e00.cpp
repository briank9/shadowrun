// STATUS: MATCH (automatch: template indexbig)
struct E { int b[8]; };
struct S {
    E* f_0;
    E* Havok_FUN_00bd8e00(int);
};

// FUNCTION: 00bd8e00
E* S::Havok_FUN_00bd8e00(int i)
{
    return &f_0[i];
}
