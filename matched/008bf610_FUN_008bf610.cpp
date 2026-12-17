// STATUS: MATCH (automatch: template arrayat)
struct S {
    int f_0[1];
    int* FUN_008bf610(int);
};

// FUNCTION: 008bf610
int* S::FUN_008bf610(int i)
{
    return &f_0[i];
}
