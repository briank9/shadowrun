// STATUS: MATCH (automatch: template arrayat)
struct S {
    int f_0[1];
    int* FUN_0049f870(int);
};

// FUNCTION: 0049f870
int* S::FUN_0049f870(int i)
{
    return &f_0[i];
}
