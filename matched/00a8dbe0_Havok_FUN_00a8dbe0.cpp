// STATUS: MATCH
struct S {
    int* f_0;
    int f_4;
    int* Havok_FUN_00a8dbe0();
};

// FUNCTION: 00a8dbe0
int* S::Havok_FUN_00a8dbe0()
{
    return &f_0[f_4];
}
