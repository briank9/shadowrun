// STATUS: MATCH (automatch: template indexbig)
struct E { int b[8]; };
struct S {
    E* f_0;
    E* Havok_FUN_00b70410(int);
};

// FUNCTION: 00b70410
E* S::Havok_FUN_00b70410(int i)
{
    return &f_0[i];
}
