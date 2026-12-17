// STATUS: MATCH
struct S {
    int* f_0;
    int f_4;
    int* Havok_FUN_00aaa5a0();
};

// FUNCTION: 00aaa5a0
int* S::Havok_FUN_00aaa5a0()
{
    return &f_0[f_4];
}
