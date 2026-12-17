// STATUS: MATCH (automatch: template arrayat)
struct S {
    int f_0[1];
    int* FUN_004a8e00(int);
};

// FUNCTION: 004a8e00
int* S::FUN_004a8e00(int i)
{
    return &f_0[i];
}
