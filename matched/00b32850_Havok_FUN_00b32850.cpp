// STATUS: MATCH
struct S {
    int* f_0;
    int f_4;
    int* Havok_FUN_00b32850();
};

// FUNCTION: 00b32850
int* S::Havok_FUN_00b32850()
{
    return &f_0[f_4];
}
