// STATUS: MATCH (automatch: template indexbig)
struct E { int b[3]; };
struct S {
    E* f_0;
    E* Havok_FUN_00b4b510(int);
};

// FUNCTION: 00b4b510
E* S::Havok_FUN_00b4b510(int i)
{
    return &f_0[i];
}
