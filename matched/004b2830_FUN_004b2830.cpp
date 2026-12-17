// STATUS: MATCH (automatch: template arrayat)
struct S {
    int f_0[1];
    int* FUN_004b2830(int);
};

// FUNCTION: 004b2830
int* S::FUN_004b2830(int i)
{
    return &f_0[i];
}
