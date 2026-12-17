// STATUS: MATCH (automatch: template indexbig)
struct E { int b[8]; };
struct S {
    E* f_0;
    E* Havok_FUN_00aaa400(int);
};

// FUNCTION: 00aaa400
E* S::Havok_FUN_00aaa400(int i)
{
    return &f_0[i];
}
