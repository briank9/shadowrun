// STATUS: MATCH (automatch: template arrayat)
struct S {
    int f_0[1];
    int* FUN_008c02e0(int);
};

// FUNCTION: 008c02e0
int* S::FUN_008c02e0(int i)
{
    return &f_0[i];
}
