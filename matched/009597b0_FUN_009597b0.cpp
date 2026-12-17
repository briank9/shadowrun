// STATUS: MATCH (automatch: template arrayat)
struct S {
    int f_0[1];
    int* FUN_009597b0(int);
};

// FUNCTION: 009597b0
int* S::FUN_009597b0(int i)
{
    return &f_0[i];
}
