// STATUS: MATCH (automatch: template arrayat)
struct S {
    int f_0[1];
    int* FUN_004026a0(int);
};

// FUNCTION: 004026a0
int* S::FUN_004026a0(int i)
{
    return &f_0[i];
}
