// STATUS: MATCH (automatch: template arrayat)
struct S {
    int f_0[1];
    int* Havok_FUN_00a476a0(int);
};

// FUNCTION: 00a476a0
int* S::Havok_FUN_00a476a0(int i)
{
    return &f_0[i];
}
