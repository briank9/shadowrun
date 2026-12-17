// STATUS: MATCH (automatch: template arrayat)
struct S {
    int f_0[1];
    int* FUN_005762c0(int);
};

// FUNCTION: 005762c0
int* S::FUN_005762c0(int i)
{
    return &f_0[i];
}
